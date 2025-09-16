#include "VyNode_Variant.h"
#include "KismetCompiler.h"
#include "K2Node_MakeStruct.h"
#include "K2Node_CallFunction.h"
#include "BlueprintActionDatabaseRegistrar.h"
#include "BlueprintNodeSpawner.h"
#include "EdGraphSchema_K2.h"
#include "UObject/EnumProperty.h"
#include "VyNodeConstants.h"

// Define logging category for variant nodes
DEFINE_LOG_CATEGORY_STATIC(LogVyVariant, Log, NoLogging);

#define LOCTEXT_NAMESPACE "VyNode_Variant"

//////////////////////////////////////////////////////////////////////////
// Blueprint Node Interface
//////////////////////////////////////////////////////////////////////////

void UVyNode_Variant::GetMenuActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) const
{
    UClass* ActionKey = GetClass();
    if (ActionRegistrar.IsOpenForRegistration(ActionKey))
    {
        UBlueprintNodeSpawner* NodeSpawner = UBlueprintNodeSpawner::Create(GetClass());
        check(NodeSpawner != nullptr);
        ActionRegistrar.AddBlueprintAction(ActionKey, NodeSpawner);
    }
}

FText UVyNode_Variant::GetMenuCategory() const
{
    return LOCTEXT("MenuCategory", "Venly | Variants");
}

FText UVyNode_Variant::GetNodeTitle(ENodeTitleType::Type) const
{
    const auto VariantStruct = GetVariantStruct();
    return FText::FromString(FString::Printf(TEXT("[Variant] %s"), *VariantStruct->GetAuthoredName()));
}

FSlateIcon UVyNode_Variant::GetIconAndTint(FLinearColor& OutColor) const
{
    Super::GetIconAndTint(OutColor);
    //OutColor = VyNodeConstants::COLOR_IconTint;
    return FSlateIcon(VyNodeConstants::STYLE_EditorStyle, VyNodeConstants::ICON_GraphSwitch);
}

FLinearColor UVyNode_Variant::GetNodeTitleColor() const
{
    return VyNodeConstants::COLOR_NodeTitle;
}

//////////////////////////////////////////////////////////////////////////
// Pin Management
//////////////////////////////////////////////////////////////////////////

void UVyNode_Variant::PinDefaultValueChanged(UEdGraphPin* Pin)
{
    if (Pin && Pin->PinName == GetDiscriminatorPropertyName())
    {
        CachedDiscriminatorValue = Pin->DefaultValue;
        ReconstructNode();
    }
    Super::PinDefaultValueChanged(Pin);
}

void UVyNode_Variant::AllocateDefaultPins()
{
    Super::AllocateDefaultPins();
    CreateVariantPins();
}

void UVyNode_Variant::CreateVariantPins()
{
    UE_LOG(LogVyVariant, Verbose, TEXT("Creating pins for variant node %s"), *GetVariantStruct()->GetName());
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();

    // Clear existing pins except Exec/Then
    TArray<UEdGraphPin*> ExistingPins = Pins;
    for (UEdGraphPin* P : ExistingPins)
    {
        if (P && P->PinName != UEdGraphSchema_K2::PN_Execute && P->PinName != UEdGraphSchema_K2::PN_Then)
        {
            RemovePin(P);
        }
    }

    // Create discriminator pin
    const auto DiscPin = CreatePin(EGPD_Input, NAME_None, GetDiscriminatorPropertyName());
    DiscPin->PinType.PinCategory = UEdGraphSchema_K2::PC_Byte;
    DiscPin->PinType.PinSubCategoryObject = GetDiscriminatorEnum();
    if (!CachedDiscriminatorValue.IsEmpty())
    {
        DiscPin->DefaultValue = CachedDiscriminatorValue;
    }
    else if (!DiscPin->DefaultValue.IsEmpty()) { /* keep default */ }
    else if (auto* Enum = GetDiscriminatorEnum())
    {
        DiscPin->DefaultValue = Enum->GetAuthoredNameStringByValue(Enum->GetValueByIndex(0));
    }

    // Get active variant field based on discriminator
    UScriptStruct* VariantStruct = GetVariantStruct();
    const FString DiscVal = DiscPin->DefaultValue;
    int64 EnumVal = 0;
    if (auto* Enum = GetDiscriminatorEnum())
    {
        EnumVal = Enum->GetValueByNameString(DiscVal);
        if (EnumVal == INDEX_NONE)
            EnumVal = Enum->GetValueByName(FName(*DiscVal), EGetByNameFlags::CheckAuthoredName);
        if (EnumVal == INDEX_NONE) EnumVal = Enum->GetValueByIndex(0);
    }

    // Find active field and its inner struct
    const FName ActiveFieldName = MapEnumValueToFieldName(EnumVal);
    FProperty* ActiveProp = VariantStruct->FindPropertyByName(ActiveFieldName);
    UScriptStruct* InnerStruct = nullptr;
    if (const FStructProperty* OptStructProp = CastField<FStructProperty>(ActiveProp))
    {
        if (FProperty* ValProp = OptStructProp->Struct->FindPropertyByName(TEXT("Val")))
        {
            if (const FStructProperty* ValStructProp = CastField<FStructProperty>(ValProp))
            {
                InnerStruct = ValStructProp->Struct;
            }
        }
    }

    // Create pins for inner struct fields
    if (InnerStruct)
    {
        InnerFieldPinNames.Reset();
        for (TFieldIterator<FProperty> It(InnerStruct); It; ++It)
        {
            FProperty* Prop = *It;
            if (!Prop) continue;
            if (Prop->GetFName() == TEXT("Type")) continue;
            if (Prop->HasAnyPropertyFlags(CPF_BlueprintReadOnly)) continue;
            UEdGraphPin* Pin = CreatePin(EGPD_Input, NAME_None, Prop->GetFName());
            K2Schema->ConvertPropertyToPinType(Prop, Pin->PinType);
            K2Schema->SetPinAutogeneratedDefaultValueBasedOnType(Pin);
            InnerFieldPinNames.Add(Pin->GetName());
        }
    }

    // Create output pin
    UEdGraphPin* OutPin = CreatePin(EGPD_Output, NAME_None, TEXT("Variant"));
    OutPin->PinType.PinCategory = UEdGraphSchema_K2::PC_Struct;
    OutPin->PinType.PinSubCategoryObject = VariantStruct;
    OutPin->PinType.PinSubCategory = NAME_None;
    K2Schema->SetPinAutogeneratedDefaultValueBasedOnType(OutPin);
}

//////////////////////////////////////////////////////////////////////////
// Variant Field Name Mapping
//////////////////////////////////////////////////////////////////////////

FName UVyNode_Variant::MapEnumValueToFieldName(int64 EnumValue) const
{
    return *ScreamingSnakeToPascal(GetEnumNameString(EnumValue));
}

FString UVyNode_Variant::GetEnumNameString(int64 EnumValue) const
{
    if (auto* Enum = GetDiscriminatorEnum())
    {
        return Enum->GetNameStringByValue(EnumValue);
    }
    return TEXT("");
}

FString UVyNode_Variant::ScreamingSnakeToPascal(const FString& In)
{
    TArray<FString> Parts;
    In.ToLower().ParseIntoArray(Parts, TEXT("_"), true);
    FString Out;
    for (const FString& P : Parts)
    {
        if (P.Len() == 0) continue;
        FString Pc = P;
        Pc[0] = FChar::ToUpper(Pc[0]);
        Out += Pc;
    }
    return Out;
}

//////////////////////////////////////////////////////////////////////////
// Node Expansion
//////////////////////////////////////////////////////////////////////////

void UVyNode_Variant::ExpandNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph)
{
    Super::ExpandNode(CompilerContext, SourceGraph);
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();

    // Get variant struct and active field
    UScriptStruct* VariantStruct = GetVariantStruct();
    if (!VariantStruct)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to get variant struct"), this);
        BreakAllNodeLinks();
        return;
    }

    // Get discriminator value
    auto DiscPin = FindPin(GetDiscriminatorPropertyName());
    const FString DiscVal = DiscPin ? DiscPin->DefaultValue : TEXT("");
    int64 EnumVal = 0;
    if (auto* Enum = GetDiscriminatorEnum())
    {
        EnumVal = Enum->GetValueByNameString(DiscVal);
        if (EnumVal == INDEX_NONE) EnumVal = Enum->GetValueByIndex(0);
    }
    const FName ActiveFieldName = MapEnumValueToFieldName(EnumVal);

    // Get active field and inner struct
    FProperty* ActiveProp = VariantStruct->FindPropertyByName(ActiveFieldName);
    if (!ActiveProp)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to find variant field '%s' on struct '%s'"), *ActiveFieldName.ToString(), *VariantStruct->GetName());
        BreakAllNodeLinks();
        return;
    }

    UScriptStruct* InnerStruct = nullptr;
    const FStructProperty* OptStructProp = CastField<FStructProperty>(ActiveProp);
    if (!OptStructProp)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Variant field '%s' is not a struct property"), *ActiveFieldName.ToString());
        BreakAllNodeLinks();
        return;
    }

    if (FProperty* ValProp = OptStructProp->Struct->FindPropertyByName(TEXT("Val")))
    {
        if (const FStructProperty* ValStructProp = CastField<FStructProperty>(ValProp))
        {
            InnerStruct = ValStructProp->Struct;
        }
    }
    if (!InnerStruct)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to get inner struct from optional '%s'"), *OptStructProp->Struct->GetName());
        BreakAllNodeLinks();
        return;
    }

    // Make inner struct
    UK2Node_MakeStruct* MakeInnerNode = CompilerContext.SpawnIntermediateNode<UK2Node_MakeStruct>(this, SourceGraph);
    MakeInnerNode->StructType = InnerStruct;
    MakeInnerNode->bMadeAfterOverridePinRemoval = true;
    MakeInnerNode->AllocateDefaultPins();
    for (const FString& FieldName : InnerFieldPinNames)
    {
        if (UEdGraphPin* InnerMakePin = MakeInnerNode->FindPin(FName(*FieldName), EGPD_Input))
        {
            if (UEdGraphPin* RootFieldPin = FindPin(FName(*FieldName), EGPD_Input))
            {
                CompilerContext.MovePinLinksToIntermediate(*RootFieldPin, *InnerMakePin);
            }
        }
    }
    if (UEdGraphPin* InnerTypePin = MakeInnerNode->FindPin(TEXT("Type"), EGPD_Input))
    {
        if (auto* Enum = GetDiscriminatorEnum())
        {
            InnerTypePin->DefaultValue = Enum->GetAuthoredNameStringByValue(EnumVal);
        }
    }

    // Make variant struct
    UK2Node_MakeStruct* MakeVariantNode = CompilerContext.SpawnIntermediateNode<UK2Node_MakeStruct>(this, SourceGraph);
    MakeVariantNode->StructType = VariantStruct;
    MakeVariantNode->bMadeAfterOverridePinRemoval = true;
    MakeVariantNode->AllocateDefaultPins();
    if (UEdGraphPin* VarTypePin = MakeVariantNode->FindPin(GetDiscriminatorPropertyName(), EGPD_Input))
    {
        VarTypePin->DefaultValue = DiscVal;
    }

    // Make optional using HasNativeMake factory
    UEdGraphPin* OptionalResultPin = nullptr;
    {
        const FString MakeMeta = OptStructProp->Struct->GetMetaData(TEXT("HasNativeMake"));
        if (MakeMeta.IsEmpty())
        {
            CompilerContext.MessageLog.Error(TEXT("@@ Optional struct '%s' is missing HasNativeMake metadata"), *OptStructProp->Struct->GetName());
            BreakAllNodeLinks();
            return;
        }

        TArray<FString> Parts;
        if (MakeMeta.ParseIntoArray(Parts, TEXT("."), true) < 3)
        {
            CompilerContext.MessageLog.Error(TEXT("@@ Invalid HasNativeMake metadata format on '%s': %s"), *OptStructProp->Struct->GetName(), *MakeMeta);
            BreakAllNodeLinks();
            return;
        }

        UClass* MakeClass = FindObject<UClass>(nullptr, *Parts[1]);
        if (!MakeClass) MakeClass = FindObject<UClass>(ANY_PACKAGE, *Parts[1]);
        if (!MakeClass)
        {
            CompilerContext.MessageLog.Error(TEXT("@@ Failed to find optional factory class '%s'"), *Parts[1]);
            BreakAllNodeLinks();
            return;
        }

        UK2Node_CallFunction* CallMakeOptional = CompilerContext.SpawnIntermediateNode<UK2Node_CallFunction>(this, SourceGraph);
        CallMakeOptional->FunctionReference.SetExternalMember(FName(*Parts[2]), MakeClass);
        CallMakeOptional->AllocateDefaultPins();

        UEdGraphPin* ValuePin = CallMakeOptional->FindPin(TEXT("Value"), EGPD_Input);
        UEdGraphPin* InnerOutPin = MakeInnerNode->FindPin(InnerStruct->GetFName(), EGPD_Output);
        if (!ValuePin || !InnerOutPin || !K2Schema->TryCreateConnection(InnerOutPin, ValuePin))
        {
            CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect inner struct to optional factory"), CallMakeOptional);
            BreakAllNodeLinks();
            return;
        }

        OptionalResultPin = CallMakeOptional->GetReturnValuePin();
        if (!OptionalResultPin)
        {
            CompilerContext.MessageLog.Error(TEXT("@@ Optional factory '%s.%s' has no return value"), *Parts[1], *Parts[2]);
            BreakAllNodeLinks();
            return;
        }
    }

    // Connect optional to variant
    UEdGraphPin* VariantActiveFieldPin = MakeVariantNode->FindPin(ActiveFieldName, EGPD_Input);
    if (!VariantActiveFieldPin || !K2Schema->TryCreateConnection(OptionalResultPin, VariantActiveFieldPin))
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect optional to variant field '%s'"), *ActiveFieldName.ToString());
        BreakAllNodeLinks();
        return;
    }

    // Route final output
    UEdGraphPin* VariantOutPin = MakeVariantNode->FindPin(VariantStruct->GetFName(), EGPD_Output);
    UEdGraphPin* RootOutPin = FindPin(TEXT("Variant"), EGPD_Output);
    if (!VariantOutPin || !RootOutPin)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to get variant output pins"));
        BreakAllNodeLinks();
        return;
    }
    CompilerContext.MovePinLinksToIntermediate(*RootOutPin, *VariantOutPin);

    BreakAllNodeLinks();
}

void UVyNode_Variant::ValidateNodeDuringCompilation(FCompilerResultsLog& MessageLog) const
{
    Super::ValidateNodeDuringCompilation(MessageLog);
}

#undef LOCTEXT_NAMESPACE