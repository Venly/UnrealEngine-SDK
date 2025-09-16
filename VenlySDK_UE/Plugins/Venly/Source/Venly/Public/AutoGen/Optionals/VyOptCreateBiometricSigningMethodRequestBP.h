#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreateBiometricSigningMethodRequest.h"
#include "Autogen/Models/Wallet/VyCreateBiometricSigningMethodRequest.h"

#include "VyOptCreateBiometricSigningMethodRequestBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreateBiometricSigningMethodRequestBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyCreateBiometricSigningMethodRequest",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreateBiometricSigningMethodRequest MakeOptional(const FVyCreateBiometricSigningMethodRequest& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyCreateBiometricSigningMethodRequest",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreateBiometricSigningMethodRequest Conv_OptionalFromValue(const FVyCreateBiometricSigningMethodRequest& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreateBiometricSigningMethodRequest& Optional, FVyCreateBiometricSigningMethodRequest& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyCreateBiometricSigningMethodRequest Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyCreateBiometricSigningMethodRequest	GetOptionalValue(const FVyOptCreateBiometricSigningMethodRequest& Optional, const FVyCreateBiometricSigningMethodRequest& DefaultValue, bool& WasSet);
};
