#include "AutoGen/Token/VyOpNode_Token_UploadImage.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUploadImage_Token.h"

UClass* UVyOpNode_Token_UploadImage::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UploadImage::GetResponseType() const
{
	return FVyUploadImageResponse::StaticStruct();
}

FName UVyOpNode_Token_UploadImage::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UploadImage::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UploadImage);
}

FName UVyOpNode_Token_UploadImage::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UploadImage::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UploadImage::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
