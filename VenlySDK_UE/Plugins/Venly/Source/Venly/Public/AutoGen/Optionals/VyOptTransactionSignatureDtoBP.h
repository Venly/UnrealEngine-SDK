#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptTransactionSignatureDto.h"
#include "Autogen/Models/Wallet/VyTransactionSignatureDto.h"

#include "VyOptTransactionSignatureDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptTransactionSignatureDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyTransactionSignatureDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptTransactionSignatureDto MakeOptional(const FVyTransactionSignatureDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyTransactionSignatureDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptTransactionSignatureDto Conv_OptionalFromValue(const FVyTransactionSignatureDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptTransactionSignatureDto& Optional, FVyTransactionSignatureDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyTransactionSignatureDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyTransactionSignatureDto	GetOptionalValue(const FVyOptTransactionSignatureDto& Optional, const FVyTransactionSignatureDto& DefaultValue, bool& WasSet);
};
