#include "AutoGen/Wallet/VyOpNode_Wallet_CreateTransaction_ContractExecution.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateTransaction_ContractExecution_Wallet.h"

UClass* UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetResponseType() const
{
	return FVyCreateTransaction_ContractExecutionResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateTransaction_ContractExecution);
}

FName UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateTransaction_ContractExecution::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
