#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptFloat.h"


#include "VyOptFloatBP.generated.h"


UCLASS()
class VENLY_API UVyOptFloatBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional float",
	                BlueprintInternalUseOnly="true"))
	static FVyOptFloat MakeOptional(float Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional float",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptFloat Conv_OptionalFromValue(float Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptFloat& Optional, float& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional float Value",
	                AutoCreateRefTerm="DefaultValue"))
	static float	GetOptionalValue(const FVyOptFloat& Optional, float DefaultValue, bool& WasSet);
};
