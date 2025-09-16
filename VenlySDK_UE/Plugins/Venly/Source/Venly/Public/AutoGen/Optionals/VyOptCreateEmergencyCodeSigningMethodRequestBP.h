#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreateEmergencyCodeSigningMethodRequest.h"
#include "Autogen/Models/Wallet/VyCreateEmergencyCodeSigningMethodRequest.h"

#include "VyOptCreateEmergencyCodeSigningMethodRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreateEmergencyCodeSigningMethodRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCreateEmergencyCodeSigningMethodRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreateEmergencyCodeSigningMethodRequest MakeOptional(const FVyCreateEmergencyCodeSigningMethodRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCreateEmergencyCodeSigningMethodRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreateEmergencyCodeSigningMethodRequest Conv_OptionalFromValue(const FVyCreateEmergencyCodeSigningMethodRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreateEmergencyCodeSigningMethodRequest& Optional, FVyCreateEmergencyCodeSigningMethodRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCreateEmergencyCodeSigningMethodRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCreateEmergencyCodeSigningMethodRequest	GetOptionalValue(const FVyOptCreateEmergencyCodeSigningMethodRequest& Optional, const FVyCreateEmergencyCodeSigningMethodRequest& DefaultValue, bool& WasSet);
};
