#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptCreateSigningMethodRequestVariant.h"
#include "Autogen/Models/Wallet/VyUserDto.h"
#include "VyCreateUser_Wallet.generated.h"

/**
* Request Parameters [FVyCreateUserRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateUserRequest : public FVyDTO
{
	GENERATED_BODY()

	/** A keyword to identify or group your users together. This can be used later to filter out specific users based on this reference */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Reference;
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptCreateSigningMethodRequestVariant SigningMethod;

};

/**
* Class Reference [UVyCreateUserRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateUserRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateUserRequestRef* ToObject(const FVyCreateUserRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateUserRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateUserRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateUserRequest Data{};
};

/**
* Response Parameters [FVyCreateUserResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateUserResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyUserDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateUserCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateUserCompleteBP, FVyCreateUserResponse, Result);
