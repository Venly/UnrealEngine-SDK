#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildEip712SignatureRequestDto.h"
#include "Autogen/Models/Wallet/VyBuildEip712SignatureRequestDto.h"

#include "VyOptBuildEip712SignatureRequestDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildEip712SignatureRequestDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildEip712SignatureRequestDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildEip712SignatureRequestDto MakeOptional(const FVyBuildEip712SignatureRequestDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildEip712SignatureRequestDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildEip712SignatureRequestDto Conv_OptionalFromValue(const FVyBuildEip712SignatureRequestDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildEip712SignatureRequestDto& Optional, FVyBuildEip712SignatureRequestDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildEip712SignatureRequestDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildEip712SignatureRequestDto	GetOptionalValue(const FVyOptBuildEip712SignatureRequestDto& Optional, const FVyBuildEip712SignatureRequestDto& DefaultValue, bool& WasSet);
};
