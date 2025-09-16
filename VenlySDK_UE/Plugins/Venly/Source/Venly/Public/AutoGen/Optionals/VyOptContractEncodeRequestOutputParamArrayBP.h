#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptContractEncodeRequestOutputParamArray.h"
#include "Autogen/Models/Wallet/VyContractEncodeRequestOutputParam.h"

#include "VyOptContractEncodeRequestOutputParamArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptContractEncodeRequestOutputParamArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyContractEncodeRequestOutputParam>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptContractEncodeRequestOutputParamArray MakeOptional(const TArray<FVyContractEncodeRequestOutputParam>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyContractEncodeRequestOutputParam>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptContractEncodeRequestOutputParamArray Conv_OptionalFromValue(const TArray<FVyContractEncodeRequestOutputParam>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptContractEncodeRequestOutputParamArray& Optional, TArray<FVyContractEncodeRequestOutputParam>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyContractEncodeRequestOutputParam> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyContractEncodeRequestOutputParam>	GetOptionalValue(const FVyOptContractEncodeRequestOutputParamArray& Optional, const TArray<FVyContractEncodeRequestOutputParam>& DefaultValue, bool& WasSet);
};
