#include "AutoGen/Wallet/VyOpNode_Wallet_DecodeContract.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyDecodeContract_Wallet.h"

UClass* UVyOpNode_Wallet_DecodeContract::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_DecodeContract::GetResponseType() const
{
	return FVyDecodeContractResponse::StaticStruct();
}

FName UVyOpNode_Wallet_DecodeContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_DecodeContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, DecodeContract);
}

FName UVyOpNode_Wallet_DecodeContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_DecodeContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_DecodeContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
