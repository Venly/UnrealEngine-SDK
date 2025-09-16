#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBinary.h"
#include "Autogen/Models/Token/VyErc1155TokenImageDto.h"
#include "VyUploadImage_Token.generated.h"

/**
* Request Parameters [FVyUploadImageRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadImageRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Upload the NFT image */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBinary File;

};

/**
* Class Reference [UVyUploadImageRequestRef]
*/
UCLASS()
class VENLY_API UVyUploadImageRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUploadImageRequestRef* ToObject(const FVyUploadImageRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUploadImageRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUploadImageRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUploadImageRequest Data{};
};

/**
* Response Parameters [FVyUploadImageResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadImageResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenImageDto Result;
};

/**
* OnComplete Delegate [FVyOnUploadImageCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUploadImageCompleteBP, FVyUploadImageResponse, Result);
