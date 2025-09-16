#include "AutoGen/Wallet/VyOpNode_Wallet_GetNft.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNft_Wallet.h"

UClass* UVyOpNode_Wallet_GetNft::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNft::GetResponseType() const
{
	return FVyGetNftResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNft::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNft::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNft);
}

FName UVyOpNode_Wallet_GetNft::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNft::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNft::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
