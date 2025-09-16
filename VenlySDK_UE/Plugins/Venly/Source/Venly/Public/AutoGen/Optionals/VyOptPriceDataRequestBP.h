#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptPriceDataRequest.h"
#include "Autogen/Models/Pay/VyPriceDataRequest.h"

#include "VyOptPriceDataRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptPriceDataRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyPriceDataRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptPriceDataRequest MakeOptional(const FVyPriceDataRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyPriceDataRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptPriceDataRequest Conv_OptionalFromValue(const FVyPriceDataRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptPriceDataRequest& Optional, FVyPriceDataRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyPriceDataRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyPriceDataRequest	GetOptionalValue(const FVyOptPriceDataRequest& Optional, const FVyPriceDataRequest& DefaultValue, bool& WasSet);
};
