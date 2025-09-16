#include "AutoGen/Wallet/VyOpNode_Wallet_CreateSigningMethod_Password.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Password_Wallet.h"

UClass* UVyOpNode_Wallet_CreateSigningMethod_Password::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateSigningMethod_Password::GetResponseType() const
{
	return FVyCreateSigningMethod_PasswordResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateSigningMethod_Password::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Password::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateSigningMethod_Password);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Password::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Password::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Password::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
