// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Ai_Programming : ModuleRules
{
	public Ai_Programming(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "AIModule", "EnhancedInput", "NavigationSystem" });
	}
}
