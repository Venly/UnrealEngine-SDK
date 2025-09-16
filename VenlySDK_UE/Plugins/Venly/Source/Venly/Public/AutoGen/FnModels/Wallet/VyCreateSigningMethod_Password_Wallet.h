#pragma once
#include "Models/VyCoreModels.h"
#include "Autogen/Optionals/VyOptString.h"
#include "Autogen/Models/Wallet/VySigningMethodDto.h"
#include "VyCreateSigningMethod_Password_Wallet.generated.h"

/**
* Request Parameters [FVyCreateSigningMethod_PasswordRequest]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_PasswordRequest : public FVyDTO
{
	GENERATED_BODY()

	/** Secure password for authentication. Can only be added after PIN is set. */
	UPROPERTY(BlueprintReadWrite, Category="Venly") FVyOptString Value;
	/** Authentication method type (first method must be PIN) */
	UPROPERTY(BlueprintReadOnly, Category="Venly") FString Type{TEXT("PASSWORD")};

};

/**
* Class Reference [UVyCreateSigningMethod_PasswordRequestRef]
*/
UCLASS()
class VENLY_API UVyCreateSigningMethod_PasswordRequestRef : public UObject
{
	GENERATED_BODY()
	public:
	UFUNCTION(BlueprintCallable, meta = (WorldContext = "WorldContextObject"))
	static UVyCreateSigningMethod_PasswordRequestRef* ToObject(const FVyCreateSigningMethod_PasswordRequest& _Data, UObject* WorldContextObject)
	{
		auto obj = NewObject<UVyCreateSigningMethod_PasswordRequestRef>(WorldContextObject);
		obj->Data = _Data;
		return obj;
	}
	UFUNCTION(BlueprintCallable, Category="Venly")
	const FVyCreateSigningMethod_PasswordRequest& GetData() const { return Data; }
	private:
	UPROPERTY()
	FVyCreateSigningMethod_PasswordRequest Data{};
};

/**
* Response Parameters [FVyCreateSigningMethod_PasswordResponse]
*/
USTRUCT(BlueprintType)
struct VENLY_API FVyCreateSigningMethod_PasswordResponse : public FVyApiResponse
{
	GENERATED_BODY()
	UPROPERTY(BlueprintReadOnly, Category="Venly") TArray<FVySigningMethodDto> Result;
};

/**
* OnComplete Delegate [FVyOnCreateSigningMethod_PasswordCompleteBP]
*/
UDELEGATE(BlueprintAuthorityOnly)
DECLARE_DYNAMIC_DELEGATE_OneParam(FVyOnCreateSigningMethod_PasswordCompleteBP, FVyCreateSigningMethod_PasswordResponse, Result);
