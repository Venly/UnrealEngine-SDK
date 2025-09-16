#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildTokenTransferTransactionRequest.h"
#include "Autogen/Models/Wallet/VyBuildTokenTransferTransactionRequest.h"

#include "VyOptBuildTokenTransferTransactionRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildTokenTransferTransactionRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildTokenTransferTransactionRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildTokenTransferTransactionRequest MakeOptional(const FVyBuildTokenTransferTransactionRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildTokenTransferTransactionRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildTokenTransferTransactionRequest Conv_OptionalFromValue(const FVyBuildTokenTransferTransactionRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildTokenTransferTransactionRequest& Optional, FVyBuildTokenTransferTransactionRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildTokenTransferTransactionRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildTokenTransferTransactionRequest	GetOptionalValue(const FVyOptBuildTokenTransferTransactionRequest& Optional, const FVyBuildTokenTransferTransactionRequest& DefaultValue, bool& WasSet);
};
