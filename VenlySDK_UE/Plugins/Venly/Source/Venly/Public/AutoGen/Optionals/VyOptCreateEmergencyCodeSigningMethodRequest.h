#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyCreateEmergencyCodeSigningMethodRequest.h"

#include "VyOptCreateEmergencyCodeSigningMethodRequest.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptCreateEmergencyCodeSigningMethodRequestBP.MakeOptional", VyOptionalType = "FVyCreateEmergencyCodeSigningMethodRequest"))
struct VENLY_API FVyOptCreateEmergencyCodeSigningMethodRequest : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyCreateEmergencyCodeSigningMethodRequest Val;

	FVyOptCreateEmergencyCodeSigningMethodRequest();

	explicit FVyOptCreateEmergencyCodeSigningMethodRequest(FVyCreateEmergencyCodeSigningMethodRequest Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};