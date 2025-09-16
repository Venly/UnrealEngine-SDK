#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptMintDestinationDtoArray.h"
#include "Autogen/Models/Token/VyMintDestinationDto.h"

#include "VyOptMintDestinationDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptMintDestinationDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyMintDestinationDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptMintDestinationDtoArray MakeOptional(const TArray<FVyMintDestinationDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyMintDestinationDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptMintDestinationDtoArray Conv_OptionalFromValue(const TArray<FVyMintDestinationDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptMintDestinationDtoArray& Optional, TArray<FVyMintDestinationDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyMintDestinationDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyMintDestinationDto>	GetOptionalValue(const FVyOptMintDestinationDtoArray& Optional, const TArray<FVyMintDestinationDto>& DefaultValue, bool& WasSet);
};
