#include "AutoGen/Token/VyOpNode_Token_GetCompanyWallets.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyGetCompanyWallets_Token.h"

UClass* UVyOpNode_Token_GetCompanyWallets::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_GetCompanyWallets::GetResponseType() const
{
	return FVyGetCompanyWalletsResponse::StaticStruct();
}

FName UVyOpNode_Token_GetCompanyWallets::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_GetCompanyWallets::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, GetCompanyWallets);
}

FName UVyOpNode_Token_GetCompanyWallets::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_GetCompanyWallets::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_GetCompanyWallets::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
