// c5d-cflags: -/EHsc -/GL +/GS-
// Fills the table of script files that scripts may include: those of the game's packages and of one more package.
#include "LuaApi.h"
#include "FStringW.h"

// Texts that the program holds more than once.
extern const char g_szPattern_009a021c[];          // "*.lua"; src: EXE [0x009a021c]
extern const char g_szPattern_009a0224[];          // "*.lua"; src: EXE [0x009a0224]
extern const char g_szIncludeFileList_009a022c[];  // "IncludeFileList"; src: EXE [0x009a022c]
extern const char g_szIncludeFileList_009a023c[];  // "IncludeFileList"; src: EXE [0x009a023c]

// src: GUESS (confidence: low)
struct Entry_004d64e0
{
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(FStringW& kPath) const;
};
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class FileList_00777da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileList_00777da0() : m_ppkFirst(0), m_ppkLast(0), m_ppkEnd(0)
    {
        Reserve_00465200(0);
        m_iCount = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FileList_00777da0()
    {
        if (m_ppkFirst)
            FreeAligned_004959d0(m_ppkFirst);
    }
    // src: GUESS (confidence: low) [0x00465200]
    void Reserve_00465200(unsigned int uiFiles);

    int m_i00;                         // src: GUESS (confidence: low)
    const Entry_004d64e0** m_ppkFirst;  // src: GUESS (confidence: low)
    const Entry_004d64e0** m_ppkLast;   // src: GUESS (confidence: low)
    const Entry_004d64e0** m_ppkEnd;    // src: GUESS (confidence: low)
    int m_iCount;                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Path_00777da0
{
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_00777da0();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6ee0]
Path_00777da0 MakePath_00777da0(const wchar_t* szPath);
// src: GUESS (confidence: low)
struct Owner_00463410
{
    // src: GUESS (confidence: low) [0x0046f210]
    int FindFiles2(void* pkFiles, const char* szPattern);
};
// src: GUESS (confidence: low) [0x004634f0]
int FindFiles_004634f0(void* pkFiles, const char* szPattern);
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xef4];          // src: GUESS (confidence: low)
    Owner_00463410* m_pkPackage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x00777da0]
static int AddFiles_00777da0(int iIndex, lua_State* L, Owner_00463410* pkPackage)
{
    FileList_00777da0 kList;
    if (pkPackage)
        pkPackage->FindFiles2(&kList, g_szPattern_009a021c);
    else
        FindFiles_004634f0(&kList, g_szPattern_009a0224);
    for (const Entry_004d64e0** ppk = kList.m_ppkFirst; ppk != kList.m_ppkLast; ++ppk)
    {
        FStringW strPath;
        (*ppk)->GetPath(strPath);
        Path_00777da0 kPath = MakePath_00777da0(strPath.c_str());
        lua_pushstring(L, kPath.GetUtf8Path());
        lua_rawseti(L, -2, iIndex);
        ++iIndex;
    }
    return iIndex;
}

// src: GUESS (confidence: low) [0x00777ec0]
int lRefreshIncludeFileList_00777ec0(lua_State* L)
{
    lua_getfield(L, -10002, g_szIncludeFileList_009a022c);
    if (lua_type(L, -1) == 0)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, -10002, g_szIncludeFileList_009a023c);
    }
    const int iFiles = lua_objlen(L, -1);
    for (int i = 1; i <= iFiles; ++i)
    {
        lua_pushnil(L);
        lua_rawseti(L, -2, i);
    }
    const int iNext = AddFiles_00777da0(1, L, 0);
    AddFiles_00777da0(iNext, L, g_pEngineOwner_0076c1c0->m_pkPackage);
    return 0;
}
