// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

public class CH4SP2PROJECTTarget : TargetRules
{
	public CH4SP2PROJECTTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V5;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_5;
		ExtraModuleNames.Add("CH4SP2PROJECT");
        ExtraModuleNames.AddRange(new string[] { "CH4SP2PROJECT", "Test" });
    }
}
