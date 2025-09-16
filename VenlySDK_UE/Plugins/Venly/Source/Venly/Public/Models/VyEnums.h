// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

//template< typename T >
//FString EnumToString(T EnumValue)
//{
//	static_assert(TIsUEnumClass< T >::Value, "'T' template parameter to EnumToString must be a valid UEnum");
//	return StaticEnum< T >()->GetNameStringByIndex(static_cast<int32>(EnumValue));
//}

UENUM(BlueprintType)
enum class EVyHttpContentType : uint8
{
	None,
	Json,
	Form
};

UENUM(BlueprintType)
enum class EVyRequestState : uint8
{
	None,
	Initiating,
	Processing,
	Queued,
	Complete
};

UENUM(BlueprintType)
enum class EVyEnvironment : uint8
{
	Sandbox,
	Production
};

UENUM(BlueprintType)
enum class EVyApiEndpoint : uint8
{
	None,
	Auth,
	Wallet,
	Nft,
	Token,
	Pay,
	Extension
};

UENUM(BlueprintType)
enum class EVyProviderType : uint8
{
	None,
	DevMode,
	PlayFab,
	Beamable,
	Custom
};