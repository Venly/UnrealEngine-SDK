// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "Utils/VyLoggerDefines.h"
#include "Models/VyCoreModels.h"
#include "Models/VyProviderExtensionModels.h"

#include "VyProviderExtensions.generated.h"

class UVyCore;

/**
 * 
 */
UCLASS()
class VENLY_API UVyProviderExtensions : public UEngineSubsystem
{
	GENERATED_BODY()
	/**
		* @brief Initialize this subsystem
		*/
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;

	UPROPERTY()
	UVyCore* VenlyCore;

public:
	/** Used by a helper blueprint node so that you can easily chain requests in BP-land. */
	UFUNCTION(BlueprintPure, BlueprintInternalUseOnly, Category = "Venly|Provider")
	static UVyProviderExtensions* Get() { return GEngine->GetEngineSubsystem<UVyProviderExtensions>(); }
};
