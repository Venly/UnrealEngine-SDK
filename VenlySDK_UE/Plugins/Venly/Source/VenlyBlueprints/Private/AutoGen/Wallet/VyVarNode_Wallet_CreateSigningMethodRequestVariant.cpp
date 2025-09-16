#include "AutoGen/Wallet/VyVarNode_Wallet_CreateSigningMethodRequestVariant.h"
#include "Autogen/Models/Wallet/VyCreateSigningMethodRequestVariant.h"
#include "Autogen/VyEnums_generated.h"

UScriptStruct* UVyVarNode_Wallet_CreateSigningMethodRequestVariant::GetVariantStruct() const
{
	return FVyCreateSigningMethodRequestVariant::StaticStruct();
}

UEnum* UVyVarNode_Wallet_CreateSigningMethodRequestVariant::GetDiscriminatorEnum() const
{
	return StaticEnum<EVySigningMethodType>();
}


