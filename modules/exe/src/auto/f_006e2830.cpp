// c5d-cflags: -/EHsc -/GL
// The functions with which the scripts give the automatic tests their scripts and functions.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    LuaRef_00904ea0() {}   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& kOther);

    int m_ai00[2];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
};
// src: GUESS (confidence: low)
struct LuaRef_00904f40 : public LuaRef_00904ea0
{
    // src: GUESS (confidence: low) [0x0086ad10]
    LuaRef_00904f40(lua_State* L, int iAt);
    ~LuaRef_00904f40() { ((LuaRef_00905220*)this)->Release(); }   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794dc0]
    void SetScript(int iEvent, const char* szScript);
    // src: GUESS (confidence: low) [0x00794e60]
    void SetFunction(int iEvent, LuaRef_00904ea0 kFunction);
};
// src: GUESS (confidence: low)
class Automation_00794f60;
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;
// src: GUESS (confidence: low) [0x00b2498c]
extern const char* g_aszEvents_00b2498c[4];

// src: GUESS (confidence: low) [0x006e2830]
static int FindEvent_006e2830(lua_State* L, int iAt, const char** aszNames, int iNames)
{
    if (lua_type(L, iAt) == 3)
        return lua_tointeger(L, 1);
    if (lua_type(L, 1) == 4)
    {
        const char* szName = lua_tolstring(L, 1, 0);
        if (szName)
        {
            for (int i = 0; i < iNames; ++i)
            {
                if (_stricmp(szName, aszNames[i]) == 0)
                    return i;
            }
        }
    }
    return -1;
}

// src: GUESS (confidence: low) [0x006e28b0]
int Lua_AutoSetEventScript_0075eb40(lua_State* L)
{
    const int iEvent = FindEvent_006e2830(L, 1, g_aszEvents_00b2498c, 4);
    if (iEvent != -1)
        ((Automation_007942b0*)g_pAutomation_02c635b0)->SetScript(iEvent, lua_tolstring(L, 2, 0));
    return 0;
}

// src: GUESS (confidence: low) [0x006e2950]
int Lua_AutoSetEventFunction_004a8d60(lua_State* L)
{
    const int iEvent = FindEvent_006e2830(L, 1, g_aszEvents_00b2498c, 4);
    if (iEvent != -1 && lua_type(L, 2) == 6)
    {
        LuaRef_00904f40 kFunction(L, 2);
        ((Automation_007942b0*)g_pAutomation_02c635b0)->SetFunction(iEvent, kFunction);
    }
    return 0;
}
