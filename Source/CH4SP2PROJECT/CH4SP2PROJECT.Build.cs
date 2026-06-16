// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class CH4SP2PROJECT : ModuleRules
{
	public CH4SP2PROJECT(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "Test", "Temporary" });
	}
}
