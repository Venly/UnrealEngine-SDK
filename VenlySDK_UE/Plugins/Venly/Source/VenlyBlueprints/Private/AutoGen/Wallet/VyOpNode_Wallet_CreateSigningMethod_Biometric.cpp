#include "AutoGen/Wallet/VyOpNode_Wallet_CreateSigningMethod_Biometric.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyCreateSigningMethod_Biometric_Wallet.h"

UClass* UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetResponseType() const
{
	return FVyCreateSigningMethod_BiometricResponse::StaticStruct();
}

FName UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, CreateSigningMethod_Biometric);
}

FName UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_CreateSigningMethod_Biometric::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
