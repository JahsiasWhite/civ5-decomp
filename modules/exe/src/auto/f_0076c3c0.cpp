// Lua: passes three numbers to the player.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0076c3c0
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
    virtual void Set(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
struct Global_0076c3c0
{
    char m_ac00[5216];  // src: GUESS (confidence: low)
    Part_0076c3c0* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0076c3c0* g_pkGlobal_0076c3c0;

// src: GUESS (confidence: low) [0x0076c3c0]
int LuaSet_0076c3c0(lua_State* L)
{
    int iFirst = luaL_checkinteger(L, 1);
    int iSecond = luaL_checkinteger(L, 2);
    int iThird = luaL_checkinteger(L, 3);
    g_pkGlobal_0076c3c0->m_pkPart->Set(iFirst, iSecond, iThird);
    return 0;
}
