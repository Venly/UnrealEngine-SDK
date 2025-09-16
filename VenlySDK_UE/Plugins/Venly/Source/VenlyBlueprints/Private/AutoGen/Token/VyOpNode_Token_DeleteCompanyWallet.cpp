#include "AutoGen/Token/VyOpNode_Token_DeleteCompanyWallet.h"
#include "Autogen/VyTokenAPI_BP.h"


UClass* UVyOpNode_Token_DeleteCompanyWallet::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_DeleteCompanyWallet::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Token_DeleteCompanyWallet::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_DeleteCompanyWallet::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, DeleteCompanyWallet);
}

FName UVyOpNode_Token_DeleteCompanyWallet::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_DeleteCompanyWallet::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_DeleteCompanyWallet::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
