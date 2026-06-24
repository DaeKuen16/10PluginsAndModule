// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TemporaryActor.generated.h"

// 콘텐츠 브라우저의 C++ Classes 트리에 노출되는 플러그인 소속 액터.
UCLASS()
class TEMPORARY_API ATemporaryActor : public AActor
{
	GENERATED_BODY()

public:
	ATemporaryActor();

protected:
	virtual void BeginPlay() override;
};
