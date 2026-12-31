// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Lua functions of the table Game's profiler: timers, asserts, the report of the samples and one row of the
// engine's figures as text.
#include <string.h>
#include "LuaApi.h"

// src: SDK [0x0045e060]
void operator delete(void* pMem);

// src: GUESS (confidence: low)
class User_004d7080
{
public:
    // src: GUESS (confidence: low) [0x004d7080]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Stop() { Clear(); }
private:
    // src: GUESS (confidence: low) [0x004d6f30]
    void Clear();
};
// src: GUESS (confidence: low)
class Obj_004d6f20
{
public:
    // src: GUESS (confidence: low) [0x004d6f20]
    double GetValue() const;
};
// src: GUESS (confidence: medium) [0x0086a180]
void LuaError_0086a180(lua_State* L, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00795300]
void AddEntry_00795300(const char* szFile, int iKind, int iPart, float fValue);
// src: GUESS (confidence: low) [0x00775c90]
int FindValue_00775c90(const char* szName);

// src: GUESS (confidence: medium)
class SaveString_007975e0
{
public:
    // src: SDK
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: SDK [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            ::operator delete(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    char* m_pszData;
};
// src: GUESS (confidence: low) [0x00793ea0]
void FillInName_00793ea0(SaveString_007975e0& strName, const unsigned int* puiTime);
// src: GUESS (confidence: low)
class Text_0045da80;
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strText);
    // src: GUESS (confidence: low)
    int m_ai00[68];
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
// src: GUESS (confidence: low)
class String_0058ba40
{
public:
    // src: GUESS (confidence: low) [0x0058ba40]
    void InsertText(const char* szText, int iChar);
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class Text_00435220
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00435220() { m_pszData = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00435220() { ((FStringRef_0040a6b0*)this)->Release(); }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class FixedBuffer_00435220
{
public:
    // src: GUESS (confidence: low) [0x00435220]
    FixedBuffer_00435220(Text_00435220& strText);
    // src: GUESS (confidence: low)
    int m_ai00[259];
};
// src: GUESS (confidence: low)
class InfoTable_00775db0
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    // src: GUESS (confidence: low)
    virtual bool GetRowText(const char* szColumn, int iRow, Text_00435220* pstrText, int iMax) = 0;
};

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099f2b5]
extern const char g_szText_0099f2b5[];
// src: EXE [0x0099f300]
extern const char g_szCsv_0099f300[];

// "__newindex"; src: EXE [0x00775940]
int Lua_StopTimer_00775940(lua_State* L)
{
    User_004d7080* pTimer = (User_004d7080*)lua_touserdata(L, lua_upvalueindex(1));
    if (pTimer)
    {
        pTimer->Stop();
        lua_pushnumber(L, ((Obj_004d6f20*)pTimer)->GetValue());
        return 1;
    }
    return 0;
}

// "Assert"; src: EXE [0x00775990]
int Lua_ProfilerAssert_00578df0(lua_State* L)
{
    int iText = 2;
    bool bFailed;
    int iType = lua_type(L, 1);
    if (iType == 1)
        bFailed = lua_toboolean(L, 1) == 0;
    else if (iType == 3)
        bFailed = lua_tointeger(L, 1) == 0;
    else if (iType == 4)
    {
        iText = 1;
        bFailed = true;
    }
    else
        bFailed = false;
    if (bFailed)
    {
        unsigned int uiLength = 0;
        const char* szText = lua_tolstring(L, iText, &uiLength);
        if (szText)
            LuaError_0086a180(L, "Lua Assert %s", szText);
        else
            LuaError_0086a180(L, "Lua Assert");
    }
    return 0;
}

// "__index"; src: EXE [0x00775a20]
int Lua_DestroyTimer_00775a20(lua_State* L)
{
    ((User_004d7080*)lua_touserdata(L, 1))->Release();
    return 0;
}

// "ReportSamples"; src: EXE [0x00775ba0]
int Lua_ProfilerReportSamples_007498b0(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szFile = lua_tolstring(L, 1, &uiLength);
    int iFrames = lua_tointeger(L, 2);
    if (szFile)
    {
        SaveString_007975e0 strFile;
        FixedBuffer_0045da80 kFileBuffer((Text_0045da80&)strFile);
        ((Text_0045fda0&)strFile).Assign(strlen(szFile), szFile, 0);
        ((String_0058ba40&)strFile).InsertText(g_szCsv_0099f300, '\\');
        FillInName_00793ea0(strFile, 0);
        AddEntry_00795300(strFile.m_pszData, 1, 2, (float)iFrames);
    }
    return 0;
}

// "GetEngineInfoRowString"; src: EXE [0x00775db0]
int Lua_ProfilerGetEngineInfoRowString_006cd530(lua_State* L)
{
    if (lua_type(L, 1) == 4)
    {
        unsigned int uiLength = 0;
        const char* szTable = lua_tolstring(L, 1, &uiLength);
        if (szTable)
        {
            InfoTable_00775db0* pTable = (InfoTable_00775db0*)FindValue_00775c90(szTable);
            if (pTable && lua_type(L, 2) == 4)
            {
                unsigned int uiColumn = 0;
                const char* szColumn = lua_tolstring(L, 2, &uiColumn);
                if (szColumn)
                {
                    int iRow = lua_tointeger(L, 3);
                    Text_00435220 strText;
                    FixedBuffer_00435220 kTextBuffer(strText);
                    if (pTable->GetRowText(szColumn, iRow, &strText, 1024))
                    {
                        lua_pushboolean(L, true);
                        lua_pushstring(L, strText.m_pszData);
                        return 2;
                    }
                }
            }
        }
    }
    lua_pushboolean(L, false);
    lua_pushstring(L, g_szText_0099f2b5);
    return 2;
}
