#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptStringArray.h"


#include "VyOptStringArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptStringArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FString>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptStringArray MakeOptional(const TArray<FString>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FString>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptStringArray Conv_OptionalFromValue(const TArray<FString>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptStringArray& Optional, TArray<FString>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FString> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FString>	GetOptionalValue(const FVyOptStringArray& Optional, const TArray<FString>& DefaultValue, bool& WasSet);
};
