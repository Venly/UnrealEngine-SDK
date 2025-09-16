#include "AutoGen/Wallet/VyVarNode_Wallet_SignatureVariant.h"
#include "Autogen/Models/Wallet/VySignatureVariant.h"
#include "Autogen/VyEnums_generated.h"

UScriptStruct* UVyVarNode_Wallet_SignatureVariant::GetVariantStruct() const
{
	return FVySignatureVariant::StaticStruct();
}

UEnum* UVyVarNode_Wallet_SignatureVariant::GetDiscriminatorEnum() const
{
	return StaticEnum<EVySignatureType>();
}


