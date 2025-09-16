#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptBinary.h"
#include "Autogen/Models/Pay/VyIconDetailsDto.h"
#include "VyUploadIcon_Pay.generated.h"

/**
* Request Parameters [FVyUploadIconRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadIconRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBinary Icon;

};

/**
* Class Reference [UVyUploadIconRequestRef]
*/
UCLASS()
class VENLY_API UVyUploadIconRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUploadIconRequestRef* ToObject(const FVyUploadIconRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUploadIconRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUploadIconRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUploadIconRequest Data{};
};

/**
* Response Parameters [FVyUploadIconResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUploadIconResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyIconDetailsDto Result;
};

/**
* OnComplete Delegate [FVyOnUploadIconCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUploadIconCompleteBP, FVyUploadIconResponse, Result);
