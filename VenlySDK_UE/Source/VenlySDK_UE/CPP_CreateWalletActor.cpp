#include "CPP_CreateWalletActor.h"
#include "Autogen/VyWalletAPI.h"

// Sets default values
ACPP_CreateWalletActor::ACPP_CreateWalletActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void ACPP_CreateWalletActor::CreateVenlyUser() const
{
	FString userPin = TEXT("123456");

	//Create User (+ Create Wallet on Success)
	FVyCreatePinSigningMethodRequest pinSigningMethod{};
	pinSigningMethod.Value = FVyOptString{ userPin };

	FVyCreateSigningMethodRequestVariant userSigningMethod{};
	userSigningMethod.VariantType = EVySigningMethodType::PIN;
	userSigningMethod.Pin = FVyOptCreatePinSigningMethodRequest{ pinSigningMethod };

	FVyCreateUserRequest request{};
	request.Reference = FVyOptString{ TEXT("UE Demo User") };
	request.SigningMethod = FVyOptCreateSigningMethodRequestVariant{ userSigningMethod };

	FVyOnCreateUserComplete handler{};
	handler.BindLambda([this, userPin](FVyCreateUserResponse response)
		{
			if (response.Success) // Success!
			{
				auto msg = TEXT("[CPP] User Created! id=") + response.Result.Id;
				GEngine->AddOnScreenDebugMessage(INDEX_NONE, 10.f, FColor(0, 255, 0), msg);

				//Create UserAuth
				auto signingMethodId = response.Result.SigningMethods[0].Id; //Should be PIN
				auto userAuth = FVyUserAuth{ signingMethodId, userPin };

				//Create Wallet
				CreateVenlyWallet(userAuth, response.Result.Id);
			}
			else //Fail!
			{
				auto errMsg = response.Errors[0].Message;
				auto msg = TEXT("[CPP] User Creation Failed! errMsg=") + errMsg;
				GEngine->AddOnScreenDebugMessage(INDEX_NONE, 10.f, FColor(255, 0, 0), msg);
			}
		});

	//Invoke!
	UVyWalletAPI::Get()->CreateUser(request, handler);
}

void ACPP_CreateWalletActor::CreateVenlyWallet(const FVyUserAuth& userAuth, const FString& userId) const
{
	//The Request
	FVyCreateWalletRequest request{};
	request.Chain = EVyChain::MATIC;
	request.Identifier = FVyOptString{ TEXT("Venly UE Wallet") };
	request.Description = FVyOptString{ TEXT("This is my first wallet!") };
	request.UserId = FVyOptString{ userId };

	//Handler
	FVyOnCreateWalletComplete handler{};
	handler.BindLambda([](FVyCreateWalletResponse response)
		{
			if (response.Success) //Success!
			{
				auto msg = TEXT("[CPP] Wallet Created! addr=") + response.Result.Address;
				GEngine->AddOnScreenDebugMessage(INDEX_NONE, 10.f, FColor(0, 255, 0), msg);
			}
			else //Fail!
			{
				auto errMsg = response.Errors[0].Message;
				auto msg = TEXT("[CPP] Wallet Creation Failed! errMsg=") + errMsg;
				GEngine->AddOnScreenDebugMessage(INDEX_NONE, 10.f, FColor(255, 0, 0), msg);
			}
		});

	//Invoke!
	UVyWalletAPI::Get()->CreateWallet(userAuth, request, handler);
}

// Called when the game starts or when spawned
void ACPP_CreateWalletActor::BeginPlay()
{
	Super::BeginPlay();

	

	
}

// Called every frame
void ACPP_CreateWalletActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

