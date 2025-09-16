#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCryptoCurrencySymbol.h"
#include "Autogen/Models/Pay/VyCryptoCurrencySymbol.h"

#include "VyOptCryptoCurrencySymbolBP.generated.h"


UCLASS()
class VENLY_API UVyOptCryptoCurrencySymbolBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCryptoCurrencySymbol",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCryptoCurrencySymbol MakeOptional(const FVyCryptoCurrencySymbol& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCryptoCurrencySymbol",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCryptoCurrencySymbol Conv_OptionalFromValue(const FVyCryptoCurrencySymbol& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCryptoCurrencySymbol& Optional, FVyCryptoCurrencySymbol& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCryptoCurrencySymbol Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCryptoCurrencySymbol	GetOptionalValue(const FVyOptCryptoCurrencySymbol& Optional, const FVyCryptoCurrencySymbol& DefaultValue, bool& WasSet);
};
