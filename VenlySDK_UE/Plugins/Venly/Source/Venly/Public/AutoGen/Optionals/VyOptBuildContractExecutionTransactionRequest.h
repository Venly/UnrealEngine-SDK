#pragma once
#include "CoreMinimal.h"
#include "Misc/VyOptional.h"
#include "Autogen/Models/Wallet/VyBuildContractExecutionTransactionRequest.h"

#include "VyOptBuildContractExecutionTransactionRequest.generated.h"

/**
* Has Native Make/Break require static blueprint pure functions to present as nodes that
* don't require an execution pin connection. This is super relevant for Blueprint UX.
*/
USTRUCT(BlueprintType, meta = (HasNativeMake = "Venly.VyOptBuildContractExecutionTransactionRequestBP.MakeOptional", VyOptionalType = "FVyBuildContractExecutionTransactionRequest"))
struct VENLY_API FVyOptBuildContractExecutionTransactionRequest : public FVyOptional
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadOnly, Category="Venly")
	FVyBuildContractExecutionTransactionRequest Val;

	FVyOptBuildContractExecutionTransactionRequest();

	explicit FVyOptBuildContractExecutionTransactionRequest(FVyBuildContractExecutionTransactionRequest Val);
	virtual const void* GetAddr() const override;
	virtual void Set(const void* Data) override;
	virtual TSharedPtr<FJsonValue> GetJsonValue() const  override;
	virtual bool SetJsonValue(const TSharedPtr<FJsonValue>& JsonValue) override;
};