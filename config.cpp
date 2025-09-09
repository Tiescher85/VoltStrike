class CfgPatches
{
    class VoltStrike
    {
        requiredAddons[] = {"DZ_Data","DZ_Scripts"};
    };
};
class CfgMods
{
    class VoltStrike
    {
        dir = "VoltStrike";
        hideName = 1;
        hidePicture = 1;
        name = "VoltStrike";
        author = "Tiescher85";
        version = "0.9.5";
        type = "mod";
        dependencies[] = {"Game","World","Mission"};
        class defs
        {
            class gameScriptModule  { files[] = {"VoltStrike/scripts/3_Game"}; };
            class worldScriptModule { files[] = {"VoltStrike/scripts/4_World"}; };
            class missionScriptModule { files[] = {"VoltStrike/scripts/5_Mission"}; };
        };
    };
};
