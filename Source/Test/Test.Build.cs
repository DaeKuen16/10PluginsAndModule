// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Test : ModuleRules
{
	public Test(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		// 헤더가 Public/Private 폴더 없이 모듈 루트에 평평하게 있으므로,
		// 다른 모듈에서 TestActor.h 등을 include할 수 있도록 모듈 루트를 공개 include 경로로 노출.
		PublicIncludePaths.Add(ModuleDirectory);

		// Header(.h) + Source(.cpp) 양쪽에서 사용하는 모듈
		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine" });

		// Source(.cpp)에서만 사용하는 모듈
		PrivateDependencyModuleNames.AddRange(new string[] { });
	}
}
