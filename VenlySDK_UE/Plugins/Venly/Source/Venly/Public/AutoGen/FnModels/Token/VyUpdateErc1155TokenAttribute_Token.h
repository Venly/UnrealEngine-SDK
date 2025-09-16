#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyUpdateErc1155TokenAttribute_Token.generated.h"

/**
* Request Parameters [FVyUpdateErc1155TokenAttributeRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenAttributeRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Can be one of these: **property | stat | boost** */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyTokenAttributeType Type;
	/** Value of the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Max value for the attribute */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString MaxValue;

};

/**
* Class Reference [UVyUpdateErc1155TokenAttributeRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateErc1155TokenAttributeRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateErc1155TokenAttributeRequestRef* ToObject(const FVyUpdateErc1155TokenAttributeRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateErc1155TokenAttributeRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateErc1155TokenAttributeRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateErc1155TokenAttributeRequest Data{};
};

/**
* Response Parameters [FVyUpdateErc1155TokenAttributeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateErc1155TokenAttributeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateErc1155TokenAttributeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateErc1155TokenAttributeCompleteBP, FVyUpdateErc1155TokenAttributeResponse, Result);
