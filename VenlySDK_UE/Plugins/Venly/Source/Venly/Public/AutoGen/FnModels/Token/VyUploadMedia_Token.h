#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBinary.h"
#include "Autogen/Models/Token/VyErc1155TokenMediaDto.h"
#include "VyUploadMedia_Token.generated.h"

/**
* Request Parameters [FVyUploadMediaRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadMediaRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Upload the media file */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBinary File;

};

/**
* Class Reference [UVyUploadMediaRequestRef]
*/
UCLASS()
class VENLY_API UVyUploadMediaRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUploadMediaRequestRef* ToObject(const FVyUploadMediaRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUploadMediaRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUploadMediaRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUploadMediaRequest Data{};
};

/**
* Response Parameters [FVyUploadMediaResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadMediaResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyErc1155TokenMediaDto Result;
};

/**
* OnComplete Delegate [FVyOnUploadMediaCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUploadMediaCompleteBP, FVyUploadMediaResponse, Result);
