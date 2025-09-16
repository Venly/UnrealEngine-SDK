#include "AutoGen/Wallet/VyOpNode_Wallet_ReadContract.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyReadContract_Wallet.h"

UClass* UVyOpNode_Wallet_ReadContract::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ReadContract::GetResponseType() const
{
	return FVyReadContractResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ReadContract::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ReadContract::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ReadContract);
}

FName UVyOpNode_Wallet_ReadContract::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ReadContract::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ReadContract::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
