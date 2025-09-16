#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_TokenTransfer.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_TokenTransfer_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetResponseType() const
{
	return FVyCreateTransaction_TokenTransferResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_TokenTransfer);
}

FName UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_TokenTransfer::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
