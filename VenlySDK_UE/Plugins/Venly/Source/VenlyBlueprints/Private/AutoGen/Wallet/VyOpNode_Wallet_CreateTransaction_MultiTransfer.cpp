#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_MultiTransfer.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_MultiTransfer_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetResponseType() const
{
	return FVyCreateTransaction_MultiTransferResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_MultiTransfer);
}

FName UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_MultiTransfer::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
