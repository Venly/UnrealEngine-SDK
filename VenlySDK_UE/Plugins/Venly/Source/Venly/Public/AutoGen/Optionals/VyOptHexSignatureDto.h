#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyHexSignatureDto.h"

#include "VyOptHexSignatureDto.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptHexSignatureDtoBP.MakeOptional", VyOptionalType = "FVyHexSignatureDto"))
struct VENLY_API FVyOptHexSignatureDto : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyHexSignatureDto Val;

	FVyOptHexSignatureDto();

	explicit FVyOptHexSignatureDto(FVyHexSignatureDto Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};