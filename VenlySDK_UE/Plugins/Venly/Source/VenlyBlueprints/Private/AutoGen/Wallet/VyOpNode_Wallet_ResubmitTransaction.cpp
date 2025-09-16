#include "AutoGen/Wallet/VyOpNode_Wallet_ResubmitTransaction.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyResubmitTransaction_Wallet.h"

UClass* UVyOpNode_Wallet_ResubmitTransaction::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ResubmitTransaction::GetResponseType() const
{
	return FVyResubmitTransactionResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ResubmitTransaction::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ResubmitTransaction::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ResubmitTransaction);
}

FName UVyOpNode_Wallet_ResubmitTransaction::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ResubmitTransaction::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ResubmitTransaction::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
