#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCryptoCurrency.h"
#include "Autogen/Models/Pay/VyCryptoCurrency.h"

#include "VyOptCryptoCurrencyBP.generated.h"


UCLASS()
class VENLY_API UVyOptCryptoCurrencyBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCryptoCurrency",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCryptoCurrency MakeOptional(const FVyCryptoCurrency& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCryptoCurrency",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCryptoCurrency Conv_OptionalFromValue(const FVyCryptoCurrency& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCryptoCurrency& Optional, FVyCryptoCurrency& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCryptoCurrency Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCryptoCurrency	GetOptionalValue(const FVyOptCryptoCurrency& Optional, const FVyCryptoCurrency& DefaultValue, bool& WasSet);
};
