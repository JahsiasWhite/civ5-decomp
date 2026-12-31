// Lua: pushes a screen's table.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Screen_0067e6b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot21();
    // src: GUESS (confidence: low)
    virtual void Slot22();
    // src: GUESS (confidence: low)
    virtual void Slot23();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot25();
    // src: GUESS (confidence: low)
    virtual void Slot26();
    // src: GUESS (confidence: low)
    virtual void Slot27();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot29();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot31();
    // src: GUESS (confidence: low)
    virtual void Push(lua_State* L);
};
// src: GUESS (confidence: low)
class Screens_0067e6b0
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_0067e6b0* Find(const char* szName);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screens_0067e6b0* g_pkScreens_0067e6b0;

// src: GUESS (confidence: low) [0x0067e6b0]
int LuaFind_0067e6b0(lua_State* L)
{
    const char* szName = lua_tolstring(L, 1, 0);
    Screen_0067e6b0* pkScreen = g_pkScreens_0067e6b0->Find(szName);
    lua_settop(L, -2);
    if (pkScreen)
    {
        pkScreen->Push(L);
        return 1;
    }
    return 0;
}
