#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptLong.h"


#include "VyOptLongBP.generated.h"


UCLASS()
class VENLY_API UVyOptLongBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional int64",
	                BlueprintInternalUseOnly="true"))
	static FVyOptLong MakeOptional(int64 Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional int64",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptLong Conv_OptionalFromValue(int64 Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptLong& Optional, int64& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional int64 Value",
	                AutoCreateRefTerm="DefaultValue"))
	static int64	GetOptionalValue(const FVyOptLong& Optional, int64 DefaultValue, bool& WasSet);
};
