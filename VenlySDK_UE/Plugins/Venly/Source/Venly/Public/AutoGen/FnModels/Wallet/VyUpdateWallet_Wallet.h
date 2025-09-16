#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Optionals/VyOptBool.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyUpdateWallet_Wallet.generated.h"

/**
* Request Parameters [FVyUpdateWalletRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateWalletRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Human-readable description of the wallet's purpose or contents */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Description;
	/** Designates this wallet as the primary/default wallet for the user */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Primary;
	/** Archives the wallet, making it read-only and hidden from API endpoints */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptBool Archived;
	/** Unique identifier or alias for the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Identifier;

};

/**
* Class Reference [UVyUpdateWalletRequestRef]
*/
UCLASS()
class VENLY_API UVyUpdateWalletRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyUpdateWalletRequestRef* ToObject(const FVyUpdateWalletRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyUpdateWalletRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyUpdateWalletRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyUpdateWalletRequest Data{};
};

/**
* Response Parameters [FVyUpdateWalletResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyUpdateWalletResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnUpdateWalletCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnUpdateWalletCompleteBP, FVyUpdateWalletResponse, Result);
