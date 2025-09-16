#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptContractInputParamDtoArray.h"
#include "Autogen/Models/Wallet/VyContractInputParamDto.h"

#include "VyOptContractInputParamDtoArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptContractInputParamDtoArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyContractInputParamDto>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptContractInputParamDtoArray MakeOptional(const TArray<FVyContractInputParamDto>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyContractInputParamDto>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptContractInputParamDtoArray Conv_OptionalFromValue(const TArray<FVyContractInputParamDto>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptContractInputParamDtoArray& Optional, TArray<FVyContractInputParamDto>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyContractInputParamDto> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyContractInputParamDto>	GetOptionalValue(const FVyOptContractInputParamDtoArray& Optional, const TArray<FVyContractInputParamDto>& DefaultValue, bool& WasSet);
};
