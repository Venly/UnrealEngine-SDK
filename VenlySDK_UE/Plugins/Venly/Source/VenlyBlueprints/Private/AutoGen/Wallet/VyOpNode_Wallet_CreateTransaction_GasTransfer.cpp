#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_GasTransfer.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_GasTransfer_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetResponseType() const
{
	return FVyCreateTransaction_GasTransferResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_GasTransfer);
}

FName UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_GasTransfer::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
