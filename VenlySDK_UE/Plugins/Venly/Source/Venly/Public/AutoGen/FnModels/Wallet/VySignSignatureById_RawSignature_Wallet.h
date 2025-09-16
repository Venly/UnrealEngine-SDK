#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyRawSignatureDto.h"
#include "VySignSignatureById_RawSignature_Wallet.generated.h"

/**
* Request Parameters [FVySignSignatureById_RawSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_RawSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

};

/**
* Class Reference [UVySignSignatureById_RawSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVySignSignatureById_RawSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignSignatureById_RawSignatureRequestRef* ToObject(const FVySignSignatureById_RawSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignSignatureById_RawSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignSignatureById_RawSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignSignatureById_RawSignatureRequest Data{};
};

/**
* Response Parameters [FVySignSignatureById_RawSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_RawSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyRawSignatureDto Result;
};

/**
* OnComplete Delegate [FVyOnSignSignatureById_RawSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnSignSignatureById_RawSignatureCompleteBP, FVySignSignatureById_RawSignatureResponse, Result);
