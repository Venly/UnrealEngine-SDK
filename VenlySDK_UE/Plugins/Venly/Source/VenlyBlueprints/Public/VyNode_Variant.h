#pragma once

#include "CoreMinimal.h"
#include "K2Node.h"
#include "VyNode_Variant.generated.h"

/**
 * Blueprint node for handling Venly variant structs
 * 
 * A variant struct is a polymorphic data structure where only one field is active at a time,
 * determined by a discriminator enum. The node dynamically shows input pins based on the selected variant type.
 * 
 * Features:
 * - Dynamic pin creation based on variant type selection
 * - Automatic conversion between enum values and struct field names
 * - Support for nested type discriminators in inner structs
 * - Pure node (no execution pins)
 */
UCLASS(NotBlueprintable, NotBlueprintType, Hidden)
class VENLYBLUEPRINTS_API UVyNode_Variant : public UK2Node
{
    GENERATED_BODY()

public:
    //~ Begin UEdGraphNode Interface
    virtual void GetMenuActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) const override;
    virtual FText GetMenuCategory() const override;
    virtual FText GetNodeTitle(ENodeTitleType::Type TitleType) const override;
    virtual FLinearColor GetNodeTitleColor() const override;
    virtual FSlateIcon GetIconAndTint(FLinearColor& OutColor) const override;
    virtual void AllocateDefaultPins() override;
    virtual void ExpandNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph) override;
    virtual void PinDefaultValueChanged(UEdGraphPin* Pin) override;
    virtual bool IsNodePure() const override { return true; }
    virtual void ValidateNodeDuringCompilation(FCompilerResultsLog& MessageLog) const override;
    //~ End UEdGraphNode Interface

protected:
    /** Get the variant struct type that this node handles */
    virtual UScriptStruct* GetVariantStruct() const PURE_VIRTUAL(UVyNode_Variant::GetVariantStruct, return nullptr;);

    /** Get the enum type used as the variant discriminator */
    virtual UEnum* GetDiscriminatorEnum() const PURE_VIRTUAL(UVyNode_Variant::GetDiscriminatorEnum, return nullptr;);

    /** Get the name of the discriminator property in the variant struct (defaults to "VariantType") */
    virtual FName GetDiscriminatorPropertyName() const { return TEXT("VariantType"); }

    /** Get the name of the discriminator property in inner structs (defaults to "Type") */
    virtual FName GetInnerDiscriminatorPropertyName() const { return TEXT("Type"); }

    /** Convert an enum value to the corresponding variant field name */
    virtual FName MapEnumValueToFieldName(int64 EnumValue) const;

    /** Get the string representation of an enum value */
    FString GetEnumNameString(int64 EnumValue) const;

    /** Convert a SCREAMING_SNAKE_CASE string to PascalCase */
    static FString ScreamingSnakeToPascal(const FString& In);

    /** Create input/output pins based on the selected variant type */
    void CreateVariantPins();

private:
    /** Names of pins created for the active variant's inner struct fields */
    UPROPERTY()
    TArray<FString> InnerFieldPinNames;

    /** Cached enum value to preserve selection during node reconstruction */
    UPROPERTY(Transient)
    FString CachedDiscriminatorValue;
};