#include "VyNode_Api.h"
#include "BlueprintActionDatabaseRegistrar.h"
#include "BlueprintNodeSpawner.h"
#include "EdGraphSchema_K2.h"
#include "K2NodeUtils.h"
#include "K2Node_CallFunction.h"
#include "K2Node_Event.h"
#include "K2Node_BreakStruct.h"
#include "KismetCompiler.h"
#include "EdGraph/EdGraphSchema.h"
#include "VyNodeConstants.h"

DEFINE_LOG_CATEGORY_STATIC(LogVyNode, Log, NoLogging);

#define LOCTEXT_NAMESPACE "VyNode_Api"


//////////////////////////////////////////////////////////////////////////
// Virtual Interface Implementation
//////////////////////////////////////////////////////////////////////////

UClass* UVyNode_Api::GetApiClass() const
{
    ensure(false);
    return UClass::StaticClass();
}

UScriptStruct* UVyNode_Api::GetResponseType() const
{
    ensure(false);
    return nullptr;
}

FName UVyNode_Api::GetSelfFunctionName() const
{
    ensure(false);
    return NAME_Unknown;
}

FName UVyNode_Api::GetRequestFunctionName() const
{
    ensure(false);
    return NAME_Unknown;
}

FName UVyNode_Api::GetOnSuccessDelegateName() const
{
    return OP_ExecuteRequest_OnSuccess;
}

FName UVyNode_Api::GetOnFailedDelegateName() const
{
    return OP_ExecuteRequest_OnFail;
}

FName UVyNode_Api::GetOnCompleteDelegateName() const
{
    ensure(false);
    return NAME_OnCompleteNULL;
}

FName UVyNode_Api::GetApiName() const
{
    ensure(false);
    return NAME_Unknown;
}

FName UVyNode_Api::GetAuthoredName() const
{
    return GetSelfFunctionName();
}

//////////////////////////////////////////////////////////////////////////
// Node Configuration and Appearance
//////////////////////////////////////////////////////////////////////////

FSlateIcon UVyNode_Api::GetIconAndTint(FLinearColor& OutColor) const
{
    Super::GetIconAndTint(OutColor);
    OutColor = VyNodeConstants::COLOR_IconTint;
    return FSlateIcon(VyNodeConstants::STYLE_Venly, VyNodeConstants::ICON_VenlyLogo);
}

FLinearColor UVyNode_Api::GetNodeTitleColor() const
{
    return VyNodeConstants::COLOR_NodeTitle;
}

FName UVyNode_Api::GetCornerIcon() const
{
    return VyNodeConstants::ICON_LatentIcon;
}

void UVyNode_Api::GetMenuActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) const
{
    Super::GetMenuActions(ActionRegistrar);

    UClass* ActionKey = GetClass();
    if (ActionRegistrar.IsOpenForRegistration(ActionKey))
    {
        UBlueprintNodeSpawner* NodeSpawner = UBlueprintNodeSpawner::Create(GetClass());
        if (!ensure(NodeSpawner != nullptr))
        {
            return;
        }
        ActionRegistrar.AddBlueprintAction(ActionKey, NodeSpawner);
    }
}

FText UVyNode_Api::GetMenuCategory() const
{
    return FText::FromString(FString::Printf(TEXT("Venly | %s"), *GetApiName().ToString()));
}

FText UVyNode_Api::GetNodeTitle(ENodeTitleType::Type TitleType) const
{
    return FText::FromString(FString::Printf(TEXT("[%s API] %s"), *GetApiName().ToString(), *GetAuthoredName().ToString()));
}

//////////////////////////////////////////////////////////////////////////
// Pin Management
//////////////////////////////////////////////////////////////////////////

void UVyNode_Api::AllocateDefaultPins()
{
    Super::AllocateDefaultPins();
    CreateInputPins();
    CreateOutputPins();
}

void UVyNode_Api::CreateInputPins()
{
    UE_LOG(LogVyNode, Verbose, TEXT("Creating input pins for node %s"), *GetAuthoredName().ToString());
    
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();
    CreatePin(EGPD_Input, UEdGraphSchema_K2::PC_Exec, UEdGraphSchema_K2::PN_Execute);

    // Get request function parameters
    UFunction* RequestFunction = GetApiClass()->FindFunctionByName(GetRequestFunctionName());
    if (!RequestFunction)
    {
        UE_LOG(LogVyNode, Error, TEXT("Failed to find request function '%s' on '%s'"), 
            *GetRequestFunctionName().ToString(), *GetApiClass()->GetName());
        return;
    }

    // Create pins for each parameter
    RequestFunctionPinNames.Reset();
    CreatePinsForFunction(RequestFunction, EGPD_Input, RequestFunctionPinNames);
}

void UVyNode_Api::CreateOutputPins()
{
    UE_LOG(LogVyNode, Verbose, TEXT("Creating output pins for node %s"), *GetAuthoredName().ToString());
    
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();

    // Create execution pins
    CreatePin(EGPD_Output, UEdGraphSchema_K2::PC_Exec, UEdGraphSchema_K2::PN_Then);
    CreatePin(EGPD_Output, UEdGraphSchema_K2::PC_Exec, OP_ExecuteRequest_OnComplete);
    CreatePin(EGPD_Output, UEdGraphSchema_K2::PC_Exec, OP_ExecuteRequest_OnSuccess);
    CreatePin(EGPD_Output, UEdGraphSchema_K2::PC_Exec, OP_ExecuteRequest_OnFail);

    // Create response pins
    ResponseParamPinNames.Reset();
    UScriptStruct* ResponseType = GetResponseType();
    if (!ResponseType)
    {
        UE_LOG(LogVyNode, Error, TEXT("Failed to get response type for node %s"), *GetAuthoredName().ToString());
        return;
    }

    CreatePinsForStruct(ResponseType, EGPD_Output, ResponseParamPinNames);
}

void UVyNode_Api::CreatePinsForFunction(UFunction* InFunction, EEdGraphPinDirection Direction, TArray<FString>& OutPinNames)
{
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();
    
    for (TFieldIterator<FProperty> PropIt(InFunction); PropIt && (PropIt->PropertyFlags & CPF_Parm); ++PropIt)
    {
        const FProperty* Param = *PropIt;
        if (!Param || IgnoreInputPinPredicate(this, Param)) 
            continue;
            
        UEdGraphPin* Pin = CreatePin(Direction, NAME_None, Param->GetFName());
        K2Schema->ConvertPropertyToPinType(Param, Pin->PinType);
        K2Schema->SetPinAutogeneratedDefaultValueBasedOnType(Pin);
        
        if (Direction == EGPD_Input)
        {
            UK2Node_CallFunction::GeneratePinTooltipFromFunction(*Pin, InFunction);
        }
        
        OutPinNames.Add(Pin->GetName());
    }
}

void UVyNode_Api::CreatePinsForStruct(UScriptStruct* InStruct, EEdGraphPinDirection Direction, TArray<FString>& OutPinNames)
{
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();
    
    for (TFieldIterator<FProperty> PropIt(InStruct); PropIt; ++PropIt)
    {
        const FProperty* Param = *PropIt;
        if (!Param) continue;

        UEdGraphPin* Pin = CreatePin(Direction, NAME_None, Param->GetFName());
        K2Schema->ConvertPropertyToPinType(Param, Pin->PinType);
        K2Schema->SetPinAutogeneratedDefaultValueBasedOnType(Pin);
        OutPinNames.Add(Pin->GetName());
    }
}

bool UVyNode_Api::IgnoreInputPinPredicate(const UEdGraphNode* CustomNode, const FProperty* Param)
{
    // Ignore delegate types that start with On (OnSuccess, OnError, OnComplete)
    const bool bIsResponseDelegate = Param->GetFName().ToString().StartsWith(VyNodeConstants::PREFIX_OnDelegate);

    // Ignore output parameters (we create these by hand)
    const bool bIsOutputParam = !(!Param->HasAnyPropertyFlags(CPF_OutParm) || Param->HasAnyPropertyFlags(CPF_ReferenceParm));

    return bIsResponseDelegate || bIsOutputParam;
}

//////////////////////////////////////////////////////////////////////////
// Node Expansion and Compilation
//////////////////////////////////////////////////////////////////////////

void UVyNode_Api::ExpandNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph)
{
    Super::ExpandNode(CompilerContext, SourceGraph);

    // Create core function calls
    UK2Node_CallFunction* SubsystemNode = CreateSubsystemNode(CompilerContext, SourceGraph);
    if (!SubsystemNode) return;
    
    UK2Node_CallFunction* RequestNode = CreateRequestNode(CompilerContext, SourceGraph, SubsystemNode);
    if (!RequestNode) return;
    
    // Create event handlers
    if (!CreateEventHandlers(CompilerContext, SourceGraph, RequestNode))
        return;
    
    // Wire up execution flow
    if (!ConnectExecutionFlow(CompilerContext, RequestNode))
        return;
        
    BreakAllNodeLinks();
}

UK2Node_CallFunction* UVyNode_Api::CreateSubsystemNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph)
{
    return K2NodeUtils::CreateCallFunctionNode(this, CompilerContext, SourceGraph, GetSelfFunctionName(), GetApiClass());
}

UK2Node_CallFunction* UVyNode_Api::CreateRequestNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph, UK2Node_CallFunction* SubsystemNode)
{
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();
    
    UK2Node_CallFunction* RequestNode = K2NodeUtils::CreateCallFunctionNode(this, CompilerContext, SourceGraph, GetRequestFunctionName(), GetApiClass());
    if (!RequestNode)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to create request function node"), this);
        return nullptr;
    }

    // Connect subsystem to request
    UEdGraphPin* SubsystemReturnPin = SubsystemNode->GetReturnValuePin();
    UEdGraphPin* RequestSelfPin = K2Schema->FindSelfPin(*RequestNode, EGPD_Input);
    if (!SubsystemReturnPin || !RequestSelfPin || !K2Schema->TryCreateConnection(SubsystemReturnPin, RequestSelfPin))
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect subsystem to request node"), this);
        return nullptr;
    }

    // Connect request parameters
    for (const auto& InputPinName : RequestFunctionPinNames)
    {
        if (UEdGraphPin* FunctionPin = RequestNode->FindPin(InputPinName))
        {
            if (UEdGraphPin* RootInputPin = FindPin(InputPinName))
            {
                if (CompilerContext.MovePinLinksToIntermediate(*RootInputPin, *FunctionPin).IsFatal())
                {
                    CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect parameter pin '%s'"), this, *InputPinName);
                    return nullptr;
                }
            }
        }
    }

    return RequestNode;
}

bool UVyNode_Api::CreateEventHandlers(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph, UK2Node_CallFunction* RequestNode)
{
    // Create event nodes
    UK2Node_Event* OnSuccessNode = K2NodeUtils::CreateEventNodeForDelegate(this, CompilerContext, SourceGraph, GetOnSuccessDelegateName().ToString());
    UK2Node_Event* OnFailedNode = K2NodeUtils::CreateEventNodeForDelegate(this, CompilerContext, SourceGraph, GetOnFailedDelegateName().ToString());
    UK2Node_Event* OnCompleteNode = K2NodeUtils::CreateEventNodeForDelegate(this, CompilerContext, SourceGraph, GetOnCompleteDelegateName().ToString());

    if (!OnSuccessNode || !OnFailedNode || !OnCompleteNode)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to create event nodes"), this);
        return false;
    }

    // Connect OnComplete and break response
    if (!ConnectEventNode(CompilerContext, OP_ExecuteRequest_OnComplete, RequestNode, OnCompleteNode))
        return false;

    UEdGraphPin* ResponsePin = OnCompleteNode->FindPin(VyNodeConstants::PIN_Result);
    if (!ResponsePin)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to find response pin on complete event"), this);
        return false;
    }

    UK2Node_BreakStruct* BreakResponseNode = K2NodeUtils::CreateBreakStructNode(
        this, CompilerContext, SourceGraph, GetDefault<UEdGraphSchema_K2>(), 
        GetResponseType(), ResponsePin);

    if (!BreakResponseNode)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to create break struct node"), this);
        return false;
    }

    // Connect response parameters
    for (const auto& ResponsePinName : ResponseParamPinNames)
    {
        if (UEdGraphPin* BreakPin = BreakResponseNode->FindPin(ResponsePinName, EGPD_Output))
        {
            if (UEdGraphPin* RootPin = FindPin(ResponsePinName, EGPD_Output))
            {
                if (CompilerContext.MovePinLinksToIntermediate(*RootPin, *BreakPin).IsFatal())
                {
                    CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect response pin '%s'"), this, *ResponsePinName);
                    return false;
                }
            }
        }
    }

    // Connect OnSuccess and OnFailed
    if (!ConnectEventNode(CompilerContext, OP_ExecuteRequest_OnSuccess, RequestNode, OnSuccessNode))
        return false;

    if (!ConnectEventNode(CompilerContext, OP_ExecuteRequest_OnFail, RequestNode, OnFailedNode))
        return false;

    return true;
}

bool UVyNode_Api::ConnectEventNode(FKismetCompilerContext& CompilerContext, const FName& EventName, 
    const UK2Node_CallFunction* FunctionNode, const UK2Node_Event* EventNode)
{
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();

    UEdGraphPin* RootEventPin = FindPin(EventName, EGPD_Output);
    UEdGraphPin* FunctionDelegatePin = FunctionNode->FindPinChecked(EventName, EGPD_Input);
    UEdGraphPin* EventExecPin = EventNode->FindPin(UEdGraphSchema_K2::PN_Then);
    UEdGraphPin* EventDelegatePin = EventNode->FindPinChecked(EventNode->DelegateOutputName);

    if (!RootEventPin || !FunctionDelegatePin || !EventExecPin || !EventDelegatePin)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to find required pins for event '%s'"), this, *EventName.ToString());
        return false;
    }

    if (CompilerContext.MovePinLinksToIntermediate(*RootEventPin, *EventExecPin).IsFatal())
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect event execution pin '%s'"), this, *EventName.ToString());
        return false;
    }

    if (!K2Schema->TryCreateConnection(EventDelegatePin, FunctionDelegatePin))
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect event delegate pin '%s'"), this, *EventName.ToString());
        return false;
    }

    return true;
}

bool UVyNode_Api::ConnectExecutionFlow(FKismetCompilerContext& CompilerContext, UK2Node_CallFunction* RequestNode)
{
    const UEdGraphSchema_K2* K2Schema = GetDefault<UEdGraphSchema_K2>();

    // Validate execution pins
    UEdGraphPin* RootExecPin = K2Schema->FindExecutionPin(*this, EGPD_Input);
    UEdGraphPin* RootThenPin = GetThenPin();
    UEdGraphPin* RequestExecPin = RequestNode->GetExecPin();
    UEdGraphPin* RequestThenPin = RequestNode->GetThenPin();

    if (!RootExecPin || !RootThenPin || !RequestExecPin || !RequestThenPin)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to find required execution pins"), this);
        return false;
    }

    // Validate input connections
    if (RootExecPin->LinkedTo.Num() > 1)
    {
        CompilerContext.MessageLog.Error(TEXT("@@ has more than one input connection. Not supported."), this);
        return false;
    }

    // Connect execution flow
    if (CompilerContext.MovePinLinksToIntermediate(*RootExecPin, *RequestExecPin).IsFatal())
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect input execution"), this);
        return false;
    }

    if (CompilerContext.MovePinLinksToIntermediate(*RootThenPin, *RequestThenPin).IsFatal())
    {
        CompilerContext.MessageLog.Error(TEXT("@@ Failed to connect output execution"), this);
        return false;
    }

    return true;
}

#undef LOCTEXT_NAMESPACE