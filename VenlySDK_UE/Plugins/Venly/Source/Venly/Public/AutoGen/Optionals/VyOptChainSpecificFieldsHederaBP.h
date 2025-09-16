#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptChainSpecificFieldsHedera.h"
#include "Autogen/Models/Wallet/VyChainSpecificFieldsHedera.h"

#include "VyOptChainSpecificFieldsHederaBP.generated.h"


UCLASS()
class VENLY_API UVyOptChainSpecificFieldsHederaBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyChainSpecificFieldsHedera",
	                BlueprintInternalUseOnly="true"))
	static FVyOptChainSpecificFieldsHedera MakeOptional(const FVyChainSpecificFieldsHedera& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyChainSpecificFieldsHedera",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptChainSpecificFieldsHedera Conv_OptionalFromValue(const FVyChainSpecificFieldsHedera& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptChainSpecificFieldsHedera& Optional, FVyChainSpecificFieldsHedera& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyChainSpecificFieldsHedera Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyChainSpecificFieldsHedera	GetOptionalValue(const FVyOptChainSpecificFieldsHedera& Optional, const FVyChainSpecificFieldsHedera& DefaultValue, bool& WasSet);
};
