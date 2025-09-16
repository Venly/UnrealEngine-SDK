#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptBinary.h"


#include "VyOptBinaryBP.generated.h"


UCLASS()
class VENLY_API UVyOptBinaryBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional TArray<uint8>",
	                BlueprintInternalUseOnly="true"))
	static FVyOptBinary MakeOptional(const TArray<uint8>& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional TArray<uint8>",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptBinary Conv_OptionalFromValue(const TArray<uint8>& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptBinary& Optional, TArray<uint8>& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional TArray<uint8> Value",
	                AutoCreateRefTerm="DefaultValue"))
	static TArray<uint8>	GetOptionalValue(const FVyOptBinary& Optional, const TArray<uint8>& DefaultValue, bool& WasSet);
};
