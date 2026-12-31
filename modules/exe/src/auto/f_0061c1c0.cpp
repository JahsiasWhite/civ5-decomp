// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The Lua function GetUnitSimHandle: takes a player and a unit's number and answers with the number of the unit's
// model, or with the highest unsigned number when there is none.

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);                  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);      // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// The message (the exe has this text more than once): "%s could not be called: requires 2 arguments but received
// %i."
// src: EXE [0x00968648]
extern const char g_szNeedsTwoArguments_00968648[];
// The function's own name; the exe has this text more than once.
// src: EXE [0x009684a4]
extern const char g_szGetUnitSimHandle_009684a4[];

// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_iMajor;             // src: GUESS (confidence: low)
    int m_iMinor;             // src: GUESS (confidence: low)
    unsigned int m_uiHandle;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    // src: GUESS (confidence: low)
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}
    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);

    char m_ac000[0xf0];
    Entry_00619a80* m_pkLast;  // +0x0f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580 : public HandlerSet_00620b60
{
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;

// src: GUESS (confidence: low) [0x0061c1c0]
int LuaGetUnitSimHandle_0061c1c0(lua_State* L)
{
    if (lua_gettop(L) == 2)
    {
        const int iPlayer = lua_tointeger(L, 1);
        const int iUnit = lua_tointeger(L, 2);
        unsigned int uiHandle;
        {
            const Iter_00619a80 kWhere = g_kObject_02bf4b78.FindEntry(iPlayer, iUnit);
            uiHandle = kWhere.m_p != g_kObject_02bf4b78.m_pkLast ? kWhere.m_p->m_uiHandle : (unsigned int)-1;
        }
        lua_pushnumber(L, uiHandle);
        return 1;
    }
    LogError(g_szNeedsTwoArguments_00968648, g_szGetUnitSimHandle_009684a4, lua_gettop(L));
    return 0;
}
