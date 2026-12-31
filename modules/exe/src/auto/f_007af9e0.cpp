// c5d-cflags: -/EHsc -/GL
// Runs in Lua: reads what a map script tells about itself, in an environment of its own that sees the game's functions.
// src: GUESS (confidence: low)
struct lua_State;
// src: SDK
extern "C" {
void* lua_touserdata(lua_State* L, int idx);
lua_State* lua_newthread(lua_State* L);
void lua_createtable(lua_State* L, int narr, int nrec);
void lua_getfenv(lua_State* L, int idx);
void lua_setfield(lua_State* L, int idx, const char* k);
int lua_setmetatable(lua_State* L, int objindex);
int lua_setfenv(lua_State* L, int idx);
void lua_settop(lua_State* L, int idx);
}
// src: GUESS (confidence: low) [0x007aedc0]
int LoadMapScript_007aedc0(lua_State* L);
// "__index". The exe has more than one copy of this text.
// src: EXE [0x009aa930]
extern const char g_szIndex_009aa930[];
// src: GUESS (confidence: low)
class Path_004b2050;
// src: GUESS (confidence: low)
class Object_00777810
{
public:
    // src: GUESS (confidence: low) [0x007769a0]
    bool Run_0067a690(lua_State* L, const Path_004b2050& kPath);
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Object_00777810* g_pkRunner_007af9e0;
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* L, int (*pfnLoad)(lua_State*), unsigned int uiArgument);
// src: GUESS (confidence: low)
struct MapScript_007aedc0
{
    void* m_pDatabase;       // src: GUESS (confidence: low)
    Path_004b2050* m_pkPath;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007af9e0]
int ParseScript_007af9e0(lua_State* L)
{
    bool bLoaded = false;
    MapScript_007aedc0* pkScript = (MapScript_007aedc0*)lua_touserdata(L, 1);
    Path_004b2050* pkPath = pkScript->m_pkPath;
    if (pkScript->m_pDatabase && pkPath)
    {
        lua_State* pkThread = lua_newthread(L);
        lua_createtable(L, 0, 0);
        lua_createtable(L, 0, 0);
        lua_getfenv(L, -3);
        lua_setfield(L, -2, g_szIndex_009aa930);
        lua_setmetatable(L, -2);
        lua_setfenv(L, -2);
        if (g_pkRunner_007af9e0->Run_0067a690(pkThread, *pkPath))
        {
            LoadLibrary_007587a0(pkThread, LoadMapScript_007aedc0, (unsigned int)pkScript);
            bLoaded = true;
        }
        lua_settop(L, -2);
    }
    return bLoaded;
}
