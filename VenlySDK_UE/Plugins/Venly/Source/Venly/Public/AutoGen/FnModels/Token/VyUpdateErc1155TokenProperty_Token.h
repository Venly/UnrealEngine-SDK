#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyUpdateErc1155TokenProperty_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155TokenPropertyRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenPropertyRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The new value of the property you wish to update. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;

};

/**
* Class Reference [UVyUpdateErc1155TokenPropertyRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155TokenPropertyRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155TokenPropertyRequestRef* ToObject(const FVyUpdateErc1155TokenPropertyRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155TokenPropertyRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155TokenPropertyRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155TokenPropertyRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155TokenPropertyResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenPropertyResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155TokenPropertyCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155TokenPropertyCompleteBP, FVyUpdateErc1155TokenPropertyResponse, Result);
