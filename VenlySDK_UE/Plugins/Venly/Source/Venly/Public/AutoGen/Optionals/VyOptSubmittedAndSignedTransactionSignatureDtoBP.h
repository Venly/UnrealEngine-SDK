#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptSubmittedAndSignedTransactionSignatureDto.h"
#include "Autogen/Models/Wallet/VySubmittedAndSignedTransactionSignatureDto.h"

#include "VyOptSubmittedAndSignedTransactionSignatureDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptSubmittedAndSignedTransactionSignatureDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVySubmittedAndSignedTransactionSignatureDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptSubmittedAndSignedTransactionSignatureDto MakeOptional(const FVySubmittedAndSignedTransactionSignatureDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVySubmittedAndSignedTransactionSignatureDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptSubmittedAndSignedTransactionSignatureDto Conv_OptionalFromValue(const FVySubmittedAndSignedTransactionSignatureDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptSubmittedAndSignedTransactionSignatureDto& Optional, FVySubmittedAndSignedTransactionSignatureDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVySubmittedAndSignedTransactionSignatureDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVySubmittedAndSignedTransactionSignatureDto	GetOptionalValue(const FVyOptSubmittedAndSignedTransactionSignatureDto& Optional, const FVySubmittedAndSignedTransactionSignatureDto& DefaultValue, bool& WasSet);
};
