#include "AutoGen/Wallet/VyOpNode_Wallet_EncodeContract.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyEncodeContract_Wallet.h"

UClass* UVyOpNode_Wallet_EncodeContract::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_EncodeContract::GetResponseType() const
{
	return FVyEncodeContractResponse::StaticStruct();
}

FName UVyOpNode_Wallet_EncodeContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_EncodeContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, EncodeContract);
}

FName UVyOpNode_Wallet_EncodeContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_EncodeContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_EncodeContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
