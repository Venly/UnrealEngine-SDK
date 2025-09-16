#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildSignatureRequestVariant.h"
#include "Autogen/Models/Wallet/VyBuildSignatureRequestVariant.h"

#include "VyOptBuildSignatureRequestVariantBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildSignatureRequestVariantBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildSignatureRequestVariant",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildSignatureRequestVariant MakeOptional(const FVyBuildSignatureRequestVariant& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildSignatureRequestVariant",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildSignatureRequestVariant Conv_OptionalFromValue(const FVyBuildSignatureRequestVariant& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildSignatureRequestVariant& Optional, FVyBuildSignatureRequestVariant& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildSignatureRequestVariant Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildSignatureRequestVariant	GetOptionalValue(const FVyOptBuildSignatureRequestVariant& Optional, const FVyBuildSignatureRequestVariant& DefaultValue, bool& WasSet);
};
