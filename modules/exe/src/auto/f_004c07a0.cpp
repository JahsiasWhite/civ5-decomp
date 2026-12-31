// Lua binding of FOW_SetAll (one unsigned argument).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The C function Lua calls as FOW_SetAll (the name is the binding's own text).
// src: EXE [0x004ce8b0]
void __cdecl FOW_SetAll(unsigned int uiState);

// This helper's copies of the messages.
extern const char kNegativeNumber_0094e798[];  // src: GUESS (confidence: medium) [0x0094e798]
extern const char kInvalidArgument_0094e564[];  // src: GUESS (confidence: medium) [0x0094e564]
extern const char kWrongArgumentCount_0094e59c[];  // src: GUESS (confidence: medium) [0x0094e59c]

// src: GUESS (confidence: medium) [0x004c07a0]
static int CallUnsigned_004c07a0(lua_State* L, void (__cdecl* fn)(unsigned int), const char* name) {
    if (lua_gettop(L) == 1) {
        bool valid = true;
        double a = lua_tonumber(L, 1);
        if (0.0 > a) {
            LogError(kNegativeNumber_0094e798);
            valid = false;
        }
        if (valid) {
            fn((unsigned int)a);
            return 0;
        }
        LogError(kInvalidArgument_0094e564, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0094e59c, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004ce900]
int __cdecl LuaFOW_SetAll_004ce900(lua_State* L) {
    return CallUnsigned_004c07a0(L, &FOW_SetAll, "FOW_SetAll");
}
