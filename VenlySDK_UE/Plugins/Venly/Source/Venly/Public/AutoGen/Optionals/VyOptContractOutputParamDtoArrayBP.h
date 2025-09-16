#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptContractOutputParamDtoArray.h"
#include "Autogen/Models/Wallet/VyContractOutputParamDto.h"

#include "VyOptContractOutputParamDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptContractOutputParamDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyContractOutputParamDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptContractOutputParamDtoArray MakeOptional(const TArray<FVyContractOutputParamDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyContractOutputParamDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptContractOutputParamDtoArray Conv_OptionalFromValue(const TArray<FVyContractOutputParamDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptContractOutputParamDtoArray& Optional, TArray<FVyContractOutputParamDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyContractOutputParamDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyContractOutputParamDto>	GetOptionalValue(const FVyOptContractOutputParamDtoArray& Optional, const TArray<FVyContractOutputParamDto>& DefaultValue, bool& WasSet);
};
