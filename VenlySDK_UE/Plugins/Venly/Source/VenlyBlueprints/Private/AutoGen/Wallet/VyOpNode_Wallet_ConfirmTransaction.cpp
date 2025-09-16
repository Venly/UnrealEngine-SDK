#include "AutoGen/Wallet/VyOpNode_Wallet_ConfirmTransaction.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyConfirmTransaction_Wallet.h"

UClass* UVyOpNode_Wallet_ConfirmTransaction::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ConfirmTransaction::GetResponseType() const
{
	return FVyConfirmTransactionResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ConfirmTransaction::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ConfirmTransaction::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ConfirmTransaction);
}

FName UVyOpNode_Wallet_ConfirmTransaction::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ConfirmTransaction::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ConfirmTransaction::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
