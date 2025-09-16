#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyUserReferenceDto.h"
#include "VyUpdateUserReference_Wallet.generated.h"

/**
* Request Parameters [FVyUpdateUserReferenceRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateUserReferenceRequest : public FVyDTO
{
	GENERATED_BODY()

	/** The new `reference` identifier for the user */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Reference;

};

/**
* Class Reference [UVyUpdateUserReferenceRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateUserReferenceRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateUserReferenceRequestRef* ToObject(const FVyUpdateUserReferenceRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateUserReferenceRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateUserReferenceRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateUserReferenceRequest Data{};
};

/**
* Response Parameters [FVyUpdateUserReferenceResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateUserReferenceResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyUserReferenceDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateUserReferenceCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateUserReferenceCompleteBP, FVyUpdateUserReferenceResponse, Result);
