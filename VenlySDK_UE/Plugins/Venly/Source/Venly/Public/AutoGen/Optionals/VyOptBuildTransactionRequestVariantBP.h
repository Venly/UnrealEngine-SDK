#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBuildTransactionRequestVariant.h"
#include "Autogen/Models/Wallet/VyBuildTransactionRequestVariant.h"

#include "VyOptBuildTransactionRequestVariantBP.generated.h"


UCLASS()
class VENLY_API UVyOptBuildTransactionRequestVariantBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyBuildTransactionRequestVariant",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBuildTransactionRequestVariant MakeOptional(const FVyBuildTransactionRequestVariant& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyBuildTransactionRequestVariant",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBuildTransactionRequestVariant Conv_OptionalFromValue(const FVyBuildTransactionRequestVariant& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBuildTransactionRequestVariant& Optional, FVyBuildTransactionRequestVariant& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyBuildTransactionRequestVariant Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyBuildTransactionRequestVariant	GetOptionalValue(const FVyOptBuildTransactionRequestVariant& Optional, const FVyBuildTransactionRequestVariant& DefaultValue, bool& WasSet);
};
