// c5d-cflags: -/EHsc +/GS-
// Lua functions of the UI table: popups that a mod registers, and files of saved games.
#include <windows.h>
#include <shellapi.h>
#include <string.h>
#include "LuaApi.h"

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
    // src: SDK
    virtual bool __stdcall isHotSeat() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    // src: SDK
    virtual bool __stdcall isNetworkMultiplayerGame() = 0;
};

// Holds an object of the game core until the end of the statement.
// src: GUESS (confidence: low)
template <class T>
struct ObjectHandle_0075c6f0
{
    ObjectHandle_0075c6f0(const ObjectHandle_0075c6f0& kOther);
    __forceinline ~ObjectHandle_0075c6f0()
    {
        if (m_pObject)
            m_pObject->Destroy();
    }
    __forceinline T* operator->() const { return m_pObject; }

    // src: GUESS (confidence: low)
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
ObjectHandle_0075c6f0<ICvPreGame1> CreateHandle_004455d0();

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_0075c6f0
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

// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
class Text_00423ec0;
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& kText);
    // src: GUESS (confidence: low)
    char m_ac000[0x10c];
};
// src: GUESS (confidence: low)
class Text_0075c6f0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0075c6f0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0075c6f0()
    {
        TextHeader_0075c6f0* pBlock = (TextHeader_0075c6f0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const TextHeader_0075c6f0*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline operator Text_00423ec0&() { return *(Text_00423ec0*)this; }
};

// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x006703c0]
    int AddPopup_006703c0(const char* szName, bool bFlag);
};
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
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x30];
    // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;
    // src: GUESS (confidence: low)
    char m_ac0034[0x9c];
    // src: GUESS (confidence: low)
    Panel_00673b40* m_pPanel;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: medium) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iIndex, bool bDefault);


// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004b2050();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_004b2050& operator=(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    // src: GUESS (confidence: low)
    wchar_t m_wszPath[0x104];
    // src: GUESS (confidence: low)
    int m_ai208[4];
};
// src: GUESS (confidence: low)
class Path_0079bf00 : public Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079bf00();
};
// src: GUESS (confidence: low)
class Path_0079c100 : public Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079c100();
};
// src: GUESS (confidence: low) [0x0079bf00]
Path_0079bf00 FindNewestSave_0079bf00();
// src: GUESS (confidence: low) [0x0079c100]
Path_0079c100 FindNewestSave_0079c100();
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* szPath);
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low) [0x004626c0]
bool MoveFile_004626c0(const wchar_t* szFrom, const wchar_t* szTo, bool bFlag);
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low) [0x004a4a80]
const wchar_t* GetMapFileExtension_004a4a80();
// src: GUESS (confidence: low) [0x004d67f0]
const wchar_t* FindExtensionW_004d67f0(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength);

// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        TextHeader_0075c6f0* pBlock = (TextHeader_0075c6f0*)m_pszData - 1;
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
// src: GUESS (confidence: low)
struct PathBuffer_0079b010
{
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_0079b010(FStringW& kString);
    // src: GUESS (confidence: low)
    TextHeader_0075c6f0 m_kHeader;
    // src: GUESS (confidence: low)
    wchar_t m_awcText[260];
};

// "RegisterPopupType"; src: EXE [0x0075c6f0]
int Lua_RegisterPopupType_0075c6f0(lua_State* L)
{
    Text_0075c6f0 strName;
    FixedBuffer_00423ec0 kBuffer(strName);
    const char* szName = luaL_checklstring(L, 1, 0);
    strName.Assign(szName ? strlen(szName) : 0, szName, 0);
    bool bFlag = ToBoolOr_00596c00(L, 2, false);
    Panel_00673b40* pPanel = g_pEngineOwner_0076c1c0->m_pPanel;
    lua_pushinteger(L, pPanel->AddPopup_006703c0(strName.m_pszData, bFlag));
    return 1;
}

// Always answers false.
// "CopyLastAutoSave"; src: EXE [0x0075ec90]
int Lua_CopyLastAutoSave_0075ec90(lua_State* L)
{
    Path_004b2050 kTarget;
    Path_004b2050 kSource;
    if (CreateHandle_004455d0()->isNetworkMultiplayerGame())
    {
        kSource = FindNewestSave_0079bf00();
        ((PathResource_004d6c60&)kTarget).Assign(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(4));
    }
    else if (!CreateHandle_004455d0()->isHotSeat())
    {
        kSource = FindNewestSave_0079c100();
        ((PathResource_004d6c60&)kTarget).Assign(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(6));
    }
    FStringW strName;
    PathBuffer_0079b010 kBuffer(strName);
    strName.SetUTF8(luaL_checklstring(L, 1, 0));
    strName += GetSaveFileExtension();
    kTarget.Append(strName.c_str());
    const wchar_t* szSource = kSource.c_str();
    const wchar_t* szTarget = kTarget.c_str();
    if (szSource && (int)wcslen(szSource) > 0 && szTarget && (int)wcslen(szTarget) > 0)
        MoveFile_004626c0(szSource, szTarget, false);
    lua_pushboolean(L, 0);
    return 1;
}

// "DeleteSavedGame"; src: EXE [0x0075eec0]
int Lua_DeleteSavedGame_0075eec0(lua_State* L)
{
    bool bDeleted = false;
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
        bDeleted = true;
        SHFILEOPSTRUCTW kOperation;
        kOperation.hwnd = 0;
        kOperation.wFunc = FO_DELETE;
        kOperation.pFrom = szPath;
        kOperation.pTo = 0;
        kOperation.fFlags = 0x50;  // no question, and into the recycle bin
        kOperation.hNameMappings = 0;
        if (SHFileOperationW(&kOperation) != 0)
            bDeleted = false;
    }
    lua_pushboolean(L, bDeleted);
    return 1;
}
