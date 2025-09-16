#include "AutoGen/Wallet/VyOpNode_Wallet_ValidateWallet.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyValidateWallet_Wallet.h"

UClass* UVyOpNode_Wallet_ValidateWallet::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ValidateWallet::GetResponseType() const
{
	return FVyValidateWalletResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ValidateWallet::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ValidateWallet::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ValidateWallet);
}

FName UVyOpNode_Wallet_ValidateWallet::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ValidateWallet::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ValidateWallet::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
