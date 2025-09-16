#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptCreateErc1155TokenTypeDtoArray.h"
#include "Autogen/Models/Token/VyCreateErc1155TokenTypeDto.h"

#include "VyOptCreateErc1155TokenTypeDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptCreateErc1155TokenTypeDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyCreateErc1155TokenTypeDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptCreateErc1155TokenTypeDtoArray MakeOptional(const TArray<FVyCreateErc1155TokenTypeDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyCreateErc1155TokenTypeDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptCreateErc1155TokenTypeDtoArray Conv_OptionalFromValue(const TArray<FVyCreateErc1155TokenTypeDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptCreateErc1155TokenTypeDtoArray& Optional, TArray<FVyCreateErc1155TokenTypeDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyCreateErc1155TokenTypeDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyCreateErc1155TokenTypeDto>	GetOptionalValue(const FVyOptCreateErc1155TokenTypeDtoArray& Optional, const TArray<FVyCreateErc1155TokenTypeDto>& DefaultValue, bool& WasSet);
};
