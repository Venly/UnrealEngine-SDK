#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptStorageDto.h"
#include "Autogen/Models/Token/VyStorageDto.h"

#include "VyOptStorageDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptStorageDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyStorageDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptStorageDto MakeOptional(const FVyStorageDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyStorageDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptStorageDto Conv_OptionalFromValue(const FVyStorageDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptStorageDto& Optional, FVyStorageDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyStorageDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyStorageDto	GetOptionalValue(const FVyOptStorageDto& Optional, const FVyStorageDto& DefaultValue, bool& WasSet);
};
