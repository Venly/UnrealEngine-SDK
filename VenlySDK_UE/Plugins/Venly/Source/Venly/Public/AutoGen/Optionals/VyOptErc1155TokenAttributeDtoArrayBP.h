#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptErc1155TokenAttributeDtoArray.h"
#include "Autogen/Models/Token/VyErc1155TokenAttributeDto.h"

#include "VyOptErc1155TokenAttributeDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptErc1155TokenAttributeDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyErc1155TokenAttributeDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptErc1155TokenAttributeDtoArray MakeOptional(const TArray<FVyErc1155TokenAttributeDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyErc1155TokenAttributeDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptErc1155TokenAttributeDtoArray Conv_OptionalFromValue(const TArray<FVyErc1155TokenAttributeDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptErc1155TokenAttributeDtoArray& Optional, TArray<FVyErc1155TokenAttributeDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyErc1155TokenAttributeDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyErc1155TokenAttributeDto>	GetOptionalValue(const FVyOptErc1155TokenAttributeDtoArray& Optional, const TArray<FVyErc1155TokenAttributeDto>& DefaultValue, bool& WasSet);
};
