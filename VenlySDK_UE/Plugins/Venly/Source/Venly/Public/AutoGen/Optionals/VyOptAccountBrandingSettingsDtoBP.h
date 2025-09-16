#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptAccountBrandingSettingsDto.h"
#include "Autogen/Models/Pay/VyAccountBrandingSettingsDto.h"

#include "VyOptAccountBrandingSettingsDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptAccountBrandingSettingsDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyAccountBrandingSettingsDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptAccountBrandingSettingsDto MakeOptional(const FVyAccountBrandingSettingsDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyAccountBrandingSettingsDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptAccountBrandingSettingsDto Conv_OptionalFromValue(const FVyAccountBrandingSettingsDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptAccountBrandingSettingsDto& Optional, FVyAccountBrandingSettingsDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyAccountBrandingSettingsDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyAccountBrandingSettingsDto	GetOptionalValue(const FVyOptAccountBrandingSettingsDto& Optional, const FVyAccountBrandingSettingsDto& DefaultValue, bool& WasSet);
};
