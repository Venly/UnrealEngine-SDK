#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptAnimationUrlDtoArray.h"
#include "Autogen/Models/Token/VyAnimationUrlDto.h"

#include "VyOptAnimationUrlDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptAnimationUrlDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyAnimationUrlDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptAnimationUrlDtoArray MakeOptional(const TArray<FVyAnimationUrlDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyAnimationUrlDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptAnimationUrlDtoArray Conv_OptionalFromValue(const TArray<FVyAnimationUrlDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptAnimationUrlDtoArray& Optional, TArray<FVyAnimationUrlDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyAnimationUrlDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyAnimationUrlDto>	GetOptionalValue(const FVyOptAnimationUrlDtoArray& Optional, const TArray<FVyAnimationUrlDto>& DefaultValue, bool& WasSet);
};
