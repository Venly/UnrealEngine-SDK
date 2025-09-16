#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreatePinSigningMethodRequest.h"
#include "Autogen/Models/Wallet/VyCreatePinSigningMethodRequest.h"

#include "VyOptCreatePinSigningMethodRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreatePinSigningMethodRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCreatePinSigningMethodRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreatePinSigningMethodRequest MakeOptional(const FVyCreatePinSigningMethodRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCreatePinSigningMethodRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreatePinSigningMethodRequest Conv_OptionalFromValue(const FVyCreatePinSigningMethodRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreatePinSigningMethodRequest& Optional, FVyCreatePinSigningMethodRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCreatePinSigningMethodRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCreatePinSigningMethodRequest	GetOptionalValue(const FVyOptCreatePinSigningMethodRequest& Optional, const FVyCreatePinSigningMethodRequest& DefaultValue, bool& WasSet);
};
