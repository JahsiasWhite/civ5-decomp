// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: sends the other players a list of named numbers. The argument is a table of pairs, each a name and a number or
// a boolean.
#include <string.h>
#include <vector>
#include "LuaApi.h"

extern "C" int __cdecl lua_isnumber(lua_State* L, int idx);  // src: LIB

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_0076d4b0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_s08;      // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00423ec0;
// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& kText);

    char m_ac000[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0076d4b0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0076d4b0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0076d4b0()
    {
        TextHeader_0076d4b0* pkBlock = (TextHeader_0076d4b0*)m_pszData - 1;
        if (pkBlock != 0 && pkBlock != GetInitData() && pkBlock->m_sNoFree == 0)
            FStringFree(pkBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const TextHeader_0076d4b0*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline operator Text_00423ec0&() { return *(Text_00423ec0*)this; }
};

// A name and its number.
// src: GUESS (confidence: low)
struct Elem_0076d460
{
    Text_0076d4b0 m_strName;  // src: GUESS (confidence: low)
    int m_iValue;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007d0f10
{
public:
    // src: GUESS (confidence: low) [0x007d0f10]
    void AddValue(const char* szName, int iValue);
};
// src: GUESS (confidence: low)
class NetMessage_007d0be0
{
public:
    // src: GUESS (confidence: low) [0x007d0be0]
    NetMessage_007d0be0();
    // src: GUESS (confidence: low)
    __forceinline ~NetMessage_007d0be0() {}

    char m_ac00[0x30];                     // src: GUESS (confidence: low)
    std::vector<Elem_0076d460> m_kValues;  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pvMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low) [0x0076d4b0]
int __cdecl SendValues_0076d4b0(lua_State* L)
{
    NetMessage_007d0be0 kMessage;
    if (lua_type(L, 1) == LUA_TTABLE)
    {
        const int iCount = lua_objlen(L, 1);
        for (int i = 1; i <= iCount; ++i)
        {
            lua_rawgeti(L, 1, i);
            const int iPair = lua_gettop(L);
            if (lua_objlen(L, iPair) == 2)
            {
                Text_0076d4b0 strName;
                FixedBuffer_00423ec0 kBuffer(strName);
                lua_rawgeti(L, iPair, 1);
                if (lua_isnumber(L, -1))
                {
                    lua_tonumber(L, -1);
                }
                else
                {
                    const char* szName = lua_tolstring(L, -1, 0);
                    if (szName)
                        strName.Assign(strlen(szName), szName, 0);
                }
                lua_settop(L, -2);
                lua_rawgeti(L, iPair, 2);
                int iValue;
                if (lua_type(L, -1) == 1)
                    iValue = lua_toboolean(L, -1);
                else
                    iValue = lua_tointeger(L, -1);
                lua_settop(L, -2);
                if (strName.GetLength() != 0)
                    ((Message_007d0f10&)kMessage).AddValue(strName.m_pszData, iValue);
            }
            lua_settop(L, -2);
        }
        g_pHost_004976c0->VirtualCall(&kMessage);
    }
    return 0;
}
