#include "AutoGen/Wallet/VyVarNode_Wallet_BuildSignatureRequestVariant.h"
#include "Autogen/Models/Wallet/VyBuildSignatureRequestVariant.h"
#include "Autogen/VyEnums_generated.h"

UScriptStruct* UVyVarNode_Wallet_BuildSignatureRequestVariant::GetVariantStruct() const
{
	return FVyBuildSignatureRequestVariant::StaticStruct();
}

UEnum* UVyVarNode_Wallet_BuildSignatureRequestVariant::GetDiscriminatorEnum() const
{
	return StaticEnum<EVyBuildSignatureRequestType>();
}


