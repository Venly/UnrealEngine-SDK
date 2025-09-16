#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_Transfer.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_Transfer_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_Transfer::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_Transfer::GetResponseType() const
{
	return FVyCreateTransaction_TransferResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_Transfer::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_Transfer::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_Transfer);
}

FName UVyOpNode_Wallet_CreateTransaction_Transfer::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_Transfer::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_Transfer::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
