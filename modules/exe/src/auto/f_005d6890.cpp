// c5d-cflags: -/EHsc
// Lua: the legend of the overlay that the strategic view shows, a table with the name and the colour of each entry.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x005d57a0]
void PushLegendEntry_005d57a0(lua_State* L, const char* name, float r, float g, float b);
// src: GUESS (confidence: low) [0x01891504]
extern unsigned int g_uiHidden_01891504;
// src: GUESS (confidence: low) [0x00a2dd08]
extern const unsigned int g_auiColours_00a2dd08[20];

// src: GUESS (confidence: low)
struct Colour_005d6890
{
    // src: GUESS (confidence: low)
    __forceinline explicit Colour_005d6890(unsigned int ui)
        : r((unsigned char)(ui >> 24)), g((unsigned char)(ui >> 16)), b((unsigned char)(ui >> 8))
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void operator/=(float f)
    {
        r /= f;
        g /= f;
        b /= f;
    }

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Info_005d6890
{
public:
    virtual void __stdcall V000();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V008();  // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Database_005d6890
{
public:
    virtual void __stdcall V000();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V008();  // src: GUESS (confidence: low)
    virtual void __stdcall V00c();  // src: GUESS (confidence: low)
    virtual void __stdcall V010();  // src: GUESS (confidence: low)
    virtual void __stdcall V014();  // src: GUESS (confidence: low)
    virtual void __stdcall V018();  // src: GUESS (confidence: low)
    virtual void __stdcall V01c();  // src: GUESS (confidence: low)
    virtual void __stdcall V020();  // src: GUESS (confidence: low)
    virtual void __stdcall V024();  // src: GUESS (confidence: low)
    virtual void __stdcall V028();  // src: GUESS (confidence: low)
    virtual void __stdcall V02c();  // src: GUESS (confidence: low)
    virtual void __stdcall V030();  // src: GUESS (confidence: low)
    virtual void __stdcall V034();  // src: GUESS (confidence: low)
    virtual void __stdcall V038();  // src: GUESS (confidence: low)
    virtual void __stdcall V03c();  // src: GUESS (confidence: low)
    virtual void __stdcall V040();  // src: GUESS (confidence: low)
    virtual void __stdcall V044();  // src: GUESS (confidence: low)
    virtual void __stdcall V048();  // src: GUESS (confidence: low)
    virtual void __stdcall V04c();  // src: GUESS (confidence: low)
    virtual void __stdcall V050();  // src: GUESS (confidence: low)
    virtual void __stdcall V054();  // src: GUESS (confidence: low)
    virtual void __stdcall V058();  // src: GUESS (confidence: low)
    virtual void __stdcall V05c();  // src: GUESS (confidence: low)
    virtual void __stdcall V060();  // src: GUESS (confidence: low)
    virtual void __stdcall V064();  // src: GUESS (confidence: low)
    virtual void __stdcall V068();  // src: GUESS (confidence: low)
    virtual void __stdcall V06c();  // src: GUESS (confidence: low)
    virtual void __stdcall V070();  // src: GUESS (confidence: low)
    virtual void __stdcall V074();  // src: GUESS (confidence: low)
    virtual void __stdcall V078();  // src: GUESS (confidence: low)
    virtual void __stdcall V07c();  // src: GUESS (confidence: low)
    virtual void __stdcall V080();  // src: GUESS (confidence: low)
    virtual void __stdcall V084();  // src: GUESS (confidence: low)
    virtual void __stdcall V088();  // src: GUESS (confidence: low)
    virtual void __stdcall V08c();  // src: GUESS (confidence: low)
    virtual void __stdcall V090();  // src: GUESS (confidence: low)
    virtual void __stdcall V094();  // src: GUESS (confidence: low)
    virtual int __stdcall GetCount();  // src: GUESS (confidence: low)
    virtual void __stdcall V09c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0ac();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0bc();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0cc();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0dc();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0ec();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f0();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f4();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f8();  // src: GUESS (confidence: low)
    virtual void __stdcall V0fc();  // src: GUESS (confidence: low)
    virtual Info_005d6890* __stdcall GetInfo(int i);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedHandle_005d6890
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedHandle_005d6890()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Database_005d6890* Detach()
    {
        Database_005d6890* pk = m_pkObject;
        m_pkObject = 0;
        return pk;
    }

    Database_005d6890* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedHandle_005d6890 MakeHandle_005d6890();

// src: GUESS (confidence: low) [0x005d6890]
int Function_005d6890(lua_State* L)
{
    switch (g_uiHidden_01891504)
    {
    case 9:
        lua_createtable(L, 2, 0);
        PushLegendEntry_005d57a0(L, "TXT_KEY_SV_OVERLAY_PASSABLE_TERRAIN", 0.17f, 0.68f, 0.08f);
        lua_rawseti(L, -2, 1);
        PushLegendEntry_005d57a0(L, "TXT_KEY_PEDIA_IMPASSABLE", 0.1f, 0.1f, 0.1f);
        lua_rawseti(L, -2, 2);
        return 1;
    case 4:
        lua_createtable(L, 2, 0);
        PushLegendEntry_005d57a0(L, "TXT_KEY_CIVILIAN_UNIT", 0.21f, 0.32f, 0.79f);
        lua_rawseti(L, -2, 1);
        PushLegendEntry_005d57a0(L, "TXT_KEY_MILITARY_UNIT", 0.7f, 0.0f, 0.0f);
        lua_rawseti(L, -2, 2);
        return 1;
    case 5:
        lua_createtable(L, 4, 0);
        PushLegendEntry_005d57a0(L, "TXT_KEY_DOMAIN_LAND", 0.17f, 0.68f, 0.08f);
        lua_rawseti(L, -2, 1);
        PushLegendEntry_005d57a0(L, "TXT_KEY_DOMAIN_SEA", 0.0f, 0.1f, 0.8f);
        lua_rawseti(L, -2, 2);
        PushLegendEntry_005d57a0(L, "TXT_KEY_DOMAIN_AIR", 1.0f, 1.0f, 0.0f);
        lua_rawseti(L, -2, 3);
        PushLegendEntry_005d57a0(L, "TXT_KEY_DOMAIN_IMMOBILE", 0.8f, 0.8f, 0.8f);
        lua_rawseti(L, -2, 4);
        return 1;
    case 6:
    {
        Database_005d6890* pkDatabase = MakeHandle_005d6890().Detach();
        const int iCount = pkDatabase->GetCount();
        int iNext = 1;
        lua_createtable(L, iCount, 0);
        for (int i = 0; i < iCount; ++i)
        {
            Info_005d6890* pkInfo = pkDatabase->GetInfo(i);
            if (pkInfo)
            {
                const unsigned int uiColour = g_auiColours_00a2dd08[(unsigned int)i % 20];
                Colour_005d6890 kColour(uiColour);
                kColour /= 255.0f;
                PushLegendEntry_005d57a0(L, pkInfo->GetName(), kColour.r, kColour.g, kColour.b);
                lua_rawseti(L, -2, iNext);
                ++iNext;
                pkInfo->Release();
            }
        }
        pkDatabase->Release();
        return 1;
    }
    case 7:
        lua_createtable(L, 3, 0);
        PushLegendEntry_005d57a0(L, "TXT_KEY_RESOURCES_SECTION_0", 0.0f, 1.0f, 0.0f);
        lua_rawseti(L, -2, 1);
        PushLegendEntry_005d57a0(L, "TXT_KEY_RESOURCES_SECTION_1", 0.0f, 0.0f, 1.0f);
        lua_rawseti(L, -2, 2);
        PushLegendEntry_005d57a0(L, "TXT_KEY_RESOURCES_SECTION_2", 1.0f, 1.0f, 0.0f);
        lua_rawseti(L, -2, 3);
        return 1;
    }
    return 0;
}
