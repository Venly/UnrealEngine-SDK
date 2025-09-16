#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Autogen/Optionals/VyOptRoyaltiesReceiverDto.h"
#include "Autogen/Models/Token/VyRoyaltiesReceiverDto.h"

#include "VyOptRoyaltiesReceiverDtoBP.generated.h"


UCLASS()
class VENLY_API UVyOptRoyaltiesReceiverDtoBP : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// Explicit "Make Optional" node (also used by HasNativeMake)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Make Optional FVyRoyaltiesReceiverDto",
	                BlueprintInternalUseOnly="true"))
	static FVyOptRoyaltiesReceiverDto MakeOptional(const FVyRoyaltiesReceiverDto& Value);

	// *** Auto-cast: inserted automatically when wiring Value -> Optional ***
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(BlueprintAutocast,
	                DisplayName="To Optional FVyRoyaltiesReceiverDto",
	                CompactNodeTitle="→",
	                Keywords="optional cast convert make set"))
	static FVyOptRoyaltiesReceiverDto Conv_OptionalFromValue(const FVyRoyaltiesReceiverDto& Value);

	// Branch-friendly check (exec pins)
	UFUNCTION(BlueprintCallable, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Optional Has Value",
	                ExpandBoolAsExecs="ReturnValue"))
	static bool HasValue(const FVyOptRoyaltiesReceiverDto& Optional, FVyRoyaltiesReceiverDto& Value);

	// Get with default (pure)
	UFUNCTION(BlueprintPure, Category="Venly|Optionals",
	          meta=(DisplayName="Venly - Get Optional FVyRoyaltiesReceiverDto Value",
	                AutoCreateRefTerm="DefaultValue"))
	static FVyRoyaltiesReceiverDto	GetOptionalValue(const FVyOptRoyaltiesReceiverDto& Optional, const FVyRoyaltiesReceiverDto& DefaultValue, bool& WasSet);
};
