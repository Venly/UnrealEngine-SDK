#include "AutoGen/Wallet/VyOpNode_Wallet_GetBlockchainInfo.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetBlockchainInfo_Wallet.h"

UClass* UVyOpNode_Wallet_GetBlockchainInfo::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetBlockchainInfo::GetResponseType() const
{
	return FVyGetBlockchainInfoResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetBlockchainInfo::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetBlockchainInfo::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetBlockchainInfo);
}

FName UVyOpNode_Wallet_GetBlockchainInfo::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetBlockchainInfo::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetBlockchainInfo::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
