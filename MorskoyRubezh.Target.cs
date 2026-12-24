using UnrealBuildTool;

public class MorskoyRubezhTarget : TargetRules
{
    public MorskoyRubezhTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("MorskoyRubezh");
    }
}
