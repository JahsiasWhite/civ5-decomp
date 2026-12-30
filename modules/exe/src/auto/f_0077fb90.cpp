// c5d-cflags: -/EHsc -/GL
// Collects the names that can complete what is typed in the console: "Table:", "Function:" or "String:" in front of the
// text says what kind of value is wanted.
#include <string.h>

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
class LuaObject_0077e9b0
{
public:
    // src: GUESS (confidence: medium) [0x0086ad10]
    LuaObject_0077e9b0(lua_State* pState, int iIndex);
    // src: GUESS (confidence: medium) [0x0086ad70]
    LuaObject_0077e9b0(lua_State* pState, const char* szName);
    // src: GUESS (confidence: medium) [0x0086ac70]
    LuaObject_0077e9b0(const LuaObject_0077e9b0& kOther);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject_0077e9b0();

    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086a060]
void RunObject_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();
// src: EXE [0x009a27ac]
extern const char g_szTable_009a27ac[];
// src: EXE [0x009a27b4]
extern const char g_szTable_009a27b4[];
// src: EXE [0x009a27bc]
extern const char g_szFunction_009a27bc[];
// src: EXE [0x009a27c8]
extern const char g_szString_009a27c8[];
// src: GUESS (confidence: low)
__forceinline bool IsNameChar_0077fb90(char c)
{
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_';
}
// src: GUESS (confidence: low)
class NameCollector_0077e9b0
{
public:
    // src: GUESS (confidence: low) [0x0077e9b0]
    void AddNames(LuaObject_0077e9b0 kTable, int iType);
    // src: GUESS (confidence: low) [0x0077ed00]
    void AddIndices(LuaObject_0077e9b0 kTable, int iType);
};
// src: GUESS (confidence: low)
class Connection_00781fa0
{
public:
    // src: GUESS (confidence: low) [0x0077fb90]
    void WriteHelp_0077fb90(lua_State* pState, const char* szLine);
};

// src: GUESS (confidence: low) [0x0077fb90]
void Connection_00781fa0::WriteHelp_0077fb90(lua_State* pState, const char* szLine)
{
    char* szText = (char*)szLine;
    if (!pState)
        return;
    const char* szType = g_szTable_009a27ac;
    char* szName = szText;
    char* pcColon = strchr(szName, ':');
    if (pcColon)
    {
        szType = szName;
        *pcColon = 0;
        szName = pcColon + 1;
    }
    int iType = -1;
    if (strcmp(szType, g_szTable_009a27b4) == 0)
        iType = 5;
    else if (strcmp(szType, g_szFunction_009a27bc) == 0)
        iType = 6;
    else if (strcmp(szType, g_szString_009a27c8) == 0)
        iType = 4;
    unsigned int ui = strlen(szName) - 1;
    int uiEnd = 0;
    for (; ui > 0; --ui)
    {
        if (!IsNameChar_0077fb90(szName[ui]))
        {
            uiEnd = ui;
            break;
        }
    }
    char cEnd = szName[uiEnd];
    szName[uiEnd] = 0;
    char* szFirst = szName;
    for (int i = uiEnd - 1; i >= 0; i--)
    {
        char c = szName[i];
        if (!IsNameChar_0077fb90(c) && c != '.' && c != '[' && c != ']' && c != ':')
        {
            szFirst = szName + i + 1;
            break;
        }
    }
    RunObject_0086a060();
    switch (cEnd)
    {
    case '.':
        {
            LuaObject_0077e9b0 kTable(pState, szFirst);
            ((NameCollector_0077e9b0*)this)->AddNames(kTable, iType);
            Unlock_0086a070();
        }
        break;
    case '[':
        {
            LuaObject_0077e9b0 kTable(pState, szFirst);
            ((NameCollector_0077e9b0*)this)->AddIndices(kTable, iType);
            Unlock_0086a070();
        }
        break;
    default:
        {
            LuaObject_0077e9b0 kTable(pState, -10002);
            ((NameCollector_0077e9b0*)this)->AddNames(kTable, iType);
            Unlock_0086a070();
        }
        break;
    }
}
