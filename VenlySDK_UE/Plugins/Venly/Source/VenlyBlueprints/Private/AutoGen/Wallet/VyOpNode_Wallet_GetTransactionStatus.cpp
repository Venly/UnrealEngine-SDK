#include "AutoGen/Wallet/VyOpNode_Wallet_GetTransactionStatus.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetTransactionStatus_Wallet.h"

UClass* UVyOpNode_Wallet_GetTransactionStatus::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetTransactionStatus::GetResponseType() const
{
	return FVyGetTransactionStatusResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetTransactionStatus::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetTransactionStatus::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetTransactionStatus);
}

FName UVyOpNode_Wallet_GetTransactionStatus::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetTransactionStatus::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetTransactionStatus::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
