// c5d-cflags: -/EHsc -/GL +/GS-
// Makes the database of all texts and gets the game's texts ready: the database joins the game's own, the text library
// starts with its data file and the chosen language, and the voices follow the spoken language. Returns 1 if it worked.
#include <windows.h>
#include <new>
#include <wchar.h>
#include "Database/Connection.h"
#include "Database/Results.h"

namespace Localization
{
    // src: EXE
    class ILocalizationLogger
    {
    public:
        virtual ~ILocalizationLogger() {}
        virtual void V04() = 0;
    };
    // src: EXE [0x00939134]
    __declspec(dllimport) void SetLogger(ILocalizationLogger* pLogger);
    // src: EXE [0x009391a8]
    __declspec(dllimport) bool Initialize(const wchar_t* wszDataFile, Database::Connection& kDatabase,
                                          const char* szTable,
                                          const char* szLanguage, bool bNoFallback);
}

// The file's own allocation helper.
// src: GUESS (confidence: low) [0x004a0f80]
void* Alloc_004a0f80(unsigned int nSize);
// Writes down what the text library reports.
// src: GUESS (confidence: low)
class Logger_0093e404 : public Localization::ILocalizationLogger
{
public:
    static void* operator new(size_t nSize) { return Alloc_004a0f80(nSize); }
    __forceinline Logger_0093e404() {}
    virtual ~Logger_0093e404();
    virtual void V04();
};

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004949a0();

// src: GUESS (confidence: medium)
class String_004949a0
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

    __forceinline String_004949a0() { m_pszData = (char*)GetInitData_004949a0() + 0x0c; }
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004949a0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004949a0() + 0x0c;
    }
    void ReleaseWithCall();  // src: GUESS (confidence: medium) [0x0040a6b0]

    char* m_pszData;
};
// Room for the characters of a language's name.
// src: GUESS (confidence: low)
class FixedBuffer_007b55c0
{
public:
    FixedBuffer_007b55c0(String_004949a0& kString);  // src: GUESS (confidence: low) [0x00493e80]
    int m_ai[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LocalStringW_00461750
{
public:
    LocalStringW_00461750(const wchar_t* wszText);  // src: GUESS (confidence: low) [0x00467760]
    ~LocalStringW_00461750();                       // src: GUESS (confidence: low) [0x004442d0]
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};

// Measures how long a step takes.
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    Timer_004a5ad0(const char* szName, int iUnknown);  // src: GUESS (confidence: low) [0x004d6fc0]
    ~Timer_004a5ad0();                                 // src: GUESS (confidence: low) [0x004d7080]
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Path_004a5ad0
{
    Path_004a5ad0();                                       // src: GUESS (confidence: low) [0x004d6a90]
    Path_004a5ad0(const wchar_t* szPath);                  // src: GUESS (confidence: low) [0x004d6e50]
    ~Path_004a5ad0();                                      // src: GUESS (confidence: low) [0x00496290]
    Path_004a5ad0& operator=(const Path_004a5ad0& kPath);  // src: GUESS (confidence: low) [0x004d69e0]
    const char* GetUtf8Path();                             // src: GUESS (confidence: low) [0x004d6b90]
    char m_ac[0x218];  // src: GUESS (confidence: low)
};
// The database of all texts, made from two plans and a folder.
// src: GUESS (confidence: low)
struct TextDatabase_004a5ad0
{
    // src: GUESS (confidence: low) [0x004b21b0]
    TextDatabase_004a5ad0(const Path_004a5ad0& kPlan, const Path_004a5ad0& kExtraPlan, const Path_004a5ad0& kFolder);
    void Update();            // src: GUESS (confidence: low) [0x004b2940]
    Path_004a5ad0 GetPath();  // src: GUESS (confidence: low) [0x004b21f0]
    Path_004a5ad0 m_kPlan;       // src: GUESS (confidence: low)
    Path_004a5ad0 m_kExtraPlan;  // src: GUESS (confidence: low)
    Path_004a5ad0 m_kFolder;     // src: GUESS (confidence: low)
    bool m_bUnknown;             // src: GUESS (confidence: low)
};
// The same database, as the file that fills it knows it.
// src: GUESS (confidence: low)
class TextDatabase_004b33d0
{
public:
    bool GenerateAll();  // src: GUESS (confidence: low) [0x004b36e0]
};

// src: GUESS (confidence: low)
class Folders_004a5ad0
{
public:
    const wchar_t* GetFolder(int iFolder);  // src: GUESS (confidence: low) [0x00477420]
    int m_i00;
};
// src: GUESS (confidence: low)
class Engine_004a5ad0
{
public:
    bool IsFallbackOff();  // src: GUESS (confidence: low) [0x00493590]
    __forceinline Folders_004a5ad0& GetFolders() { return m_kFolders; }
    char m_ac00[0x30];
    Folders_004a5ad0 m_kFolders;  // +0x30, src: GUESS (confidence: low)
};
// src: EXE [0x0093c658]
extern const wchar_t g_wszPlan_0093c658[];  // "Assets/SQL/Civ5LocalizationDatabaseSchema.sql"
// src: EXE [0x0093c6d0]
extern const wchar_t g_wszExtraPlan_0093c6d0[];  // "Assets/SQL/Civ5DlcLocalizationDatabaseSchema.sql"
// src: EXE [0x0093c6b4]
extern const char g_szAttach_0093c6b4[];  // "ATTACH ? AS Localization"
// src: EXE [0x0093c790]
extern const char g_szLanguages_0093c790[];  // "Languages"
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004a5ad0* g_pkEngine_004a5ad0;

// Room for an object that is taken down by hand: some ways out of the function below clean up its strings in place and
// others through a call, and these objects go before the strings.
// src: GUESS (confidence: low)
template <class T>
struct Room_00498520
{
    __forceinline T& Get() { return *(T*)m_ac; }
    char m_ac[sizeof(T)];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Audio_00494040
{
public:
    void SetLanguage(const char* szLanguage);  // src: GUESS (confidence: low) [0x007aeaa0]
};
// src: GUESS (confidence: low)
class FontSettings_0067cb50
{
public:
    void LoadUseExtendedFont();  // src: GUESS (confidence: low) [0x0067cb50]
};
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004949a0* pstrLanguage, String_004949a0* pstrAudio);
};

// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    int LoadTexts();  // src: GUESS (confidence: low) [0x00498520]

    char m_ac000[0x944];
    Database::Connection m_kDatabase;  // +0x944, src: GUESS (confidence: low)
    char m_acRest[0xabc - 0x944 - sizeof(Database::Connection)];
    Audio_00494040 m_kAudio;           // +0xabc, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00498520]
int Application_0049ce50::LoadTexts()
{
    Path_004a5ad0 kPlan(g_wszPlan_0093c658);
    Path_004a5ad0 kExtraPlan(g_wszExtraPlan_0093c6d0);
    Path_004a5ad0 kTextFolder(g_pkEngine_004a5ad0->GetFolders().GetFolder(0x13));

    String_004949a0 strLanguage;
    FixedBuffer_007b55c0 kLanguageBuffer(strLanguage);
    String_004949a0 strAudio;
    FixedBuffer_007b55c0 kAudioBuffer(strAudio);
    ((App_004949a0*)this)->ReadLanguages(&strLanguage, &strAudio);

    Room_00498520<Path_004a5ad0> kTextPathRoom;
    new (kTextPathRoom.m_ac) Path_004a5ad0;
    wchar_t awcFile[0x200];
    {
        Timer_004a5ad0 kTimer("New Localization Code", 0);
        TextDatabase_004a5ad0 kTexts(kPlan, kExtraPlan, kTextFolder);
        ((TextDatabase_004b33d0&)kTexts).GenerateAll();
        kTexts.Update();
        kTextPathRoom.Get() = kTexts.GetPath();
    }

    Room_00498520<Database::Results> kResultsRoom;
    ::new (kResultsRoom.m_ac) Database::Results(0);
    if (m_kDatabase.Execute(kResultsRoom.Get(), g_szAttach_0093c6b4, -1))
    {
        kResultsRoom.Get().Bind(1, kTextPathRoom.Get().GetUtf8Path(), true);
        if (kResultsRoom.Get().Execute())
        {
        kResultsRoom.Get().Reset();

        bool bNoFallback = ((Engine_004a5ad0*)this)->IsFallbackOff();
        Localization::SetLogger(new Logger_0093e404);

        awcFile[0] = 0;
        memset(awcFile + 1, 0, sizeof(awcFile) - 2);
        Room_00498520<LocalStringW_00461750> kFolderRoom;
        new (kFolderRoom.m_ac) LocalStringW_00461750(g_pkEngine_004a5ad0->GetFolders().GetFolder(0x20));
        wcscat_s(awcFile, 0x200, kFolderRoom.Get().m_pwszData);
        wcscat_s(awcFile, 0x200, L"icudt44l.dat");
        const wchar_t* wszFile = L"Locale/icudt44l.dat";
        if (GetFileAttributesW(awcFile) != INVALID_FILE_ATTRIBUTES)
            wszFile = awcFile;
        if (!Localization::Initialize(wszFile, m_kDatabase, g_szLanguages_0093c790, strLanguage.m_pszData, bNoFallback))
        {
            kFolderRoom.Get().~LocalStringW_00461750();
            kResultsRoom.Get().Database::Results::~Results();
            kTextPathRoom.Get().~Path_004a5ad0();
            strAudio.ReleaseWithCall();
            strLanguage.ReleaseWithCall();
            return 0;
        }

        m_kAudio.SetLanguage(strAudio.m_pszData);
        ((FontSettings_0067cb50*)g_pUI_004d3970)->LoadUseExtendedFont();
        kFolderRoom.Get().~LocalStringW_00461750();
        kResultsRoom.Get().Database::Results::~Results();
        kTextPathRoom.Get().~Path_004a5ad0();
        strAudio.ReleaseWithCall();
        strLanguage.ReleaseWithCall();
        return 1;
    }
    kResultsRoom.Get().Database::Results::~Results();
    kTextPathRoom.Get().~Path_004a5ad0();
    strAudio.Release();
    strLanguage.Release();
    return 0;
    }
    kResultsRoom.Get().Database::Results::~Results();
    kTextPathRoom.Get().~Path_004a5ad0();
    strAudio.Release();
    strLanguage.Release();
    return 0;
}
