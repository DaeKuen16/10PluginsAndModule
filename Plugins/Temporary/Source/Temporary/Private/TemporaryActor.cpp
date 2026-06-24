// Copyright Epic Games, Inc. All Rights Reserved.

#include "TemporaryActor.h"
#include "Engine/Engine.h"

ATemporaryActor::ATemporaryActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ATemporaryActor::BeginPlay()
{
	Super::BeginPlay();

	UE_LOG(LogTemp, Warning, TEXT("[Temporary Plugin] ATemporaryActor::BeginPlay - Plugin actor is working!"));

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Cyan,
			TEXT("[Temporary Plugin] ATemporaryActor BeginPlay called!"));
	}
}
