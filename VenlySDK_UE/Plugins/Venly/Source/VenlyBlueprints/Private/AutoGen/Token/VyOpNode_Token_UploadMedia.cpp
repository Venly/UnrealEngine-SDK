#include "AutoGen/Token/VyOpNode_Token_UploadMedia.h"
#include "Autogen/VyTokenAPI_BP.h"
#include "Autogen/FnModels/Token/VyUploadMedia_Token.h"

UClass* UVyOpNode_Token_UploadMedia::GetApiClass() const
{
	return UVyTokenAPI_BP::StaticClass();
}

UScriptStruct* UVyOpNode_Token_UploadMedia::GetResponseType() const
{
	return FVyUploadMediaResponse::StaticStruct();
}

FName UVyOpNode_Token_UploadMedia::GetSelfFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, Get);
}

FName UVyOpNode_Token_UploadMedia::GetRequestFunctionName() const
{
	return GET_FUNCTION_NAME_CHECKED(UVyTokenAPI_BP, UploadMedia);
}

FName UVyOpNode_Token_UploadMedia::GetOnCompleteDelegateName() const
{
	return NAME_OnCompleteDelegate;
}

FName UVyOpNode_Token_UploadMedia::GetApiName() const
{
	return NAME_ApiName;
}

FName UVyOpNode_Token_UploadMedia::GetAuthoredName() const
{
	return NAME_AuthoredName;
}
