#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptContractEncodeRequestInputParamArray.h"
#include "Autogen/Models/Wallet/VyContractEncodeRequestInputParam.h"

#include "VyOptContractEncodeRequestInputParamArrayBP.generated.h"


UCLASS()
class VENLY_API UVyOptContractEncodeRequestInputParamArrayBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<FVyContractEncodeRequestInputParam>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptContractEncodeRequestInputParamArray MakeOptional(const TArray<FVyContractEncodeRequestInputParam>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<FVyContractEncodeRequestInputParam>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptContractEncodeRequestInputParamArray Conv_OptionalFromValue(const TArray<FVyContractEncodeRequestInputParam>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptContractEncodeRequestInputParamArray& Optional, TArray<FVyContractEncodeRequestInputParam>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<FVyContractEncodeRequestInputParam> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<FVyContractEncodeRequestInputParam>	GetOptionalValue(const FVyOptContractEncodeRequestInputParamArray& Optional, const TArray<FVyContractEncodeRequestInputParam>& DefaultValue, bool& WasSet);
};
