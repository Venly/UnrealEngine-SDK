#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptFloat.h"
#include "Autogen/Optionals/VyOptString.h"
#include "VyRoyaltiesReceiverDto.generated.h"

/**
* Model [FVyRoyaltiesReceiverDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyRoyaltiesReceiverDto : public FVyDTO
{
	GENERATED_BODY()

	/** The percentage royalties that will be paid out automatically with each succeeding sale of an NFT in the secondary market. The royalty percentage can only contain up to 2 decimals. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptFloat Percentage;
	/** The recipient wallet address where the royalties will be transferred. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Receiver;

};

/**
* Class Reference [UVyRoyaltiesReceiverDtoRef]
*/
UCLASS()
class VENLY_API UVyRoyaltiesReceiverDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyRoyaltiesReceiverDtoRef* ToObject(const FVyRoyaltiesReceiverDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyRoyaltiesReceiverDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyRoyaltiesReceiverDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyRoyaltiesReceiverDto Data{};
};
