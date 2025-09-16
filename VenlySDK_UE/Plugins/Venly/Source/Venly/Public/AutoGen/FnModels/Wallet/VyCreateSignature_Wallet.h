#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBuildSignatureRequestVariant.h"
#include "Autogen/Models/Wallet/VyCreateSignatureOneOf.h"
#include "VyCreateSignature_Wallet.generated.h"

/**
* Request Parameters [FVyCreateSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBuildSignatureRequestVariant SignatureRequest;

};

/**
* Class Reference [UVyCreateSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSignatureRequestRef* ToObject(const FVyCreateSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSignatureRequest Data{};
};

/**
* Response Parameters [FVyCreateSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyCreateSignatureOneOf Result;
};

/**
* OnComplete Delegate [FVyOnCreateSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSignatureCompleteBP, FVyCreateSignatureResponse, Result);
