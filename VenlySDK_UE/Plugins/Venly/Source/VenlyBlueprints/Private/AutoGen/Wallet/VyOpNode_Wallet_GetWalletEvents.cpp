#include "AutoGen/Wallet/VyOpNode_Wallet_GetWalletEvents.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyGetWalletEvents_Wallet.h"

UClass* UVyOpNode_Wallet_GetWalletEvents::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_GetWalletEvents::GetResponseType() const
{
	return FVyGetWalletEventsResponse::StaticStruct();
}

FName UVyOpNode_Wallet_GetWalletEvents::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_GetWalletEvents::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, GetWalletEvents);
}

FName UVyOpNode_Wallet_GetWalletEvents::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_GetWalletEvents::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_GetWalletEvents::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
