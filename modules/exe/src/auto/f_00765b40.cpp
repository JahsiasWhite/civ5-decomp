// c5d-cflags: -/EHsc +/GS-
// Lua function that writes a report about the memory use to a table file.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_00765b40
{
    // src: GUESS (confidence: low)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_s08;
    // src: GUESS (confidence: low)
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
    // src: GUESS (confidence: low)
    char* m_pszData;
};

// src: GUESS (confidence: low)
class Text_0045da80;
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& kText);
    // src: GUESS (confidence: low)
    char m_ac000[0x110];
};
// src: GUESS (confidence: low)
class String_0058ba40
{
public:
    // src: GUESS (confidence: low) [0x0058ba40]
    void InsertText(const char* szText, int iBefore);
};
// src: GUESS (confidence: low) [0x00793ea0]
void FillInName_00793ea0(SaveString_007975e0& strName, const unsigned int* puiNumber);
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class Text_00765b40 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00765b40() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00765b40() { ((FStringRef_0040a6b0*)this)->Release(); }
};
// src: GUESS (confidence: low)
class Class_00839640
{
public:
    // src: GUESS (confidence: low) [0x00486fe0]
    Class_00839640& SetVal(int iValue);
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
class MemoryReport_00486ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline MemoryReport_00486ff0(int iColumns) { ((Class_00839640*)this)->SetVal(iColumns); }
    // src: GUESS (confidence: low) [0x00486ff0]
    bool Write_00486ff0(const char* szFile, int iFrames, int iUnknown, int iRows);
    // src: GUESS (confidence: low)
    int m_iColumns;
};

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099a2c8]
extern const char g_szColumns_0099a2c8[];
// src: EXE [0x0099a2d0]
extern const char g_szCsv_0099a2d0[];

// "Report"; src: EXE [0x00765b40]
int l_Report_00717f00(lua_State* L)
{
    size_t uiName = 0;
    const char* szName = lua_tolstring(L, 1, &uiName);
    size_t uiFile = 0;
    const char* szFile = lua_tolstring(L, 2, &uiFile);
    int iFrames = lua_tointeger(L, 3);
    if (iFrames < 0)
        iFrames = 0;
    if (szName && szFile)
    {
        int iColumns;
        if (strstr(szName, "FrameMemoryRunningTotal"))
            iColumns = 4;
        else if (strstr(szName, "FrameMemoryAllocations"))
            iColumns = 1;
        else if (strstr(szName, "FrameMemoryTotal"))
            iColumns = 2;
        else if (strstr(szName, "SameFrameAllocationDeallocation"))
            iColumns = 8;
        else if (strstr(szName, "FrameAll"))
            iColumns = 7;
        else if (strstr(szName, "PoolActiveAllocations"))
            iColumns = 0x10;
        else if (strstr(szName, "PoolActiveBytes"))
            iColumns = 0x20;
        else if (strstr(szName, "PoolTotalAllocations"))
            iColumns = 0x40;
        else if (strstr(szName, "PoolTotalBytes"))
            iColumns = 0x80;
        else if (strstr(szName, "PoolAll"))
            iColumns = 0xf0;
        else
            return 0;
        MemoryReport_00486ff0 kReport(iColumns);
        Text_00765b40 strFile;
        FixedBuffer_0045da80 kBuffer((Text_0045da80&)strFile);
        (Text_00422de0&)strFile = szFile;
        int iRows = 1;
        size_t uiLayout = 0;
        const char* szLayout = lua_tolstring(L, 4, &uiLayout);
        if (szLayout && uiLayout && _stricmp(szLayout, g_szColumns_0099a2c8) == 0)
            iRows = 0;
        ((String_0058ba40&)strFile).InsertText(g_szCsv_0099a2d0, '\\');
        FillInName_00793ea0(strFile, 0);
        kReport.Write_00486ff0(strFile.m_pszData, iFrames, 0, iRows);
    }
    return 0;
}
