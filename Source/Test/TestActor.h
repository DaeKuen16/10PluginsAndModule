// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TestActor.generated.h"

// TEST_API : 다른 모듈(ModuleAndPlugin)에서 이 클래스를 참조할 수 있도록 export.
UCLASS()
class TEST_API ATestActor : public AActor
{
	GENERATED_BODY()

public:
	ATestActor();

protected:
	virtual void BeginPlay() override;
};
