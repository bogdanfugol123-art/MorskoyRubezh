using UnrealBuildTool;

public class MorskoyRubezhEditorTarget : TargetRules
{
    public MorskoyRubezhEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("MorskoyRubezh");
    }
}
