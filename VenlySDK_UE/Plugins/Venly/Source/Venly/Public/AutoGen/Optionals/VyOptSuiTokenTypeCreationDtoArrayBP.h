#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptSuiTokenTypeCreationDtoArray.h"
#include "Autogen/Models/Token/VySuiTokenTypeCreationDto.h"

#include "VyOptSuiTokenTypeCreationDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptSuiTokenTypeCreationDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVySuiTokenTypeCreationDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptSuiTokenTypeCreationDtoArray MakeOptional(const TArray<FVySuiTokenTypeCreationDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVySuiTokenTypeCreationDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptSuiTokenTypeCreationDtoArray Conv_OptionalFromValue(const TArray<FVySuiTokenTypeCreationDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptSuiTokenTypeCreationDtoArray& Optional, TArray<FVySuiTokenTypeCreationDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVySuiTokenTypeCreationDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVySuiTokenTypeCreationDto>	GetOptionalValue(const FVyOptSuiTokenTypeCreationDtoArray& Optional, const TArray<FVySuiTokenTypeCreationDto>& DefaultValue, bool& WasSet);
};
