// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// The facts about a game that its replay file starts with, as a Lua table.

// src: LIB (Lua 5.1)
struct lua_State;
// The program holds two copies of these.
// src: EXE [0x00998f68]
extern const char g_szPlayerCivilization_00998f68[];
// src: EXE [0x00998f7c]
extern const char g_szGameSpeed_00998f7c[];
// src: EXE [0x00998f88]
extern const char g_szStartEra_00998f88[];
// src: EXE [0x00998f94]
extern const char g_szCurrentEra_00998f94[];
// src: EXE [0x00998fa0]
extern const char g_szTurnNumber_00998fa0[];
// src: EXE [0x00998fac]
extern const char g_szDifficulty_00998fac[];
// src: EXE [0x00998fb8]
extern const char g_szWorldSize_00998fb8[];
// src: EXE [0x00998fc4]
extern const char g_szMapScript_00998fc4[];
// src: EXE [0x00998fd0]
extern const char g_szCivilizationName_00998fd0[];
// src: EXE [0x00998fe4]
extern const char g_szLeaderName_00998fe4[];
// src: EXE [0x00998ff0]
extern const char g_szPlayerColor_00998ff0[];
// src: EXE [0x00998ffc]
extern const char g_szModID_00998ffc[];
// src: EXE [0x00999004]
extern const char g_szVersion_00999004[];
// src: EXE [0x0099900c]
extern const char g_szActivatedMods_0099900c[];
// src: GUESS (confidence: low)
extern "C"
{
// src: LIB (Lua 5.1)
void lua_createtable(lua_State* L, int iArray, int iRecords);
// src: LIB (Lua 5.1)
int lua_gettop(lua_State* L);
// src: LIB (Lua 5.1)
void lua_pushstring(lua_State* L, const char* szValue);
// src: LIB (Lua 5.1)
void lua_pushnumber(lua_State* L, double fValue);
// src: LIB (Lua 5.1)
void lua_setfield(lua_State* L, int iIndex, const char* szName);
// src: LIB (Lua 5.1)
void lua_rawseti(lua_State* L, int iIndex, int iNumber);
// src: LIB (Lua 5.1)
const char* luaL_checklstring(lua_State* L, int iIndex, unsigned int* puiLength);
}
// src: GUESS (confidence: low)
class Path_0075fc80
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0075fc80();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str() const;
    int m_ai00[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_0075fc80 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class Reader_0075fc80
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0075fc80();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0075fc80();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mod_0075fc80
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac00[0x244];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mods_0075fc80
{
    // src: GUESS (confidence: low)
    __forceinline int size() const { return m_pkEnd - m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_0075fc80* begin() const { return m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_0075fc80* end() const { return m_pkEnd; }
    int m_i00;  // src: GUESS (confidence: low)
    Mod_0075fc80* m_pkBegin;  // src: GUESS (confidence: low)
    Mod_0075fc80* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReplayInfo_0075fc80
{
public:
    // src: GUESS (confidence: low) [0x00795fe0]
    ReplayInfo_0075fc80();
    // src: GUESS (confidence: low) [0x00796090]
    ~ReplayInfo_0075fc80();
    // src: GUESS (confidence: low) [0x00796f20]
    bool Read(Reader_0075fc80& kReader);
    // src: GUESS (confidence: low) [0x006ad230]
    const char* GetCivilization() const;
    // src: GUESS (confidence: low) [0x00795a40]
    const char* GetGameSpeed() const;
    // src: GUESS (confidence: low) [0x00795a30]
    const char* GetStartEra() const;
    // src: GUESS (confidence: low) [0x00797240]
    const char* GetCurrentEra() const;
    // src: GUESS (confidence: low) [0x007bb070]
    int GetTurn() const;
    // src: GUESS (confidence: low) [0x00680350]
    const char* GetDifficulty() const;
    // src: GUESS (confidence: low) [0x00797250]
    const char* GetWorldSize() const;
    // src: GUESS (confidence: low) [0x00797260]
    const char* GetMapScript() const;
    // src: GUESS (confidence: low) [0x00862dc0]
    const char* GetCivilizationName() const;
    // src: GUESS (confidence: low) [0x007970b0]
    const char* GetLeaderName() const;
    // src: GUESS (confidence: low) [0x007970c0]
    const char* GetPlayerColor() const;
    // src: GUESS (confidence: low) [0x0084cd90]
    const Mods_0075fc80& GetMods() const;
    int m_ai00[0x18];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0075fc80]
int Lua_GetReplayFileHeader_0075fc80(lua_State* pState)
{
    const char* szFile = luaL_checklstring(pState, 1, 0);
    Path_0075fc80 kPath = MakePath_004d6df0(szFile);
    Reader_0075fc80 kReader;
    ReplayInfo_0075fc80 kInfo;
    if (kReader.Open(kPath.c_str(), 1, 0, 0) && kInfo.Read(kReader))
    {
        lua_createtable(pState, 0, 8);
        const int iTable = lua_gettop(pState);
        lua_pushstring(pState, kInfo.GetCivilization());
        lua_setfield(pState, iTable, g_szPlayerCivilization_00998f68);
        lua_pushstring(pState, kInfo.GetGameSpeed());
        lua_setfield(pState, iTable, g_szGameSpeed_00998f7c);
        lua_pushstring(pState, kInfo.GetStartEra());
        lua_setfield(pState, iTable, g_szStartEra_00998f88);
        lua_pushstring(pState, kInfo.GetCurrentEra());
        lua_setfield(pState, iTable, g_szCurrentEra_00998f94);
        lua_pushnumber(pState, kInfo.GetTurn());
        lua_setfield(pState, iTable, g_szTurnNumber_00998fa0);
        lua_pushstring(pState, kInfo.GetDifficulty());
        lua_setfield(pState, iTable, g_szDifficulty_00998fac);
        lua_pushstring(pState, kInfo.GetWorldSize());
        lua_setfield(pState, iTable, g_szWorldSize_00998fb8);
        lua_pushstring(pState, kInfo.GetMapScript());
        lua_setfield(pState, iTable, g_szMapScript_00998fc4);
        lua_pushstring(pState, kInfo.GetCivilizationName());
        lua_setfield(pState, iTable, g_szCivilizationName_00998fd0);
        lua_pushstring(pState, kInfo.GetLeaderName());
        lua_setfield(pState, iTable, g_szLeaderName_00998fe4);
        lua_pushstring(pState, kInfo.GetPlayerColor());
        lua_setfield(pState, iTable, g_szPlayerColor_00998ff0);
        const Mods_0075fc80& kMods = kInfo.GetMods();
        lua_createtable(pState, kMods.size(), 0);
        int iMod = 1;
        for (const Mod_0075fc80* pkMod = kMods.begin(); pkMod != kMods.end(); ++pkMod)
        {
            lua_createtable(pState, 0, 2);
            lua_pushstring(pState, pkMod->GetId());
            lua_setfield(pState, -2, g_szModID_00998ffc);
            lua_pushnumber(pState, pkMod->GetVersion());
            lua_setfield(pState, -2, g_szVersion_00999004);
            lua_rawseti(pState, -2, iMod);
            ++iMod;
        }
        lua_setfield(pState, iTable, g_szActivatedMods_0099900c);
        return 1;
    }
    return 0;
}
