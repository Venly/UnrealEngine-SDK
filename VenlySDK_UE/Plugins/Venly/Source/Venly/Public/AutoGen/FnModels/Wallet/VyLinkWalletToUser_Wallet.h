#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyLinkWalletToUser_Wallet.generated.h"

/**
* Request Parameters [FVyLinkWalletToUserRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLinkWalletToUserRequest : public FVyDTO
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;

};

/**
* Class Reference [UVyLinkWalletToUserRequestRef]
*/
UCLASS()
class VENLY_API UVyLinkWalletToUserRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyLinkWalletToUserRequestRef* ToObject(const FVyLinkWalletToUserRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyLinkWalletToUserRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyLinkWalletToUserRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyLinkWalletToUserRequest Data{};
};

/**
* Response Parameters [FVyLinkWalletToUserResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyLinkWalletToUserResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnLinkWalletToUserCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnLinkWalletToUserCompleteBP, FVyLinkWalletToUserResponse, Result);
