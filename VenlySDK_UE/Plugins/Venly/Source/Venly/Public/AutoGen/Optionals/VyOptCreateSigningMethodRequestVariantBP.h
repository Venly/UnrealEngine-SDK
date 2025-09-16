#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreateSigningMethodRequestVariant.h"
#include "Autogen/Models/Wallet/VyCreateSigningMethodRequestVariant.h"

#include "VyOptCreateSigningMethodRequestVariantBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreateSigningMethodRequestVariantBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCreateSigningMethodRequestVariant",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreateSigningMethodRequestVariant MakeOptional(const FVyCreateSigningMethodRequestVariant& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCreateSigningMethodRequestVariant",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreateSigningMethodRequestVariant Conv_OptionalFromValue(const FVyCreateSigningMethodRequestVariant& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreateSigningMethodRequestVariant& Optional, FVyCreateSigningMethodRequestVariant& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCreateSigningMethodRequestVariant Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCreateSigningMethodRequestVariant	GetOptionalValue(const FVyOptCreateSigningMethodRequestVariant& Optional, const FVyCreateSigningMethodRequestVariant& DefaultValue, bool& WasSet);
};
