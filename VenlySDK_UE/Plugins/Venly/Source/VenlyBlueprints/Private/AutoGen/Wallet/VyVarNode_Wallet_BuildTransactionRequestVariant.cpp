#include "AutoGen/Wallet/VyVarNode_Wallet_BuildTransactionRequestVariant.h"
#include "Autogen/Models/Wallet/VyBuildTransactionRequestVariant.h"
#include "Autogen/VyEnums_generated.h"

UScriptStruct* UVyVarNode_Wallet_BuildTransactionRequestVariant::GetVariantStruct() const
{
	return FVyBuildTransactionRequestVariant::StaticStruct();
}

UEnum* UVyVarNode_Wallet_BuildTransactionRequestVariant::GetDiscriminatorEnum() const
{
	return StaticEnum<EVyTransferType>();
}


