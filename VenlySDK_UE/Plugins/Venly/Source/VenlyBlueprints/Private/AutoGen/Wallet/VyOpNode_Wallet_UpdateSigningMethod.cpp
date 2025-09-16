#include "AutoGen/Wallet/VyOpNode_Wallet_UpdateSigningMethod.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyUpdateSigningMethod_Wallet.h"

UClass* UVyOpNode_Wallet_UpdateSigningMethod::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_UpdateSigningMethod::GetResponseType() const
{
	return FVyUpdateSigningMethodResponse::StaticStruct();
}

FName UVyOpNode_Wallet_UpdateSigningMethod::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_UpdateSigningMethod::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, UpdateSigningMethod);
}

FName UVyOpNode_Wallet_UpdateSigningMethod::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_UpdateSigningMethod::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_UpdateSigningMethod::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
