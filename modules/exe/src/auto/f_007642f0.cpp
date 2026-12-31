// Lua: gives a flag from the host's part, or false without one.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_007642f0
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
    virtual bool GetFlag();
};
// src: GUESS (confidence: low)
struct Host_007642f0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_007642f0* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007642f0* g_pkHost_007642f0;

// src: GUESS (confidence: low) [0x007642f0]
int Lua_GetFlag_007642f0(lua_State* L)
{
    bool bFlag = false;
    Host_007642f0* pkHost = g_pkHost_007642f0;
    if (pkHost)
    {
        Part_007642f0* pkPart = pkHost->m_pkPart;
        if (pkPart)
            bFlag = pkPart->GetFlag();
    }
    lua_pushboolean(L, bFlag);
    return 1;
}
