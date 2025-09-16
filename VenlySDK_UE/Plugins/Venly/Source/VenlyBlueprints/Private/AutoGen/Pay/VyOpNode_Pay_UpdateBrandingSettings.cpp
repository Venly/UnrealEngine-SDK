#include "AutoGen/Pay/VyOpNode_Pay_UpdateBrandingSettings.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyUpdateBrandingSettings_Pay.h"

UClass* UVyOpNode_Pay_UpdateBrandingSettings::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_UpdateBrandingSettings::GetResponseType() const
{
	return FVyApiUnitResponse::StaticStruct();
}

FName UVyOpNode_Pay_UpdateBrandingSettings::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_UpdateBrandingSettings::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, UpdateBrandingSettings);
}

FName UVyOpNode_Pay_UpdateBrandingSettings::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_UpdateBrandingSettings::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_UpdateBrandingSettings::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
