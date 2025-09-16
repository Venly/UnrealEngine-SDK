#include "AutoGen/Wallet/VyOpNode_Wallet_GetTransactions.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetTransactions_Wallet.h"

UClass* UVyOpNode_Wallet_GetTransactions::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetTransactions::GetResponseType() const
{
	return FVyGetTransactionsResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetTransactions::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetTransactions::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetTransactions);
}

FName UVyOpNode_Wallet_GetTransactions::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetTransactions::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetTransactions::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
