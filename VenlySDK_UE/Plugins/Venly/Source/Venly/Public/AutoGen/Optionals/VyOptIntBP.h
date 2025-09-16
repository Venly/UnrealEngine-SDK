#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptInt.h"


#include "VyOptIntBP.generated.h"


UCLASS()
class VENLY_API UVyOptIntBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional int",
	                BlueprintInternalUseOnly="true"))
	static FVyOptInt MakeOptional(int Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional int",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptInt Conv_OptionalFromValue(int Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptInt& Optional, int& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional int Value",
	                AutoCreateRefTerm="DefaultValue"))
	static int	GetOptionalValue(const FVyOptInt& Optional, int DefaultValue, bool& WasSet);
};
