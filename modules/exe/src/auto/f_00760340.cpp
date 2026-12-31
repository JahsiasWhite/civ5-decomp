// c5d-cflags: -/EHsc -/GL +/GS-
// Lua function that lists the files of the recorded games.
#include <string.h>
#include "LuaApi.h"

// Texts that this file has a copy of its own of.
extern const wchar_t g_wszAll_00998f64[];  // src: EXE [0x00998f64], "*"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004a4a60]
const wchar_t* GetReplayFileExtension_004a4a60();
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    // src: GUESS (confidence: low)
    wchar_t m_wszPath[0x104];
    // src: GUESS (confidence: low)
    int m_ai208[4];
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
struct Header_00760340
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        Header_00760340* pBlock = (Header_00760340*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const wchar_t* szText) { SetAt(GetLength(), szText ? wcslen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x00460cd0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Names_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Names_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;  // src: GUESS (confidence: low)
    FStringW* m_pFirst;  // src: GUESS (confidence: low)
    FStringW* m_pLast;  // src: GUESS (confidence: low)
    FStringW* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Lines_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    int m_iLines;  // src: GUESS (confidence: low)
};
// Looks for files in a folder; the full path is made when one asks for it.
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline Console_00477590() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x0047ea50]
    void Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetPath(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength());
            const FStringW& strName = m_kNames.m_pFirst[ui];
            m_strPath.SetAt(m_strPath.GetLength(), strName.GetLength(), strName.c_str(), 0);
            m_uiCurrent = ui;
        }
        return m_strPath.c_str();
    }

    Lines_00477590 m_kLines;  // src: GUESS (confidence: low)
    FStringW m_strFolder;           // +0x14, src: GUESS (confidence: low)
    FStringW m_strPath;             // +0x18, src: GUESS (confidence: low)
    Names_00477590 m_kNames;        // +0x1c, src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;       // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    int m_ai000[12];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// A string that starts out in a buffer of its own.
template <int N>
// src: GUESS (confidence: medium)
class FStringFixedBufferW
{
public:
    // src: GUESS (confidence: medium) [0x0075c280]
    FStringFixedBufferW(FStringW& kString);

    int m_ai00[3];
    wchar_t m_aBuffer[N];  // src: GUESS (confidence: medium)
};

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00998f64]
extern const char g_szText_00998f64[];

// "GetReplayFiles"; src: EXE [0x00760340]
int Lua_GetReplayFiles_00760340(lua_State* L)
{
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);
    Console_00477590 kSearch;
    FStringW strPattern;
    FStringFixedBufferW<32> kBuffer(strPattern);
    strPattern.Copy(1, g_wszAll_00998f64, 0);
    strPattern += GetReplayFileExtension_004a4a60();
    kSearch.Search(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(0x18), strPattern.c_str(), 4);
    for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
    {
        Path_004b2050 kFile(kSearch.GetPath(ui));
        lua_pushstring(L, kFile.GetUtf8Path());
        lua_rawseti(L, iTable, ui + 1);
    }
    return 1;
}
