#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptString.h"


#include "VyOptStringBP.generated.h"


UCLASS()
class VENLY_API UVyOptStringBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FString",
	                BlueprintInternalUseOnly="true"))
	static FVyOptString MakeOptional(const FString& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FString",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptString Conv_OptionalFromValue(const FString& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptString& Optional, FString& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FString Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FString	GetOptionalValue(const FVyOptString& Optional, const FString& DefaultValue, bool& WasSet);
};
