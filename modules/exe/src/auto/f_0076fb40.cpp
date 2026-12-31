// Lua: applies the settings and then the change.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x004b4ee0]
void First_0076fb40();
// src: GUESS (confidence: low) [0x004b41e0]
void Second_0076fb40();

// src: GUESS (confidence: low) [0x0076fb40]
int Lua_Apply_0076fb40(lua_State* L)
{
    First_0076fb40();
    Second_0076fb40();
    return 0;
}
