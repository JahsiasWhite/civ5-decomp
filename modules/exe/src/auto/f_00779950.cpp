// Lua: calls a method of the function's own object.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Object_00779950
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Call();
};

// src: GUESS (confidence: low) [0x00779950]
int Lua_Call_00779950(lua_State* L)
{
    ((Object_00779950*)lua_touserdata(L, lua_upvalueindex(1)))->Call();
    return 0;
}
