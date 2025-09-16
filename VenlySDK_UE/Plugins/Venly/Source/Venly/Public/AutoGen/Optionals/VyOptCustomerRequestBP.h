#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCustomerRequest.h"
#include "Autogen/Models/Pay/VyCustomerRequest.h"

#include "VyOptCustomerRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptCustomerRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCustomerRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCustomerRequest MakeOptional(const FVyCustomerRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCustomerRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCustomerRequest Conv_OptionalFromValue(const FVyCustomerRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCustomerRequest& Optional, FVyCustomerRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCustomerRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCustomerRequest	GetOptionalValue(const FVyOptCustomerRequest& Optional, const FVyCustomerRequest& DefaultValue, bool& WasSet);
};
