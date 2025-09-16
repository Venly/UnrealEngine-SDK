#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/VyEnums_generated.h"
#include "Autogen/Models/Wallet/VyWalletDto.h"
#include "VyCreateWallet_Wallet.generated.h"

/**
* Request Parameters [FVyCreateWalletRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateWalletRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Human-readable description explaining the wallet's intended purpose or usage context */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Description;
	/** The blockchain on which to create the wallet */
	UPROPERTY(BlueprintReadWrite, Category="Venly") EVyChain Chain;
	/** The `UUID` of the user who you want to link this wallet to */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString UserId;
	/** Optional custom identifier for wallet organization, grouping, or integration with external systems */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Identifier;

	virtual ~FVyCreateWalletRequest() = default;
	virtual bool HasPropertyLUT() const override { return true; }
	virtual const TMap<FName, FName>& GetPropertyLUT() const override;
};

/**
* Class Reference [UVyCreateWalletRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateWalletRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateWalletRequestRef* ToObject(const FVyCreateWalletRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateWalletRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateWalletRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateWalletRequest Data{};
};

/**
* Response Parameters [FVyCreateWalletResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateWalletResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") FVyWalletDto Result;
};

/**
* OnComplete Delegate [FVyOnCreateWalletCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateWalletCompleteBP, FVyCreateWalletResponse, Result);
