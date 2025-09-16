#include "AutoGen/Wallet/VyOpNode_Wallet_UpdateWallet.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyUpdateWallet_Wallet.h"

UClass* UVyOpNode_Wallet_UpdateWallet::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_UpdateWallet::GetResponseType() const
{
	return FVyUpdateWalletResponse::StaticStruct();
}

FName UVyOpNode_Wallet_UpdateWallet::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_UpdateWallet::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, UpdateWallet);
}

FName UVyOpNode_Wallet_UpdateWallet::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_UpdateWallet::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_UpdateWallet::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
