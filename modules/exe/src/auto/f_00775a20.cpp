// Lua: calls a method of the given object.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Object_00775a20
{
public:
    // src: GUESS (confidence: low) [0x004d7080]
    void Call();
};

// src: GUESS (confidence: low) [0x00775a20]
int Lua_Call_00775a20(lua_State* L)
{
    ((Object_00775a20*)lua_touserdata(L, 1))->Call();
    return 0;
}
