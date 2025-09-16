#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VySignatureInfoDto.h"
#include "VyConfirmSignature_Wallet.generated.h"

/**
* Request Parameters [FVyConfirmSignatureRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyConfirmSignatureRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The blockchain network identifier */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;

	virtual ~FVyConfirmSignatureRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyConfirmSignatureRequestRef]
*/
UCLASS()
class VENLY_API UVyConfirmSignatureRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyConfirmSignatureRequestRef* ToObject(const FVyConfirmSignatureRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyConfirmSignatureRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyConfirmSignatureRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyConfirmSignatureRequest Data{};
};

/**
* Response Parameters [FVyConfirmSignatureResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyConfirmSignatureResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVySignatureInfoDto Result;
};

/**
* OnComplete Delegate [FVyOnConfirmSignatureCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnConfirmSignatureCompleteBP, FVyConfirmSignatureResponse, Result);
