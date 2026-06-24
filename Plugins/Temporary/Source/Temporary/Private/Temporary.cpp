// Copyright Epic Games, Inc. All Rights Reserved.

#include "Temporary.h"

#define LOCTEXT_NAMESPACE "FTemporaryModule"

void FTemporaryModule::StartupModule()
{
	// 모듈이 메모리에 로드된 직후 실행. 플러그인 초기화 지점.
	UE_LOG(LogTemp, Warning, TEXT("[Temporary Plugin] StartupModule - Temporary plugin loaded!"));
}

void FTemporaryModule::ShutdownModule()
{
	// 모듈 언로드 직전 실행. 정리(clean-up) 지점.
	UE_LOG(LogTemp, Warning, TEXT("[Temporary Plugin] ShutdownModule - Temporary plugin unloaded!"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FTemporaryModule, Temporary)
