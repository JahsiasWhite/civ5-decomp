// Lua: opens the overlay's page for a game.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Friends_00778860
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
    virtual void OpenStore(int iGame);
};
extern "C" __declspec(dllimport) Friends_00778860* __cdecl SteamFriends();  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class Global_00778860
{
public:
    // src: GUESS (confidence: low) [0x00492fc0]
    int GetGame();
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00778860* g_pkGlobal_00778860;

// src: GUESS (confidence: low) [0x00778860]
int LuaOpen_00778860(lua_State* L)
{
    Friends_00778860* pkFriends = SteamFriends();
    int iGame = luaL_optinteger(L, 1, g_pkGlobal_00778860->GetGame());
    if (pkFriends)
        pkFriends->OpenStore(iGame);
    return 0;
}
