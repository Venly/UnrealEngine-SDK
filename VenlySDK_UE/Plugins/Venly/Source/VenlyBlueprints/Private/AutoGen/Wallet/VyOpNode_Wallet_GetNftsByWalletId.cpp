#include "AutoGen/Wallet/VyOpNode_Wallet_GetNftsByWalletId.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetNftsByWalletId_Wallet.h"

UClass* UVyOpNode_Wallet_GetNftsByWalletId::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetNftsByWalletId::GetResponseType() const
{
	return FVyGetNftsByWalletIdResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetNftsByWalletId::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetNftsByWalletId::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetNftsByWalletId);
}

FName UVyOpNode_Wallet_GetNftsByWalletId::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetNftsByWalletId::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetNftsByWalletId::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
