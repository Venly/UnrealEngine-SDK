#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptAccountSettingsDto.h"
#include "Autogen/Models/Pay/VyAccountSettingsDto.h"

#include "VyOptAccountSettingsDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptAccountSettingsDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyAccountSettingsDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptAccountSettingsDto MakeOptional(const FVyAccountSettingsDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyAccountSettingsDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptAccountSettingsDto Conv_OptionalFromValue(const FVyAccountSettingsDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptAccountSettingsDto& Optional, FVyAccountSettingsDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyAccountSettingsDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyAccountSettingsDto	GetOptionalValue(const FVyOptAccountSettingsDto& Optional, const FVyAccountSettingsDto& DefaultValue, bool& WasSet);
};
