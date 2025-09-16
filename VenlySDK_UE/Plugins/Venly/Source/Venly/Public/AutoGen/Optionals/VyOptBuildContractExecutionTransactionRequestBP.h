#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildContractExecutionTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildContractExecutionTransactionRequest.h"

#include "VyOptBuildContractExecutionTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildContractExecutionTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildContractExecutionTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildContractExecutionTransactionRequest MakeOptional(const FVyBuildContractExecutionTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildContractExecutionTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildContractExecutionTransactionRequest Conv_OptionalFromValue(const FVyBuildContractExecutionTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildContractExecutionTransactionRequest& Optional, FVyBuildContractExecutionTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildContractExecutionTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildContractExecutionTransactionRequest	GetOptionalValue(const FVyOptBuildContractExecutionTransactionRequest& Optional, const FVyBuildContractExecutionTransactionRequest& DefaultValue, bool& WasSet);
};
