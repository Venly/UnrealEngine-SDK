#pragma once

#include "CoreMinimal.h"
#include "K2Node.h"
#include "VyNode_Api.generated.h"

class UK2Node_CallFunction;
class UK2Node_Event;
class FKismetCompilerContext;

/**
 * Base class for Venly API Blueprint nodes
 * Provides common functionality for API operation nodes including:
 * - Request/Response handling
 * - Event delegation
 * - Pin management
 * - Node expansion
 */
UCLASS(NotBlueprintable, NotBlueprintType, Hidden)
class VENLYBLUEPRINTS_API UVyNode_Api : public UK2Node
{
    GENERATED_BODY()

public:
    //~ Begin UEdGraphNode Interface
    virtual void GetMenuActions(FBlueprintActionDatabaseRegistrar& ActionRegistrar) const override;
    virtual FText GetMenuCategory() const override;
    virtual void AllocateDefaultPins() override;
    virtual void ExpandNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph) override;
    virtual FText GetNodeTitle(ENodeTitleType::Type TitleType) const override;
    virtual FLinearColor GetNodeTitleColor() const override;
    virtual FSlateIcon GetIconAndTint(FLinearColor& OutColor) const override;
    virtual FName GetCornerIcon() const override;
    //~ End UEdGraphNode Interface

protected:
    /** Get the API subsystem class that implements this operation */
    virtual UClass* GetApiClass() const;

    /** Get the response struct type for this operation */
    virtual UScriptStruct* GetResponseType() const;

    /** Get the function name to get API subsystem instance */
    virtual FName GetSelfFunctionName() const;

    /** Get the function name that executes the API request */
    virtual FName GetRequestFunctionName() const;

    /** Get the name of the success delegate */
    virtual FName GetOnSuccessDelegateName() const;

    /** Get the name of the failure delegate */
    virtual FName GetOnFailedDelegateName() const;

    /** Get the name of the completion delegate */
    virtual FName GetOnCompleteDelegateName() const;

    /** Get the name of the API (for menu categorization) */
    virtual FName GetApiName() const;

    /** Get the authored name of this node */
    virtual FName GetAuthoredName() const;

    /** Standard delegate names */
    inline static const FName OP_ExecuteRequest_OnSuccess = FName(TEXT("OnSuccess"));
    inline static const FName OP_ExecuteRequest_OnFail = FName(TEXT("OnFail"));
    inline static const FName OP_ExecuteRequest_OnComplete = FName(TEXT("OnComplete"));
    inline static const FName OP_ExecuteRequest_Response = FName(TEXT("ResponseData"));

private:
    /** Names of pins created for request function parameters */
    UPROPERTY()
    TArray<FString> RequestFunctionPinNames;

    /** Names of pins created for response struct fields */
    UPROPERTY()
    TArray<FString> ResponseParamPinNames;

    /** Create input pins for the node */
    void CreateInputPins();

    /** Create output pins for the node */
    void CreateOutputPins();

    /** Create pins for a UFunction's parameters */
    void CreatePinsForFunction(UFunction* InFunction, EEdGraphPinDirection Direction, TArray<FString>& OutPinNames);

    /** Create pins for a UStruct's properties */
    void CreatePinsForStruct(UScriptStruct* InStruct, EEdGraphPinDirection Direction, TArray<FString>& OutPinNames);

    /** Create the subsystem node during expansion */
    UK2Node_CallFunction* CreateSubsystemNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph);

    /** Create the request node during expansion */
    UK2Node_CallFunction* CreateRequestNode(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph, UK2Node_CallFunction* SubsystemNode);

    /** Create and connect event handler nodes */
    bool CreateEventHandlers(FKismetCompilerContext& CompilerContext, UEdGraph* SourceGraph, UK2Node_CallFunction* RequestNode);

    /** Connect an event node to the request function */
    bool ConnectEventNode(FKismetCompilerContext& CompilerContext, const FName& EventName, 
        const UK2Node_CallFunction* FunctionNode, const UK2Node_Event* EventNode);

    /** Connect the execution flow between nodes */
    bool ConnectExecutionFlow(FKismetCompilerContext& CompilerContext, UK2Node_CallFunction* RequestNode);

    /** Determine if a property should be ignored when creating input pins */
    static bool IgnoreInputPinPredicate(const UEdGraphNode* CustomNode, const FProperty* Param);

    /** Default/null values */
    inline static const FName NAME_OnCompleteNULL = FName(TEXT("null_delegate"));
    inline static const FName NAME_Unknown = FName(TEXT("UNKNOWN"));
};