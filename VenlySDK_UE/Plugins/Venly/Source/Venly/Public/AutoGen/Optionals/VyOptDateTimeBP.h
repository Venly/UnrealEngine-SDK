#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptDateTime.h"


#include "VyOptDateTimeBP.generated.h"


UCLASS()
class VENLY_API UVyOptDateTimeBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FDateTime",
	                BlueprintInternalUseOnly="true"))
	static FVyOptDateTime MakeOptional(const FDateTime& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FDateTime",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptDateTime Conv_OptionalFromValue(const FDateTime& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptDateTime& Optional, FDateTime& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FDateTime Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FDateTime	GetOptionalValue(const FVyOptDateTime& Optional, const FDateTime& DefaultValue, bool& WasSet);
};
