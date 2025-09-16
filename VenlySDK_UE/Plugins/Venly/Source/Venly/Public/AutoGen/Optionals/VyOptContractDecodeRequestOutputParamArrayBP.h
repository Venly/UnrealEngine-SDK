#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptContractDecodeRequestOutputParamArray.h"
#include "Autogen/Models/Wallet/VyContractDecodeRequestOutputParam.h"

#include "VyOptContractDecodeRequestOutputParamArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptContractDecodeRequestOutputParamArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyContractDecodeRequestOutputParam>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptContractDecodeRequestOutputParamArray MakeOptional(const TArray<FVyContractDecodeRequestOutputParam>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyContractDecodeRequestOutputParam>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptContractDecodeRequestOutputParamArray Conv_OptionalFromValue(const TArray<FVyContractDecodeRequestOutputParam>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptContractDecodeRequestOutputParamArray& Optional, TArray<FVyContractDecodeRequestOutputParam>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyContractDecodeRequestOutputParam> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyContractDecodeRequestOutputParam>	GetOptionalValue(const FVyOptContractDecodeRequestOutputParamArray& Optional, const TArray<FVyContractDecodeRequestOutputParam>& DefaultValue, bool& WasSet);
};
