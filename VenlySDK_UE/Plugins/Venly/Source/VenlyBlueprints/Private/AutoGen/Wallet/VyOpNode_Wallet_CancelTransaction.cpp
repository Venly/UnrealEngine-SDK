#include "AutoGen/Wallet/VyOpNode_Wallet_CancelTransaction.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCancelTransaction_Wallet.h"

UClass* UVyOpNode_Wallet_CancelTransaction::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CancelTransaction::GetResponseType() const
{
	return FVyCancelTransactionResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CancelTransaction::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CancelTransaction::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CancelTransaction);
}

FName UVyOpNode_Wallet_CancelTransaction::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CancelTransaction::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CancelTransaction::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
