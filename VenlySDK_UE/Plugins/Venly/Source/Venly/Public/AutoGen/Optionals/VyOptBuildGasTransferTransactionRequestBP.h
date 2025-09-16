#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildGasTransferTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildGasTransferTransactionRequest.h"

#include "VyOptBuildGasTransferTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildGasTransferTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildGasTransferTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildGasTransferTransactionRequest MakeOptional(const FVyBuildGasTransferTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildGasTransferTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildGasTransferTransactionRequest Conv_OptionalFromValue(const FVyBuildGasTransferTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildGasTransferTransactionRequest& Optional, FVyBuildGasTransferTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildGasTransferTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildGasTransferTransactionRequest	GetOptionalValue(const FVyOptBuildGasTransferTransactionRequest& Optional, const FVyBuildGasTransferTransactionRequest& DefaultValue, bool& WasSet);
};
