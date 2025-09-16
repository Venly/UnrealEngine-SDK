#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptRawSignatureDto.h"
#include "Autogen/Models/Wallet/VyRawSignatureDto.h"

#include "VyOptRawSignatureDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptRawSignatureDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyRawSignatureDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptRawSignatureDto MakeOptional(const FVyRawSignatureDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyRawSignatureDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptRawSignatureDto Conv_OptionalFromValue(const FVyRawSignatureDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptRawSignatureDto& Optional, FVyRawSignatureDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyRawSignatureDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyRawSignatureDto	GetOptionalValue(const FVyOptRawSignatureDto& Optional, const FVyRawSignatureDto& DefaultValue, bool& WasSet);
};
