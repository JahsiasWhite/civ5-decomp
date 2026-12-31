// Lua: deletes the given object.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Object_00759a10
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iFlag);
};

// src: GUESS (confidence: low) [0x00759a10]
int Lua_Call_00759a10(lua_State* L)
{
    ((Object_00759a10*)lua_touserdata(L, 1))->Call(0);
    return 0;
}
