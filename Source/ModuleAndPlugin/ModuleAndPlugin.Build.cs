// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class ModuleAndPlugin : ModuleRules
{
	public ModuleAndPlugin(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });

		// Test 모듈은 .cpp(캐릭터 BeginPlay)에서만 참조하므로 Private 종속성으로 추가
		PrivateDependencyModuleNames.AddRange(new string[] { "Test" });
	}
}
