#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyBuildEip712SignatureRequestDto.h"

#include "VyOptBuildEip712SignatureRequestDto.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBuildEip712SignatureRequestDtoBP.MakeOptional", VyOptionalType = "FVyBuildEip712SignatureRequestDto"))
struct VENLY_API FVyOptBuildEip712SignatureRequestDto : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyBuildEip712SignatureRequestDto Val;

	FVyOptBuildEip712SignatureRequestDto();

	explicit FVyOptBuildEip712SignatureRequestDto(FVyBuildEip712SignatureRequestDto Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};