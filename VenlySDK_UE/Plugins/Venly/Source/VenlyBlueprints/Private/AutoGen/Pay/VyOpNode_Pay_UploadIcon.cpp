#include "AutoGen/Pay/VyOpNode_Pay_UploadIcon.h"
#include "Autogen/VyPayAPI_BP.h"
#include "Autogen/FnModels/Pay/VyUploadIcon_Pay.h"

UClass* UVyOpNode_Pay_UploadIcon::GetApiClass() const
{
	return UVyPayAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Pay_UploadIcon::GetResponseType() const
{
	return FVyUploadIconResponse::StaticStruct();
}

FName UVyOpNode_Pay_UploadIcon::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, Get);
}

FName UVyOpNode_Pay_UploadIcon::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyPayAPI_BP, UploadIcon);
}

FName UVyOpNode_Pay_UploadIcon::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Pay_UploadIcon::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Pay_UploadIcon::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
