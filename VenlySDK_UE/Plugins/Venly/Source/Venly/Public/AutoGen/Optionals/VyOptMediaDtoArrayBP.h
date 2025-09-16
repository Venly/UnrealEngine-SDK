#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptMediaDtoArray.h"
#include "Autogen/Models/Token/VyMediaDto.h"

#include "VyOptMediaDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptMediaDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyMediaDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptMediaDtoArray MakeOptional(const TArray<FVyMediaDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyMediaDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptMediaDtoArray Conv_OptionalFromValue(const TArray<FVyMediaDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptMediaDtoArray& Optional, TArray<FVyMediaDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyMediaDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyMediaDto>	GetOptionalValue(const FVyOptMediaDtoArray& Optional, const TArray<FVyMediaDto>& DefaultValue, bool& WasSet);
};
