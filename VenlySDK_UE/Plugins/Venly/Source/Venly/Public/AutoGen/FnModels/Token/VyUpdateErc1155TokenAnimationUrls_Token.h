#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyUpdateErc1155TokenAnimationUrls_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155TokenAnimationUrlsRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenAnimationUrlsRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Type of the animation media: `audio`. Supported formats: `mp3 / wav / oga` */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	/** URL of the animation media */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;

};

/**
* Class Reference [UVyUpdateErc1155TokenAnimationUrlsRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155TokenAnimationUrlsRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155TokenAnimationUrlsRequestRef* ToObject(const FVyUpdateErc1155TokenAnimationUrlsRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155TokenAnimationUrlsRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155TokenAnimationUrlsRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155TokenAnimationUrlsRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155TokenAnimationUrlsResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenAnimationUrlsResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155TokenAnimationUrlsCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155TokenAnimationUrlsCompleteBP, FVyUpdateErc1155TokenAnimationUrlsResponse, Result);
