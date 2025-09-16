#include "AutoGen/Wallet/VyOpNode_Wallet_ExecuteTransaction.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyExecuteTransaction_Wallet.h"

UClass* UVyOpNode_Wallet_ExecuteTransaction::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ExecuteTransaction::GetResponseType() const
{
	return FVyExecuteTransactionResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ExecuteTransaction::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ExecuteTransaction::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ExecuteTransaction);
}

FName UVyOpNode_Wallet_ExecuteTransaction::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ExecuteTransaction::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ExecuteTransaction::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
