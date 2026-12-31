// c5d-cflags: -/EHsc
// Start-up registrations of the game's global Lua functions and console commands: each global object adds one function
// to the registry, together with the function that prints its description.
struct lua_State;

// src: GUESS (confidence: medium)
typedef int (__cdecl *CommandFn_00928400)(lua_State* L);

// src: GUESS (confidence: low)
struct Command_00928400
{
    const char* m_szName;
    int m_iArgs;
    CommandFn_00928400 m_pfnRun;
    CommandFn_00928400 m_pfnHelp;
};

// src: GUESS (confidence: low)
struct CommandRegistry_00928400
{
    Command_00928400 m_aCommands[0x400];
    unsigned int m_uiCount;
    char m_pad4004[0x1000];
    int m_5004;

    // src: GUESS (confidence: low)
    CommandRegistry_00928400() : m_uiCount(0), m_5004(0) {}

    // src: GUESS (confidence: low)
    void Add(const char* szName, CommandFn_00928400 pfnRun, CommandFn_00928400 pfnHelp, int iArgs)
    {
        if (m_uiCount < 0x400)
        {
            Command_00928400& kCommand = m_aCommands[m_uiCount++];
            kCommand.m_szName = szName;
            kCommand.m_pfnRun = pfnRun;
            kCommand.m_pfnHelp = pfnHelp;
            kCommand.m_iArgs = iArgs;
        }
    }
};

// The one registry, made on first use (0x00b4f7f0).
// src: GUESS (confidence: low)
inline CommandRegistry_00928400& GetRegistry_00928400()
{
    static CommandRegistry_00928400 s_kRegistry;
    return s_kRegistry;
}

// src: GUESS (confidence: low)
struct RegisterCommand_00928400
{
    // src: GUESS (confidence: low)
    __forceinline RegisterCommand_00928400(const char* szName, CommandFn_00928400 pfnRun, CommandFn_00928400 pfnHelp)
    {
        GetRegistry_00928400().Add(szName, pfnRun, pfnHelp, -1);
    }
};

// Declares what one registration needs and defines the global object that makes it. The numbers are the addresses of
// the start-up function, the name text and the description function.
#define LUA_COMMAND(LuaName, AtInit, AtText, Function, AtHelp) \
    extern const char g_sz##LuaName##_##AtText[]; \
    int __cdecl Function(lua_State* L); \
    int __cdecl LuaName##Help_##AtHelp(lua_State* L); \
    RegisterCommand_00928400 g_k##LuaName##_##AtInit(g_sz##LuaName##_##AtText, &Function, &LuaName##Help_##AtHelp)

// The command names: src: EXE; the functions: src: GUESS (confidence: medium)
LUA_COMMAND(SetGameViewRenderType, 00928400, 0094e080, Lua_SetGameViewRenderType_004cfa90, 004cfaf0);
LUA_COMMAND(GetGameViewRenderType, 00928460, 0094e0c8, GetGameViewRenderType_004c3170, 004c31e0);
LUA_COMMAND(PublishRecordCommandStreams, 009284c0, 0094e1a0, LuaPublishRecordCommandStreams_004ce7e0, 004ce850);
LUA_COMMAND(TogglePauseGameplay, 00928520, 0094e1e4, LuaTogglePauseGameplay_004c35e0, 004c3640);
LUA_COMMAND(FOW_SetAll, 00928580, 0094e210, LuaFOW_SetAll_004ce900, 004ce920);
LUA_COMMAND(Water_SetAutoReload, 009285e0, 0094e244, LuaWater_SetAutoReload_004c36a0, 004c36f0);
LUA_COMMAND(Water_SetAmplitude, 00928640, 0094e280, LuaWater_SetAmplitude_004c3750, 004c3790);
LUA_COMMAND(Water_SetGradientScale, 009286a0, 0094e2c4, LuaWater_SetGradientScale_004c37f0, 004c3830);
LUA_COMMAND(Water_SetSpeed, 00928700, 0094e2fc, LuaWater_SetSpeed_004c3890, 004c38f0);
LUA_COMMAND(Water_SetFlowParameters, 00928760, 0094e33c, LuaWater_SetFlowParameters_004c3950, 004c3970);
LUA_COMMAND(Water_SetSpec, 00928820, 0094e3a4, LuaWater_SetSpec_004c3aa0, 004c3b40);
LUA_COMMAND(Ice_Reload, 00928880, 0094e3cc, Lua_IceReload_004c1810, 004c3ba0);
LUA_COMMAND(Waves_Reload, 009288e0, 0094e3f8, Lua_ReloadWaves_004c1860, 004c3bf0);
LUA_COMMAND(UnitMoving, 00929280, 00963c10, LuaUnitMoving_005d4700, 005d4720);
LUA_COMMAND(ToggleStrategicView, 00929c80, 00963f48, Lua_ToggleStrategicView_005d5d30, 005d66d0);
LUA_COMMAND(InStrategicView, 00929ce0, 00963f7c, InStrategicView_005d6720, 005d6790);
LUA_COMMAND(ProcessStrategicViewMouseClick, 00929d40, 00963fcc, lProcessStrategicViewMouseClick_005d9f50, 005d9fb0);
LUA_COMMAND(MouseOverStrategicViewResource, 00929da0, 0096402c, Lua_MouseOver_005d8020, 005d8090);
LUA_COMMAND(GetStrategicViewOverlays, 00929e00, 009641a0, LuaGetStrategicViewOverlays_005d5d90, 005d5da0);
LUA_COMMAND(SetStrategicViewOverlay, 00929e60, 009641ec, Lua_Set_005d67e0, 005d6830);
LUA_COMMAND(GetOverlayLegend, 00929ec0, 00964248, LuaGetOverlayLegend_005d77c0, 005d77d0);
LUA_COMMAND(GetStrategicViewIconSettings, 00929f20, 00964438, LuaGetStrategicViewIconSettings_005d5de0, 005d5df0);
LUA_COMMAND(SetStrategicViewIconSetting, 00929f80, 00964490, LuaSetStrategicViewIconSetting_005d6c20, 005d6c70);
LUA_COMMAND(StrategicViewShowFeatures, 0092a000, 009644e4, Lua_ShowFeatures_005d6cd0, 005d6d40);
LUA_COMMAND(StrategicViewShowFogOfWar, 0092a060, 00964538, StrategicViewShowFogOfWar_005d6da0, 005d6e00);
LUA_COMMAND(GetUnitSimHandle, 0092a440, 009685c0, LuaGetUnitSimHandle_0061c1c0, 0061c260);
LUA_COMMAND(TunerSetUnitState, 0092a4a0, 009685fc, LuaTunerSetUnitState_0061d2e0, 0061d300);
LUA_COMMAND(ToGridFromHex, 0092a970, 0096faf0, LuaToGridFromHex_00675e20, 00675e30);
LUA_COMMAND(ToHexFromGrid, 0092a9d0, 0096fb20, LuaToHexFromGrid_00678d30, 00675ee0);
LUA_COMMAND(GridToWorld, 0092aa30, 0096fb48, LuaGridToWorld_00676070, 00676080);
LUA_COMMAND(HexToWorld, 0092aa90, 0096fb6c, LuaHexToWorld_00678d50, 006760c0);
LUA_COMMAND(HexVertexToWorld, 0092aaf0, 0096fba0, LuaHexVertexToWorld_00678d70, 00676120);
LUA_COMMAND(ReloadTextures, 0092ab50, 0096fbd4, LuaReloadTextures_00676180, 006761d0);
LUA_COMMAND(SystemBuildYield, 0092abb0, 0096fc0c, SystemBuildYield_00676230, 00676290);
LUA_COMMAND(IsOnLiveActive, 0092ac10, 0096fc40, LuaIsOnLiveActive_006762e0, 00676320);
LUA_COMMAND(IsSteamActive, 0092ac70, 0096fc70, LuaIsSteamActive_00676370, 006763c0);
LUA_COMMAND(LookUpControl, 0092b580, 00972400, LuaLookUpControl_0067e6b0, 0067e700);
LUA_COMMAND(IsGameCoreBusy, 009317b0, 0099709c, IsGameCoreBusy_00758450, 007584d0);
LUA_COMMAND(setEndTurnTimerLength, 00931810, 009970dc, LuaSetEndTurnTimerLength_00758520, 007585a0);
LUA_COMMAND(getEndTurnTimerLength, 00931870, 00997124, LuaGetEndTurnTimerLength_00758600, 00758680);
LUA_COMMAND(ResetAchievements, 009319b0, 0099cf1c, LuaResetAchievements_0076d1b0, 0076d340);
LUA_COMMAND(SetUnitActionCodeDebug, 00931a80, 009a2644, LuaSetUnitActionCodeDebug_007802f0, 00780310);
LUA_COMMAND(GetSoundScapeInfo, 00931ae0, 009a3cc0, lGetSoundScapeInfo_007893a0, 007893f0);
LUA_COMMAND(GetSoundScapeQuadrantInfo, 00931b40, 009a3d0c, lGetSoundScapeQuadrantInfo_007894d0, 00789520);
LUA_COMMAND(GetSoundInstanceInfo, 00931ba0, 009a3d58, Lua_GetSoundInstanceInfo_007865b0, 00786610);
LUA_COMMAND(GetSoundListenerInfo, 00931c00, 009a3dd8, Lua_GetSoundListenerInfo_00786890, 007868e0);
LUA_COMMAND(Get3DSoundInstanceChannelInfo, 00931c60, 009a3e30, lGet3DSoundInstanceChannelInfo_00786a50, 00786aa0);
LUA_COMMAND(GetCurCivSong, 00931cc0, 009a4ea8, LuaGetCurCivSong_0078e330, 0078e390);
LUA_COMMAND(SaveAudioOptions, 00931db0, 009a54a4, lSaveAudioOptions_007908d0, 00790c30);
LUA_COMMAND(LoadAudioOptions, 00931e10, 009a54e0, lLoadAudioOptions_00790920, 00790c80);
LUA_COMMAND(GetVolumeKnobValue, 00931e70, 009a551c, LuaGetVolumeKnobValue_00790cd0, 00790d50);
LUA_COMMAND(SetVolumeKnobValue, 00931ed0, 009a5558, LuaSetVolumeKnobValue_00791500, 00791580);
LUA_COMMAND(GetVolumeKnobIDFromName, 00931f30, 009a559c, GetVolumeKnobIDFromName_00790db0, 00790e30);
LUA_COMMAND(GetSoundRolloffFactor, 00931f90, 009a57a4, LuaGetSoundRolloffFactor_00791070, 007910e0);
LUA_COMMAND(SetSoundRolloffFactor, 00932000, 009a57ec, LuaSetSoundRolloffFactor_00791130, 00791190);
LUA_COMMAND(GetSpeakerFalloffFactor, 00932060, 009a5834, LuaGetSpeakerFalloffFactor_007911f0, 00791260);
LUA_COMMAND(SetSpeakerFalloffFactor, 009320c0, 009a587c, LuaSetSpeakerFalloffFactor_007912b0, 00791310);
LUA_COMMAND(BeginAudioLogging, 00932120, 009a58bc, Lua_BeginAudioLogging_00792630, 00792690);
LUA_COMMAND(EndAudioLogging, 00932180, 009a58f0, LuaEndAudioLogging_00790b40, 00791370);
LUA_COMMAND(GetAudioLog, 009321e0, 009a5918, lGetAudioLog, 007913e0);
LUA_COMMAND(SaveAudioLog, 00932240, 009a5944, Lua_SaveAudioLog_007921c0, 00792220);
LUA_COMMAND(MemTrackerEnable, 00932300, 009a63a8, LuaMemTrackerEnable_007954e0, 00795540);
LUA_COMMAND(MemTrackerIncrementMarker, 00932360, 009a63f4, Lua_MemTrackerIncrementMarker_007955a0, 00795600);
LUA_COMMAND(MemTrackerDump, 009323c0, 009a6444, LuaMemTrackerDump_00795660, 007956b0);
LUA_COMMAND(MemTrackerDisplayPools, 00932420, 009a649c, Lua_DisplayPools_007958f0, 00795930);
LUA_COMMAND(MemTrackerDumpPools, 00932480, 009a64f0, Lua_MemTrackerDumpPools_00795710, 00795770);
LUA_COMMAND(MemTrackerDumpLeaderheadStats, 009324e0, 009a6544, LuaMemTrackerDumpLeaderheadStats_007957d0, 00795810);
