// Lua: tells whether the overlay is on.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Utils_00778900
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
    virtual bool IsOverlayOn();
};
extern "C" __declspec(dllimport) Utils_00778900* __cdecl SteamUtils();  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00778900]
int LuaIsOn_00778900(lua_State* L)
{
    bool bOn = false;
    Utils_00778900* pkUtils = SteamUtils();
    if (pkUtils)
        bOn = pkUtils->IsOverlayOn();
    lua_pushboolean(L, bOn);
    return 1;
}
