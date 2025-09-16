#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildMultiTransferTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildMultiTransferTransactionRequest.h"

#include "VyOptBuildMultiTransferTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildMultiTransferTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildMultiTransferTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildMultiTransferTransactionRequest MakeOptional(const FVyBuildMultiTransferTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildMultiTransferTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildMultiTransferTransactionRequest Conv_OptionalFromValue(const FVyBuildMultiTransferTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildMultiTransferTransactionRequest& Optional, FVyBuildMultiTransferTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildMultiTransferTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildMultiTransferTransactionRequest	GetOptionalValue(const FVyOptBuildMultiTransferTransactionRequest& Optional, const FVyBuildMultiTransferTransactionRequest& DefaultValue, bool& WasSet);
};
