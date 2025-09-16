#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreatePasswordSigningMethodRequest.h"
#include "Autogen/Models/Wallet/VyCreatePasswordSigningMethodRequest.h"

#include "VyOptCreatePasswordSigningMethodRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreatePasswordSigningMethodRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCreatePasswordSigningMethodRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreatePasswordSigningMethodRequest MakeOptional(const FVyCreatePasswordSigningMethodRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCreatePasswordSigningMethodRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreatePasswordSigningMethodRequest Conv_OptionalFromValue(const FVyCreatePasswordSigningMethodRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreatePasswordSigningMethodRequest& Optional, FVyCreatePasswordSigningMethodRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCreatePasswordSigningMethodRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCreatePasswordSigningMethodRequest	GetOptionalValue(const FVyOptCreatePasswordSigningMethodRequest& Optional, const FVyCreatePasswordSigningMethodRequest& DefaultValue, bool& WasSet);
};
