#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildMessageSignatureRequestDto.h"
#include "Autogen/Models/Wallet/VyBuildMessageSignatureRequestDto.h"

#include "VyOptBuildMessageSignatureRequestDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildMessageSignatureRequestDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildMessageSignatureRequestDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildMessageSignatureRequestDto MakeOptional(const FVyBuildMessageSignatureRequestDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildMessageSignatureRequestDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildMessageSignatureRequestDto Conv_OptionalFromValue(const FVyBuildMessageSignatureRequestDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildMessageSignatureRequestDto& Optional, FVyBuildMessageSignatureRequestDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildMessageSignatureRequestDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildMessageSignatureRequestDto	GetOptionalValue(const FVyOptBuildMessageSignatureRequestDto& Optional, const FVyBuildMessageSignatureRequestDto& DefaultValue, bool& WasSet);
};
