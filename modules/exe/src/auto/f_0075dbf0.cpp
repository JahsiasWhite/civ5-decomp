// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: #pragma pack(push, 1) around one record, because its fields are not aligned in the original.
// Lua functions of the UI table that work on files: saved games, maps and replays, and the ones that show a
// popup or ask about deals.
#include <memory>
#include <string.h>
#include "LuaApi.h"
#include "Localization/String.h"

// src: SDK
class FDataStream;
// src: SDK
enum PlayerTypes
{
};
// src: SDK
class ICvWorldBuilderMapLoader1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    // src: SDK
    virtual bool __stdcall Save( const wchar_t* wszFilename, const char *szMapName) = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    // src: SDK
    virtual unsigned int __stdcall PreviewPlayableCivCount( const wchar_t* wszFilename) = 0;
};
// src: SDK
class ICvScriptSystemUtility1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    // src: SDK
    virtual void __stdcall PushReplayFromStream(lua_State* L, FDataStream& stream) = 0;
};
// src: SDK
class ICvPreGame1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    // src: SDK
    virtual bool __stdcall isHotSeatGame() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    // src: SDK
    virtual bool __stdcall isNetworkMultiplayerGame() = 0;
};
// src: SDK
class ICvGameDeals1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    // src: SDK
    virtual PlayerTypes __stdcall HasMadeProposal(PlayerTypes eFromPlayer) = 0;
    // src: SDK
    virtual bool __stdcall ProposedDealExists(PlayerTypes eFromPlayer, PlayerTypes eToPlayer) = 0;
};
// src: SDK
class ICvGame1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    // src: SDK
    virtual ICvGameDeals1* __stdcall GetGameDeals() = 0;
};
// src: SDK
class ICvGameContext1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    // src: SDK
    virtual ICvWorldBuilderMapLoader1* __stdcall GetWorldBuilderMapLoader() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
    virtual void __stdcall v5b() = 0;
    virtual void __stdcall v5c() = 0;
    virtual void __stdcall v5d() = 0;
    virtual void __stdcall v5e() = 0;
    // src: SDK
    virtual ICvScriptSystemUtility1* __stdcall GetScriptSystemUtility() = 0;
};

// Holds an object of the game core until the end of the statement.
// src: GUESS (confidence: low)
template <class T>
struct ObjectHandle_0075dbf0
{
    ObjectHandle_0075dbf0(const ObjectHandle_0075dbf0& kOther);
    __forceinline ~ObjectHandle_0075dbf0()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline T* operator->() const { return m_pObject; }
    // The caller has to destroy the object itself from now on.
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }

    // src: GUESS (confidence: low)
    T* m_pObject;
};
// An object of the game core that the function owns.
// src: GUESS (confidence: low)
template <class T>
struct OwnedObject_0075dbf0
{
    __forceinline OwnedObject_0075dbf0(T* pObject) : m_pObject(pObject) {}
    __forceinline ~OwnedObject_0075dbf0() { m_pObject->Destroy(); }
    __forceinline T* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ea0]
ObjectHandle_0075dbf0<ICvGameContext1> MakeHandle_0066a390();
// src: GUESS (confidence: low) [0x006c7f30]
ObjectHandle_0075dbf0<ICvGame1> CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7ec0]
ObjectHandle_0075dbf0<ICvPreGame1> CreateHandle_004455d0();

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
struct StringHeader_0075eb10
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
class FStringW
{
public:
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    __forceinline ~FStringW()
    {
        StringHeader_0075eb10* pBlock = (StringHeader_0075eb10*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const wchar_t* szText) { SetAt(GetLength(), szText ? wcslen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    // src: GUESS (confidence: low)
    wchar_t* m_pszData;
};
// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
struct PathBuffer_0079b010
{
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_0079b010(FStringW& kString);
    // src: GUESS (confidence: low)
    StringHeader_0075eb10 m_kHeader;
    // src: GUESS (confidence: low)
    wchar_t m_awcText[260];
};

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    // src: GUESS (confidence: low)
    wchar_t m_wszPath[0x104];
    // src: GUESS (confidence: low)
    int m_ai208[4];
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);

// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low) [0x004a4a80]
const wchar_t* GetMapFileExtension_004a4a80();
// src: GUESS (confidence: low) [0x004a4a60]
const wchar_t* GetReplayFileExtension_004a4a60();
// src: GUESS (confidence: low) [0x004d67f0]
const wchar_t* FindExtensionW_004d67f0(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength);

// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class ModsDatabase_00408ff0
{
public:
    // src: GUESS (confidence: low) [0x007aeb90]
    bool AnyActiveModAffectsSavedGames();
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079ad20]
    bool Save_0075eb10(const Path_004b2050& kFile, int iKind);
    // src: GUESS (confidence: low) [0x00799bd0]
    void SendSave_0075eac0(const Path_004b2050& kFile, bool bFlag);
    // src: GUESS (confidence: low)
    int m_i00;
};

// src: SDK
struct CvPopupInfo
{
    // src: SDK
    CvPopupInfo() : iData1(-1), iData2(-1), iData3(-1), iFlags(0), bOption1(false), bOption2(false),
        eButtonPopupType(0) { szText[0] = 0; }

    // src: SDK
    int iData1;
    // src: SDK
    int iData2;
    // src: SDK
    int iData3;
    // src: SDK
    int iFlags;
    // src: SDK
    bool bOption1;
    // src: SDK
    bool bOption2;
    // src: SDK
    int eButtonPopupType;
    // src: SDK
    char szText[512];
};
// The interface object. Its virtual functions are those of the SDK's ICvUserInterface2 without the first two.
// src: GUESS (confidence: low)
class Interface_0075ad40
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v1a() = 0;
    virtual void v1b() = 0;
    virtual void v1c() = 0;
    virtual void v1d() = 0;
    virtual void v1e() = 0;
    virtual void v1f() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v2a() = 0;
    // src: SDK
    virtual void AddPopup(const CvPopupInfo& kPopup) = 0;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    // src: GUESS (confidence: low)
    char m_ac000[0x30];
    // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;
    // src: GUESS (confidence: low)
    char m_ac034[0x9c];
    // src: GUESS (confidence: low)
    Interface_0075ad40* m_pInterface;
    // src: GUESS (confidence: low)
    char m_ac0d4[0x9e8];
    // src: GUESS (confidence: low)
    ModsDatabase_00408ff0 m_kMods;
    // src: GUESS (confidence: low)
    char m_acac0[0x6c0];
    // src: GUESS (confidence: low)
    Saver_0079ae20 m_kSaver;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: SDK (Windows)
struct _FILETIME
{
    unsigned long dwLowDateTime;
    unsigned long dwHighDateTime;
};
// src: SDK (Windows)
struct _WIN32_FILE_ATTRIBUTE_DATA
{
    unsigned long dwFileAttributes;
    _FILETIME ftCreationTime;
    _FILETIME ftLastAccessTime;
    _FILETIME ftLastWriteTime;
    unsigned long nFileSizeHigh;
    unsigned long nFileSizeLow;
};
// src: SDK (Windows)
struct _SYSTEMTIME
{
    unsigned short m_aus[8];
};
#pragma pack(push, 1)
// src: SDK (Windows)
struct _SHFILEOPSTRUCTW
{
    void* hwnd;
    unsigned int wFunc;
    const wchar_t* pFrom;
    const wchar_t* pTo;
    unsigned short fFlags;
    int fAnyOperationsAborted;
    void* hNameMappings;
    const wchar_t* lpszProgressTitle;
};
#pragma pack(pop)
extern "C"
{
// src: SDK (Windows)
__declspec(dllimport) int __stdcall GetFileAttributesExW(const wchar_t* szFile, int iLevel, void* pData);
// src: SDK (Windows)
__declspec(dllimport) int __stdcall FileTimeToSystemTime(const _FILETIME* pFileTime, _SYSTEMTIME* pSystemTime);
// src: SDK (Windows)
__declspec(dllimport) int __stdcall SHFileOperationW(_SHFILEOPSTRUCTW* pOperation);
}
namespace Localization
{
// src: EXE
CVLOCALIZATION_API String ConvertUTCDateTimetoLocalTZDateTime(_SYSTEMTIME& kTime, const char* szFirst,
                                                              const char* szSecond);
}

// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class ReplayInfo_0075f7d0
{
public:
    // src: GUESS (confidence: low) [0x00795fe0]
    ReplayInfo_0075f7d0();
    // src: GUESS (confidence: low) [0x00796090]
    ~ReplayInfo_0075f7d0();
    // src: GUESS (confidence: low) [0x00796f20]
    bool Read(Reader_0079aaf0& kReader);
    // src: GUESS (confidence: low)
    int m_ai00[0x17];
};

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: medium) [0x0086ad10]
    LuaObject(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: medium)
class LuaTable_006de2b0 : public LuaObject
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaTable_006de2b0(lua_State* L, int iIndex) : LuaObject(L, iIndex) {}
};
// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField_0075f910
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaField_0075f910(LuaTable_006de2b0& kTable, const char* szName) : m_pTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szName);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: medium) [0x00677210]
    int ToInt() const;
    // src: GUESS (confidence: medium) [0x006de8f0]
    const char* ToString() const;
    // src: GUESS (confidence: medium) [0x006de950]
    bool ToBool() const;

    // src: GUESS (confidence: medium)
    LuaTable_006de2b0* m_pTable;
    // src: GUESS (confidence: medium)
    LuaObject m_kKey;
};
// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00998cec]
extern const char g_szType_00998cec[];
// src: EXE [0x00998cf4]
extern const char g_szText_00998cf4[];
// src: GUESS (confidence: medium) [0x0075ff90]
int CollectSaves_0075ff90(int& iNext, LuaTable_006de2b0& kTable, int iFolder, int iSecondFolder, bool bAutomatic);

// "HasMadeProposal"; src: EXE [0x0075dbf0]
int Lua_HasMadeProposal_0075dbf0(lua_State* L)
{
    OwnedObject_0075dbf0<ICvGame1> pGame(CreateHandle_0042c640().Detach());
    OwnedObject_0075dbf0<ICvGameDeals1> pDeals(pGame->GetGameDeals());
    lua_pushnumber(L, pDeals->HasMadeProposal((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "ProposedDealExists"; src: EXE [0x0075dc80]
int Lua_ProposedDealExists_0075dc80(lua_State* L)
{
    OwnedObject_0075dbf0<ICvGame1> pGame(CreateHandle_0042c640().Detach());
    OwnedObject_0075dbf0<ICvGameDeals1> pDeals(pGame->GetGameDeals());
    lua_pushboolean(L, pDeals->ProposedDealExists((PlayerTypes)lua_tointeger(L, 1), (PlayerTypes)lua_tointeger(L, 2)));
    return 1;
}

// "LoadSaveFile"; src: EXE [0x0075eac0]
int Lua_LoadSaveFile_0075eac0(lua_State* L)
{
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    g_pEngineOwner_0076c1c0->m_kSaver.SendSave_0075eac0(kPath, false);
    return 0;
}

// "SaveGame"; src: EXE [0x0075eb10]
int Lua_SaveGame_0075eb10(lua_State* L)
{
    FStringW strFile;
    PathBuffer_0079b010 kBuffer(strFile);
    strFile.SetUTF8(luaL_checklstring(L, 1, 0));
    if (strFile.GetLength() > 0)
    {
        strFile += GetSaveFileExtension();
        ICvPreGame1* pPreGame = CreateHandle_004455d0().Detach();
        int iFolder;
        if (pPreGame->isHotSeatGame())
            iFolder = 2;
        else if (pPreGame->isNetworkMultiplayerGame())
            iFolder = 4;
        else
            iFolder = g_pEngineOwner_0076c1c0->m_kMods.AnyActiveModAffectsSavedGames() ? 14 : 6;
        {
            Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(iFolder));
            kPath.Append(strFile.c_str());
            g_pEngineOwner_0076c1c0->m_kSaver.Save_0075eb10(kPath, 3);
        }
        pPreGame->Destroy();
    }
    return 0;
}

// "GetSavedGameModificationTime"; src: EXE [0x0075f000]
int Lua_GetSavedGameModificationTime_0075f000(lua_State* L)
{
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    const wchar_t* szPath = kPath.c_str();
    unsigned int uiExtension;
    const wchar_t* szExtension = FindExtensionW_004d67f0(szPath, wcslen(szPath), &uiExtension);
    const wchar_t* szSave = GetSaveFileExtension();
    int iSave = wcslen(szSave);
    const wchar_t* szMap = GetMapFileExtension_004a4a80();
    int iMap = wcslen(szMap);
    if (_wcsnicmp(szExtension, szSave, iSave) == 0 || _wcsnicmp(szExtension, szMap, iMap) == 0)
    {
        _WIN32_FILE_ATTRIBUTE_DATA kData;
        if (GetFileAttributesExW(szPath, 0, &kData))
        {
            _SYSTEMTIME kTime;
            if (FileTimeToSystemTime(&kData.ftLastWriteTime, &kTime) == 1)
            {
                Localization::String strTime = Localization::ConvertUTCDateTimetoLocalTZDateTime(kTime, 0, 0);
                unsigned int uiLength = 0;
                const char* szTime = strTime.toUTF8(uiLength, 1);
                lua_pushlstring(L, szTime, uiLength);
            }
            return 1;
        }
    }
    return 0;
}

// "GetSavedGameModificationTimeRaw"; src: EXE [0x0075f180]
int Lua_GetSavedGameModificationTimeRaw_0075f180(lua_State* L)
{
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    const wchar_t* szPath = kPath.c_str();
    unsigned int uiExtension;
    const wchar_t* szExtension = FindExtensionW_004d67f0(szPath, wcslen(szPath), &uiExtension);
    const wchar_t* szSave = GetSaveFileExtension();
    int iSave = wcslen(szSave);
    const wchar_t* szMap = GetMapFileExtension_004a4a80();
    int iMap = wcslen(szMap);
    if (_wcsnicmp(szExtension, szSave, iSave) == 0 || _wcsnicmp(szExtension, szMap, iMap) == 0)
    {
        _WIN32_FILE_ATTRIBUTE_DATA kData;
        if (GetFileAttributesExW(szPath, 0, &kData))
        {
            lua_pushinteger(L, kData.ftLastWriteTime.dwHighDateTime);
            lua_pushinteger(L, kData.ftLastWriteTime.dwLowDateTime);
            return 2;
        }
    }
    return 0;
}

// "SaveMap"; src: EXE [0x0075f2b0]
int Lua_SaveMap_0075f2b0(lua_State* L)
{
    Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(22));
    FStringW strFile;
    PathBuffer_0079b010 kBuffer(strFile);
    strFile.SetUTF8(luaL_checklstring(L, 1, 0));
    strFile += GetMapFileExtension_004a4a80();
    kPath.Append(strFile.c_str());
    OwnedObject_0075dbf0<ICvWorldBuilderMapLoader1> pLoader(MakeHandle_0066a390()->GetWorldBuilderMapLoader());
    lua_pushboolean(L, pLoader->Save(kPath.c_str(), 0));
    return 1;
}

// "IsMapScenario"; src: EXE [0x0075f3f0]
int Lua_IsMapScenario_0075f3f0(lua_State* L)
{
    if (lua_gettop(L) >= 1)
    {
        OwnedObject_0075dbf0<ICvWorldBuilderMapLoader1> pLoader(MakeHandle_0066a390()->GetWorldBuilderMapLoader());
        Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
        lua_pushboolean(L, pLoader->PreviewPlayableCivCount(kPath.c_str()) > 0);
        return 1;
    }
    lua_pushboolean(L, 0);
    return 1;
}

// "DeleteReplayFile"; src: EXE [0x0075f4c0]
int Lua_DeleteReplayFile_0075f4c0(lua_State* L)
{
    bool bDeleted = false;
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    const wchar_t* szPath = kPath.c_str();
    unsigned int uiExtension;
    const wchar_t* szExtension = FindExtensionW_004d67f0(szPath, wcslen(szPath), &uiExtension);
    const wchar_t* szReplay = GetReplayFileExtension_004a4a60();
    if (_wcsnicmp(szExtension, szReplay, wcslen(szReplay)) == 0)
    {
        bDeleted = true;
        _SHFILEOPSTRUCTW kOperation;
        kOperation.hwnd = 0;
        kOperation.wFunc = 3;
        kOperation.pFrom = szPath;
        kOperation.pTo = 0;
        kOperation.fFlags = 0x50;
        kOperation.hNameMappings = 0;
        if (SHFileOperationW(&kOperation) != 0)
            bDeleted = false;
    }
    lua_pushboolean(L, bDeleted);
    return 1;
}

// "GetReplayModificationTime"; src: EXE [0x0075f5b0]
int Lua_GetReplayModificationTime_0075f5b0(lua_State* L)
{
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    const wchar_t* szPath = kPath.c_str();
    unsigned int uiExtension;
    const wchar_t* szExtension = FindExtensionW_004d67f0(szPath, wcslen(szPath), &uiExtension);
    const wchar_t* szReplay = GetReplayFileExtension_004a4a60();
    if (_wcsnicmp(szExtension, szReplay, wcslen(szReplay)) == 0)
    {
        _WIN32_FILE_ATTRIBUTE_DATA kData;
        if (GetFileAttributesExW(szPath, 0, &kData))
        {
            _SYSTEMTIME kTime;
            if (FileTimeToSystemTime(&kData.ftLastWriteTime, &kTime) == 1)
            {
                Localization::String strTime = Localization::ConvertUTCDateTimetoLocalTZDateTime(kTime, 0, 0);
                unsigned int uiLength = 0;
                const char* szTime = strTime.toUTF8(uiLength, 1);
                lua_pushlstring(L, szTime, uiLength);
            }
            return 1;
        }
    }
    return 0;
}

// "GetReplayModificationTimeRaw"; src: EXE [0x0075f6f0]
int Lua_GetReplayModificationTimeRaw_0075f6f0(lua_State* L)
{
    Path_004b2050 kPath = MakePath_004d6df0(luaL_checklstring(L, 1, 0));
    const wchar_t* szPath = kPath.c_str();
    unsigned int uiExtension;
    const wchar_t* szExtension = FindExtensionW_004d67f0(szPath, wcslen(szPath), &uiExtension);
    const wchar_t* szReplay = GetReplayFileExtension_004a4a60();
    if (_wcsnicmp(szExtension, szReplay, wcslen(szReplay)) == 0)
    {
        _WIN32_FILE_ATTRIBUTE_DATA kData;
        if (GetFileAttributesExW(szPath, 0, &kData))
        {
            lua_pushinteger(L, kData.ftLastWriteTime.dwHighDateTime);
            lua_pushinteger(L, kData.ftLastWriteTime.dwLowDateTime);
            return 2;
        }
    }
    return 0;
}

// "GetReplayInfo"; src: EXE [0x0075f7d0]
int Lua_GetReplayInfo_0075f7d0(lua_State* L)
{
    const char* szFile = luaL_checklstring(L, 1, 0);
    if (szFile)
    {
        Reader_0079aaf0 kReader;
        Path_004b2050 kPath = MakePath_004d6df0(szFile);
        if (kReader.Open(kPath.c_str(), 1, 0, 0))
        {
            ReplayInfo_0075f7d0 kInfo;
            kInfo.Read(kReader);
            ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
            pScripts->PushReplayFromStream(L, (FDataStream&)kReader);
            if (lua_type(L, -1) != 0)
            {
                pScripts->Destroy();
                return 1;
            }
            lua_settop(L, -2);
            pScripts->Destroy();
        }
    }
    return 0;
}

// "AddPopup"; src: EXE [0x0075f910]
int Lua_AddPopup_0075f910(lua_State* L)
{
    CvPopupInfo kInfo;
    LuaTable_006de2b0 kTable(L, 1);
    kInfo.eButtonPopupType = LuaField_0075f910(kTable, g_szType_00998cec).ToInt();
    const char* szText = LuaField_0075f910(kTable, g_szText_00998cf4).ToString();
    strcpy_s(kInfo.szText, 512, szText);
    kInfo.bOption1 = LuaField_0075f910(kTable, "Option1").ToBool();
    kInfo.bOption2 = LuaField_0075f910(kTable, "Option2").ToBool();
    kInfo.iData1 = LuaField_0075f910(kTable, "Data1").ToInt();
    kInfo.iData2 = LuaField_0075f910(kTable, "Data2").ToInt();
    kInfo.iData3 = LuaField_0075f910(kTable, "Data3").ToInt();
    kInfo.iFlags = LuaField_0075f910(kTable, "Data4").ToInt();
    g_pEngineOwner_0076c1c0->m_pInterface->AddPopup(kInfo);
    return 0;
}

// "SaveFileList"; src: EXE [0x00760510]
int Lua_SaveFileList_00760510(lua_State* L)
{
    int iNext = 0;
    LuaTable_006de2b0 kTable(L, 1);
    int iKind = lua_tointeger(L, 2);
    bool bAutomatic = lua_toboolean(L, 3) != 0;
    bool bModded = lua_toboolean(L, 4) != 0;
    if (iKind == 0)
    {
        if (!bAutomatic)
        {
            CollectSaves_0075ff90(iNext, kTable, 6, -1, false);
            CollectSaves_0075ff90(iNext, kTable, 8, -1, false);
            if (bModded)
            {
                CollectSaves_0075ff90(iNext, kTable, 14, -1, false);
                CollectSaves_0075ff90(iNext, kTable, 17, -1, false);
            }
        }
        else
        {
            CollectSaves_0075ff90(iNext, kTable, 7, 29, true);
            if (bModded)
                CollectSaves_0075ff90(iNext, kTable, 15, 16, true);
        }
    }
    else if (iKind == 2)
    {
        if (!bAutomatic)
            CollectSaves_0075ff90(iNext, kTable, 2, -1, false);
        else
            CollectSaves_0075ff90(iNext, kTable, 3, 27, true);
    }
    else if (iKind == 1)
    {
        if (!bAutomatic)
        {
            CollectSaves_0075ff90(iNext, kTable, 4, -1, false);
            CollectSaves_0075ff90(iNext, kTable, 4, -1, true);
        }
        else
            CollectSaves_0075ff90(iNext, kTable, 5, 28, true);
    }
    lua_pushinteger(L, iNext);
    return 1;
}
