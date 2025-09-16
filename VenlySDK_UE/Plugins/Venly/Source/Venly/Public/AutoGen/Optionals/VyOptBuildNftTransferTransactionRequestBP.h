#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildNftTransferTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildNftTransferTransactionRequest.h"

#include "VyOptBuildNftTransferTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildNftTransferTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildNftTransferTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildNftTransferTransactionRequest MakeOptional(const FVyBuildNftTransferTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildNftTransferTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildNftTransferTransactionRequest Conv_OptionalFromValue(const FVyBuildNftTransferTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildNftTransferTransactionRequest& Optional, FVyBuildNftTransferTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildNftTransferTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildNftTransferTransactionRequest	GetOptionalValue(const FVyOptBuildNftTransferTransactionRequest& Optional, const FVyBuildNftTransferTransactionRequest& DefaultValue, bool& WasSet);
};
