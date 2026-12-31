// c5d-cflags: -/EHsc
// Lua: TogglePauseGameplay(bPause).

// src: LIB
struct lua_State;
// src: GUESS (confidence: low)
extern "C" {
// src: LIB [0x0088952e]
int __cdecl lua_gettop(lua_State* L);
// src: LIB [0x00889546]
int __cdecl lua_toboolean(lua_State* L, int iIndex);
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* szFormat, ...);
// src: EXE [0x0094e514]
extern const char kRequires1Arg_0094e514[];
// src: GUESS (confidence: low) [0x004c3580]
void PauseGameplay_004c3580(bool bPause);

// src: EXE [0x004c35e0]
int __cdecl LuaTogglePauseGameplay_004c35e0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        const bool bPause = lua_toboolean(L, 1) != 0;
        PauseGameplay_004c3580(bPause);
        return 0;
    }
    LogError(kRequires1Arg_0094e514, "TogglePauseGameplay", lua_gettop(L));
    return 0;
}
