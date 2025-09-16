#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Models/Wallet/VyHexSignatureDto.h"
#include "VySignSignatureById_HexSignature_Wallet.generated.h"

/**
* Request Parameters [FVySignSignatureById_HexSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_HexSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

};

/**
* Class Reference [UVySignSignatureById_HexSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVySignSignatureById_HexSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVySignSignatureById_HexSignatureRequestRef* ToObject(const FVySignSignatureById_HexSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVySignSignatureById_HexSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVySignSignatureById_HexSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVySignSignatureById_HexSignatureRequest Data{};
};

/**
* Response Parameters [FVySignSignatureById_HexSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVySignSignatureById_HexSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyHexSignatureDto Result;
};

/**
* OnComplete Delegate [FVyOnSignSignatureById_HexSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnSignSignatureById_HexSignatureCompleteBP, FVySignSignatureById_HexSignatureResponse, Result);
