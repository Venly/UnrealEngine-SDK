#include "AutoGen/Wallet/VyOpNode_Wallet_ImportWallet_Migration.h"
#include "Autogen/VyWalletAPI_BP.h"
#include "Autogen/FnModels/Wallet/VyImportWallet_Migration_Wallet.h"

UClass* UVyOpNode_Wallet_ImportWallet_Migration::GetApiClass() const
{
	return UVyWalletAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Wallet_ImportWallet_Migration::GetResponseType() const
{
	return FVyImportWallet_MigrationResponse::StaticStruct();
}

FName UVyOpNode_Wallet_ImportWallet_Migration::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, Get);
}

FName UVyOpNode_Wallet_ImportWallet_Migration::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyWalletAPI_BP, ImportWallet_Migration);
}

FName UVyOpNode_Wallet_ImportWallet_Migration::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Wallet_ImportWallet_Migration::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Wallet_ImportWallet_Migration::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
