#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptHexSignatureDto.h"
#include "Autogen/Models/Wallet/VyHexSignatureDto.h"

#include "VyOptHexSignatureDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptHexSignatureDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyHexSignatureDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptHexSignatureDto MakeOptional(const FVyHexSignatureDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyHexSignatureDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptHexSignatureDto Conv_OptionalFromValue(const FVyHexSignatureDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptHexSignatureDto& Optional, FVyHexSignatureDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyHexSignatureDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyHexSignatureDto	GetOptionalValue(const FVyOptHexSignatureDto& Optional, const FVyHexSignatureDto& DefaultValue, bool& WasSet);
};
