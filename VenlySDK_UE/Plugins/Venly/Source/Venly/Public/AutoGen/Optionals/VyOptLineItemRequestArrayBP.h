#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptLineItemRequestArray.h"
#include "Autogen/Models/Pay/VyLineItemRequest.h"

#include "VyOptLineItemRequestArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptLineItemRequestArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyLineItemRequest>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptLineItemRequestArray MakeOptional(const TArray<FVyLineItemRequest>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyLineItemRequest>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptLineItemRequestArray Conv_OptionalFromValue(const TArray<FVyLineItemRequest>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptLineItemRequestArray& Optional, TArray<FVyLineItemRequest>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyLineItemRequest> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyLineItemRequest>	GetOptionalValue(const FVyOptLineItemRequestArray& Optional, const TArray<FVyLineItemRequest>& DefaultValue, bool& WasSet);
};
