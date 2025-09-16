#include "AutoGen/Wallet/VyOpNode_Wallet_ExecuteTransactionByUuid.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyExecuteTransactionByUuid_Wallet.h"

UClass* UVyOpNode_Wallet_ExecuteTransactionByUuid::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ExecuteTransactionByUuid::GetResponseType() const
{
	return FVyExecuteTransactionByUuidResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ExecuteTransactionByUuid::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ExecuteTransactionByUuid::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ExecuteTransactionByUuid);
}

FName UVyOpNode_Wallet_ExecuteTransactionByUuid::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ExecuteTransactionByUuid::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ExecuteTransactionByUuid::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
