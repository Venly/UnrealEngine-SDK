#include "AutoGen/Wallet/VyOpNode_Wallet_CreateSigningMethod_EmergencyCode.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_EmergencyCode_Wallet.h"

UClass* UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetResponseType() const
{
	return FVyCreateSigningMethod_EmergencyCodeResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateSigningMethod_EmergencyCode);
}

FName UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateSigningMethod_EmergencyCode::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
