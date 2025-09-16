#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Token/VyMetadataDto.h"
#include "VyAddErc1155TokenAttribute_Token.generated.h"

/**
* Request Parameters [FVyAddErc1155TokenAttributeRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAddErc1155TokenAttributeRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The stats section is used to display certain stats and metrics, such as the level of a certain item, and the amount of defense, power, or top speed a certain item possesses. When a stat also has a max value defined it will be visualized as a progress bar, otherwise, it will be shown as a card. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Type;
	/** Name of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Name;
	/** Value of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** The maximum value of the stat */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString MaxValue;

};

/**
* Class Reference [UVyAddErc1155TokenAttributeRequestRef]
*/
UCLASS()
class VENLY_API UVyAddErc1155TokenAttributeRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyAddErc1155TokenAttributeRequestRef* ToObject(const FVyAddErc1155TokenAttributeRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyAddErc1155TokenAttributeRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyAddErc1155TokenAttributeRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyAddErc1155TokenAttributeRequest Data{};
};

/**
* Response Parameters [FVyAddErc1155TokenAttributeResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyAddErc1155TokenAttributeResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyMetadataDto Result;
};

/**
* OnComplete Delegate [FVyOnAddErc1155TokenAttributeCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnAddErc1155TokenAttributeCompleteBP, FVyAddErc1155TokenAttributeResponse, Result);
