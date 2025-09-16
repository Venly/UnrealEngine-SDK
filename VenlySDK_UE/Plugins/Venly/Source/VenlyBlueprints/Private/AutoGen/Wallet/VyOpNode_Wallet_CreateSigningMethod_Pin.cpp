#include "AutoGen/Wallet/VyOpNode_Wallet_CreateSigningMethod_Pin.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Pin_Wallet.h"

UClass* UVyOpNode_Wallet_CreateSigningMethod_Pin::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateSigningMethod_Pin::GetResponseType() const
{
	return FVyCreateSigningMethod_PinResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateSigningMethod_Pin::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Pin::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateSigningMethod_Pin);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Pin::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Pin::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Pin::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
