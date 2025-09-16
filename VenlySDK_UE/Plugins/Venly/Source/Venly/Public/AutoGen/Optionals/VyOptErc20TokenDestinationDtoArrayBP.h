#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptErc20TokenDestinationDtoArray.h"
#include "Autogen/Models/Token/VyErc20TokenDestinationDto.h"

#include "VyOptErc20TokenDestinationDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptErc20TokenDestinationDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyErc20TokenDestinationDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptErc20TokenDestinationDtoArray MakeOptional(const TArray<FVyErc20TokenDestinationDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyErc20TokenDestinationDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptErc20TokenDestinationDtoArray Conv_OptionalFromValue(const TArray<FVyErc20TokenDestinationDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptErc20TokenDestinationDtoArray& Optional, TArray<FVyErc20TokenDestinationDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyErc20TokenDestinationDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyErc20TokenDestinationDto>	GetOptionalValue(const FVyOptErc20TokenDestinationDtoArray& Optional, const TArray<FVyErc20TokenDestinationDto>& DefaultValue, bool& WasSet);
};
