#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBool.h"


#include "VyOptBoolBP.generated.h"


UCLASS()
class VENLY_API UVyOptBoolBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional bool",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBool MakeOptional(bool Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional bool",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBool Conv_OptionalFromValue(bool Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBool& Optional, bool& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional bool Value",
	                AutoCreateRefTerm="DefaultValue"))
	static bool	GetOptionalValue(const FVyOptBool& Optional, bool DefaultValue, bool& WasSet);
};
