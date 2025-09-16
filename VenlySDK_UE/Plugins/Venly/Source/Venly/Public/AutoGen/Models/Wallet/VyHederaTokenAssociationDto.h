#pragma once
#include "Models/VyCoreModels.h"
#include "VyHederaTokenAssociationDto.generated.h"

/**
* Model [FVyHederaTokenAssociationDto]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyHederaTokenAssociationDto : public FVyDTO
{
	GENERATED_BODY()

	/** The public wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FString Address;
	/** Number of max auto - associations. (_Without needing to associate the token first_) */
	UPROPERTY(BlueprintReadWrite, Category="Venly") int64 MaxTokenAutoAssociations;
	/** List of associated tokens with your wallet address */
	UPROPERTY(BlueprintReadWrite, Category="Venly") TArray<FString> Tokens;

};

/**
* Class Reference [UVyHederaTokenAssociationDtoRef]
*/
UCLASS()
class VENLY_API UVyHederaTokenAssociationDtoRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyHederaTokenAssociationDtoRef* ToObject(const FVyHederaTokenAssociationDto& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyHederaTokenAssociationDtoRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyHederaTokenAssociationDto& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyHederaTokenAssociationDto Data{};
};
