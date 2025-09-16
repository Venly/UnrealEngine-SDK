#include "AutoGen/Wallet/VyOpNode_Wallet_GetWalletsContainingTokenIdFrom.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetWalletsContainingTokenIdFrom_Wallet.h"

UClass* UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetResponseType() const
{
	return FVyGetWalletsContainingTokenIdFromResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetWalletsContainingTokenIdFrom);
}

FName UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetWalletsContainingTokenIdFrom::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
