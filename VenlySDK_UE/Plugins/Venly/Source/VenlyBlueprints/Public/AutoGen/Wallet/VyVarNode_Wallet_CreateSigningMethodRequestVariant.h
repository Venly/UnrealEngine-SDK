#pragma once

#include "CoreMinimal.h"
#include "VyNode_Variant.h"
#include "VyVarNode_Wallet_CreateSigningMethodRequestVariant.generated.h"

UCLASS()
class VENLYBLUEPRINTS_API UVyVarNode_Wallet_CreateSigningMethodRequestVariant : public UVyNode_Variant
{
	GENERATED_BODY()

protected:
	virtual UScriptStruct* GetVariantStruct() const override;
	virtual UEnum* GetDiscriminatorEnum() const override;
	virtual FName GetInnerDiscriminatorPropertyName() const override { return TEXT("Type"); }
	virtual FText GetMenuCategory() const override { return FText::FromString(TEXT("Venly | Wallet | Variants")); }
	virtual FText GetNodeTitle(ENodeTitleType::Type) const override
	{
		return FText::FromString(TEXT("[Variant] Create FVyCreateSigningMethodRequestVariant"));
	}
};
