// Fill out your copyright notice in the Description page of Project Settings.


#include "VyProviderExtensions.h"
#include "VyCore.h"

void UVyProviderExtensions::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	VenlyCore = Cast<UVyCore>(Collection.InitializeDependency(UVyCore::StaticClass()));
}