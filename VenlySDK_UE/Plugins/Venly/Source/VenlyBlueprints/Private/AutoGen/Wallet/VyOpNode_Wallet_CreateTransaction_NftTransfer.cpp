#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_NftTransfer.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_NftTransfer_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetResponseType() const
{
	return FVyCreateTransaction_NftTransferResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_NftTransfer);
}

FName UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_NftTransfer::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
