#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptProductDataRequest.h"
#include "Autogen/Models/Pay/VyProductDataRequest.h"

#include "VyOptProductDataRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptProductDataRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyProductDataRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptProductDataRequest MakeOptional(const FVyProductDataRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyProductDataRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptProductDataRequest Conv_OptionalFromValue(const FVyProductDataRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptProductDataRequest& Optional, FVyProductDataRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyProductDataRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyProductDataRequest	GetOptionalValue(const FVyOptProductDataRequest& Optional, const FVyProductDataRequest& DefaultValue, bool& WasSet);
};
