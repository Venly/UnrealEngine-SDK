#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildTransferTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildTransferTransactionRequest.h"

#include "VyOptBuildTransferTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildTransferTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildTransferTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildTransferTransactionRequest MakeOptional(const FVyBuildTransferTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildTransferTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildTransferTransactionRequest Conv_OptionalFromValue(const FVyBuildTransferTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildTransferTransactionRequest& Optional, FVyBuildTransferTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildTransferTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildTransferTransactionRequest	GetOptionalValue(const FVyOptBuildTransferTransactionRequest& Optional, const FVyBuildTransferTransactionRequest& DefaultValue, bool& WasSet);
};
