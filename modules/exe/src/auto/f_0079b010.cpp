// c5d-cflags: -/EHsc -/GL +/GS-
// Saves the game by itself: once at the start of a game, when the automatic saves of the game before are renamed, and after
// that every few turns, when the oldest one is deleted.
#include <intrin.h>
#include <string.h>

// Texts that the exe keeps apart from their twins elsewhere.
// src: EXE [0x009a7414]
extern const wchar_t g_wszOldPattern_009a7414[];
// src: EXE [0x009a7430]
extern const wchar_t g_wszOld_009a7430[];
// src: EXE [0x009a7438]
extern const wchar_t g_wszPattern_009a7438[];
// src: EXE [0x009a744c]
extern const wchar_t g_wszInitial_009a744c[];
// src: EXE [0x009a7470]
extern const wchar_t g_wszPost_009a7470[];
// src: EXE [0x009a7490]
extern const wchar_t g_wszAuto_009a7490[];
// src: EXE [0x009a74a4]
extern const wchar_t g_wszPost_009a74a4[];
// src: EXE [0x009a74c4]
extern const wchar_t g_wszAuto_009a74c4[];

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low) [0x0046db20]
int DeleteFileWide_0046db20(const wchar_t* szFile);
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* szFile);
// src: GUESS (confidence: low) [0x004626c0]
bool MoveFile_004626c0(const wchar_t* szFrom, const wchar_t* szTo, bool bReplace);

// src: GUESS (confidence: low)
struct StringHeader_0079b010
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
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
        StringHeader_0079b010* pBlock = (StringHeader_0079b010*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline FStringW& operator=(const FStringW& kOther)
    {
        Copy(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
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
static __forceinline FStringW Join_0079b010(const FStringW& strFront, const wchar_t* szBack)
{
    FStringW strBoth;
    strBoth = strFront;
    strBoth += szBack;
    return strBoth;
}
// The same string, taken down by a call.
// src: GUESS (confidence: low)
class LocalString_0079b010
{
public:
    // src: GUESS (confidence: low)
    __forceinline LocalString_0079b010() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~LocalString_0079b010();
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// Room on the stack that a string uses for its characters.
// src: GUESS (confidence: low)
template <int N>
struct Room_0079b010 : public StringHeader_0079b010
{
    // src: GUESS (confidence: low)
    __forceinline Room_0079b010(FStringW& kString)
    {
        m_s08 = 0;
        m_sNoFree = 1;
        m_iCapacity = N;
        m_iLength = 0;
        m_awcText[0] = 0;
        kString.~FStringW();
        kString.m_pszData = m_awcText;
    }
    wchar_t m_awcText[N];
};
// src: GUESS (confidence: low)
struct LongBuffer_0079b010
{
    // src: GUESS (confidence: low) [0x0067d990]
    LongBuffer_0079b010(FStringW& kString);
    StringHeader_0079b010 m_kHeader;  // src: GUESS (confidence: low)
    wchar_t m_awcText[256];
};
// src: GUESS (confidence: low)
struct PathBuffer_0079b010
{
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_0079b010(FStringW& kString);
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_0079b010(LocalString_0079b010& kString);
    StringHeader_0079b010 m_kHeader;  // src: GUESS (confidence: low)
    wchar_t m_awcText[260];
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
    __forceinline const wchar_t* GetName(unsigned int ui) const { return m_kNames.m_pFirst[ui].c_str(); }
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
    FStringW m_strFolder;  // src: GUESS (confidence: low)
    FStringW m_strPath;  // src: GUESS (confidence: low)
    Names_00477590 m_kNames;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
};

// How often something shared is in use: Dispose frees it, Destroy frees the count.
// src: GUESS (confidence: low)
struct RefCount_0079b010
{
    virtual void Dispose() = 0;
    virtual void Destroy() = 0;
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (_InterlockedDecrement(&m_lUses) == 0)
        {
            Dispose();
            if (_InterlockedDecrement(&m_lWeak) == 0)
                Destroy();
        }
    }
    int m_i04;
    long m_lUses;  // src: GUESS (confidence: low)
    long m_lWeak;
};
// src: GUESS (confidence: low)
struct SharedRef_0079b010
{
    void* m_pvObject;  // src: GUESS (confidence: low)
    RefCount_0079b010* m_pkCount;
};
// A path, with two things that are shared by its copies.
// src: GUESS (confidence: low)
class Path_0079b010
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_0079b010();
    // src: GUESS (confidence: low) [0x004d6980]
    Path_0079b010(const Path_0079b010& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    inline ~Path_0079b010()
    {
        if (m_kSecond.m_pkCount)
            m_kSecond.m_pkCount->Release();
        if (m_kFirst.m_pkCount)
            m_kFirst.m_pkCount->Release();
    }
    // src: GUESS (confidence: low) [0x004d6e90]
    Path_0079b010& operator=(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPart);
    wchar_t m_awcPath[260];  // src: GUESS (confidence: low)
    SharedRef_0079b010 m_kFirst;
    SharedRef_0079b010 m_kSecond;
};
// What holds the last file that was saved.
// src: GUESS (confidence: low)
class LastSave_0079b010
{
public:
    // src: GUESS (confidence: low) [0x004d69e0]
    LastSave_0079b010& operator=(const Path_0079b010& kPath);
};
// src: GUESS (confidence: low) [0x02c635d0]
extern LastSave_0079b010 g_kLastSave_0079b010;
// How many turns lie between two automatic saves.
// src: GUESS (confidence: low) [0x00b4f610]
extern unsigned int g_uiTurnsBetweenSaves_00b4f610;
// How many automatic saves are kept.
// src: GUESS (confidence: low) [0x00b4f614]
extern unsigned int g_uiSavesKept_00b4f614;

// src: GUESS (confidence: low)
class Game_0079b010
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTurn();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsKind2f();
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsKind31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsKind34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetDate(char* szDate, int iTurn, bool bShort);
};
// src: GUESS (confidence: low)
struct GameHandle_0079b010
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_0079b010()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0079b010* Detach()
    {
        Game_0079b010* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_0079b010* m_pGame;
};
// src: GUESS (confidence: low)
struct GameRef_0079b010
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_0079b010(Game_0079b010* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_0079b010() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_0079b010* operator->() const { return m_pGame; }
    Game_0079b010* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_0079b010 MakeGame_0079b010();
// src: GUESS (confidence: low)
class Setup_0079b010
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual bool __stdcall SavesEveryTurn();
};
// src: GUESS (confidence: low)
struct SetupHandle_0079b010
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_0079b010()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_0079b010* operator->() const { return m_pSetup; }
    Setup_0079b010* m_pSetup;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_0079b010 MakeSetup_0079b010();

// src: GUESS (confidence: low)
class Mods_0079b010
{
public:
    // src: GUESS (confidence: low) [0x007aeb90]
    bool AnyActiveModAffectsSavedGames();
};
// src: GUESS (confidence: low)
class Folders_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
struct EngineOwner_0079b010
{
    // src: GUESS (confidence: low)
    __forceinline Mods_0079b010* GetMods() { return &m_kMods; }
    // src: GUESS (confidence: low)
    __forceinline Folders_0079ae20* GetFolders() { return &m_kFolders; }
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag9() const { return (m_uiFlags >> 9 & 1) != 0; }
    char m_ac000[0x30];
    Folders_0079ae20 m_kFolders;    // +0x030
    char m_ac031[0x938 - 0x31];
    unsigned int m_uiFlags;         // +0x938
    char m_ac93c[0xabc - 0x93c];
    Mods_0079b010 m_kMods;          // +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0079b010* g_pEngineOwner_0079b010;

// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079b010]
    void AutoSave_0079b010(bool bInitial, bool bPost);
    // src: GUESS (confidence: low) [0x0079ad20]
    bool Save_0079b010(const Path_0079b010& kPath, int iKind);
    // src: GUESS (confidence: low) [0x00799dd0]
    void MakeSaveFileName_0079b010(FStringW& strFile, const wchar_t* szFront, const char* szDate);
    // src: GUESS (confidence: low) [0x00799dd0]
    void MakeSaveFileName_0079b010(LocalString_0079b010& strFile, const wchar_t* szFront, const char* szDate);
};

void Saver_0079ae20::AutoSave_0079b010(bool bInitial, bool bPost)
{
    Path_0079b010 kUnused;
    Path_0079b010 kFolder;
    Path_0079b010 kOldFolder;
    char szDate[256] = "";
    GameRef_0079b010 pGame(MakeGame_0079b010().Detach());
    pGame->GetDate(szDate, pGame->GetTurn(), true);
    if (pGame->IsKind2f())
    {
        kFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(3);
        kOldFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(0x1b);
    }
    else if (pGame->IsKind34())
    {
        kFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(10);
        kOldFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(0x1e);
    }
    else if (pGame->IsKind31())
    {
        kFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(5);
        kOldFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(0x1c);
    }
    else
    {
        const bool bMods = g_pEngineOwner_0079b010->GetMods()->AnyActiveModAffectsSavedGames();
        kFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(bMods ? 0xf : 7);
        kOldFolder = g_pEngineOwner_0079b010->GetFolders()->GetFolder(bMods ? 0x10 : 0x1d);
    }

    if (bInitial)
    {
        Console_00477590 kSearch;
        FStringW strPattern;
        LongBuffer_0079b010 kPatternBuffer(strPattern);
        strPattern.Copy(12, g_wszOldPattern_009a7414, 0);
        strPattern += GetSaveFileExtension();
        kSearch.Search(kOldFolder.c_str(), strPattern.c_str(), 2);
        for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
            DeleteFileWide_0046db20(kSearch.GetPath(ui));

        FStringW strOld;
        Room_0079b010<256> kOldBuffer(strOld);
        strOld.Copy(3, g_wszOld_009a7430, 0);
        strPattern.Copy(9, g_wszPattern_009a7438, 0);
        strPattern += GetSaveFileExtension();
        kSearch.Search(kFolder.c_str(), strPattern.c_str(), 2);
        for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
        {
            Path_0079b010 kTo(kOldFolder);
            FStringW strName;
            Room_0079b010<260> kNameBuffer(strName);
            strName = Join_0079b010(strOld, kSearch.GetName(ui));
            kTo.Append(strName.c_str());
            MoveFile_004626c0(kSearch.GetPath(ui), kTo.c_str(), true);
        }
        kSearch.Search(kFolder.c_str(), strPattern.c_str(), 2);
        for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
            DeleteFileWide_0046db20(kSearch.GetPath(ui));

        FStringW strFile;
        Room_0079b010<260> kFileBuffer(strFile);
        MakeSaveFileName_0079b010(strFile, g_wszInitial_009a744c, szDate);
        Path_0079b010 kPath(kFolder);
        kPath.Append(strFile.c_str());
        Save_0079b010(kPath, 0);
        g_kLastSave_0079b010 = kPath;
        return;
    }

    const unsigned int& uiSavesKept = g_uiSavesKept_00b4f614;
    if (!MakeSetup_0079b010()->SavesEveryTurn())
    {
        if (g_pEngineOwner_0079b010->HasFlag9() || g_uiTurnsBetweenSaves_00b4f610 == 0 || pGame->IsKind34())
            return;
        const unsigned int uiTurns = g_uiTurnsBetweenSaves_00b4f610;
        if (pGame->GetTurn() % uiTurns != 0)
            return;
    }
    int iOldTurn = pGame->GetTurn();
    iOldTurn -= uiSavesKept * g_uiTurnsBetweenSaves_00b4f610;
    if (iOldTurn > 0)
    {
        Path_0079b010 kPath(kFolder);
        char szOldDate[256] = "";
        pGame->GetDate(szOldDate, iOldTurn, true);
        LocalString_0079b010 strFile;
        PathBuffer_0079b010 kFileBuffer(strFile);
        if (bPost)
            MakeSaveFileName_0079b010(strFile, g_wszPost_009a7470, szOldDate);
        else
            MakeSaveFileName_0079b010(strFile, g_wszAuto_009a7490, szOldDate);
        kPath.Append(strFile.c_str());
        DeleteFileWide_0046db20(kPath.c_str());
    }
    Path_0079b010 kPath(kFolder);
    FStringW strFile;
    PathBuffer_0079b010 kFileBuffer(strFile);
    if (bPost)
        MakeSaveFileName_0079b010(strFile, g_wszPost_009a74a4, szDate);
    else
        MakeSaveFileName_0079b010(strFile, g_wszAuto_009a74c4, szDate);
    kPath.Append(strFile.c_str());
    if (!Save_0079b010(kPath, 0) && FileExists_00462190(kPath.c_str()))
        DeleteFileWide_0046db20(kPath.c_str());
    g_kLastSave_0079b010 = kPath;
}
