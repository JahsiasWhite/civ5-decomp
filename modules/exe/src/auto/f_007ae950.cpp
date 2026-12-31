// c5d-cflags: -/EHsc -/GL +/GS-
// Runs a mod's start-up script: makes a new Lua state, gives it the game's libraries, and loads the script in it.
#include <windows.h>

struct lua_State;
// src: GUESS (confidence: low)
class ValueAt4_00414970
{
public:
    // src: GUESS (confidence: low) [0x00414970]
    unsigned int Get(int iIndex) const;
};
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low) [0x00496290]
    ~PathResource_004d6c60();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetPath() const;

    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class LuaHost_00776970
{
public:
    // src: GUESS (confidence: low) [0x00776970]
    int RunProtected();
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    char m_ac00000[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pLua;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low) [0x007787f0]
void registerLua7787F0(lua_State* pLua, int iKind);
// src: GUESS (confidence: low) [0x007582c0]
int Run_007582c0(int iLua, int iMask);
// src: GUESS (confidence: low) [0x006e0b70]
int RunProtected_00722e00(void* pLua);
// src: GUESS (confidence: low) [0x006747b0]
int OpenLibrary_006747b0(lua_State* pLua);
// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006da600(lua_State* pLua, int (*pfnCall)(lua_State*), void* pArgument);
// src: GUESS (confidence: low) [0x00758820]
int RunProtected_00758820(void* pLua);
// src: GUESS (confidence: low) [0x00762350]
int RegisterUILib_00762350(lua_State* pLua, int iTarget);
// src: GUESS (confidence: low) [0x0076df00]
int RegisterNetworkLib_0076df00(lua_State* pLua, int iTarget);
// src: GUESS (confidence: low) [0x00779900]
int RegisterSteamLib_00779900(lua_State* pLua, int iTarget);
// src: GUESS (confidence: low) [0x007659c0]
int RegisterMatchmakingLib_007659c0(lua_State* pLua, int iTarget);
// src: GUESS (confidence: low) [0x006e3b20]
void RegisterContentManager_006e3b20(lua_State* pLua, void* pTarget);
// src: GUESS (confidence: low) [0x00764240]
int RegisterLocaleLib_00764240(lua_State* pLua, int iTarget);
// src: GUESS (confidence: low) [0x006da600]
int RunProtected_006da600(void* pLua);
// src: GUESS (confidence: low)
class Path_004b2050
{
};
// src: GUESS (confidence: low)
class Object_00777810
{
public:
    // src: GUESS (confidence: low) [0x007769a0]
    bool Run_0067a690(lua_State* pLua, const Path_004b2050& kPath);
};
// src: GUESS (confidence: low)
class ScriptAction_007ae950
{
public:
    // src: GUESS (confidence: low) [0x007ae950]
    bool Run(void* pkMods, const char* szEvent, const ValueAt4_00414970& kValues);
};

bool ScriptAction_007ae950::Run(void* pkMods, const char* szEvent, const ValueAt4_00414970& kValues)
{
    PathResource_004d6c60 kFile = MakePath_004d6df0((const char*)kValues.Get(0));
    if (GetFileAttributesW(kFile.GetPath()) == INVALID_FILE_ATTRIBUTES)
        return false;
    lua_State* pLua = g_pkRegistry_004933d0->m_pLua;
    int iLua = ((LuaHost_00776970*)g_pkRegistry_004933d0)->RunProtected();
    registerLua7787F0((lua_State*)iLua, 2);
    Run_007582c0(iLua, 0xffffff);
    RunProtected_00722e00((void*)iLua);
    CallProtected_006da600(g_pkRegistry_004933d0->m_pLua, OpenLibrary_006747b0, (void*)iLua);
    RunProtected_00758820((void*)iLua);
    RegisterUILib_00762350(pLua, iLua);
    RegisterNetworkLib_0076df00(pLua, iLua);
    RegisterSteamLib_00779900(pLua, iLua);
    RegisterMatchmakingLib_007659c0(pLua, iLua);
    RegisterContentManager_006e3b20(pLua, (void*)iLua);
    RegisterLocaleLib_00764240(pLua, iLua);
    RunProtected_006da600((void*)iLua);
    ((Object_00777810*)g_pkRegistry_004933d0)->Run_0067a690((lua_State*)iLua, (const Path_004b2050&)kFile);
    return true;
}
