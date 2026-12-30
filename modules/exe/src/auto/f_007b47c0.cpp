// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: __declspec(noalias) on the three functions that fill and read the list of map scripts stands in for what the
// original whole-program build knew by itself: that they leave the caller's other locals alone.
// c5d-pch: string
// Switches the active packages and mods: does nothing when both lists are what is active already. Otherwise everything
// is taken back to the plain game first, then the packages and the mods are loaded, and the game's rules, the map
// scripts and the parts of the screen that the mods want to have loaded again follow.
#include <windows.h>
#include <list>
#include <memory>
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"
#include "MessageHandlers.h"

// src: EXE [0x009abd2c]
extern const char g_szIdFormat_009abd2c[];
// src: EXE [0x009abee4]
extern const char g_szModding_009abee4[];
// src: EXE [0x009aaf94]
extern const char g_sz1_009aaf94[];
// src: EXE [0x009aafac]
extern const char g_sz1_009aafac[];
// src: EXE [0x009aafc8]
extern const char g_sz1_009aafc8[];
// src: EXE [0x009aafe8]
extern const char g_sz1_009aafe8[];
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    virtual void Log(const char* szFormat, ...);
    virtual void Unused01();
    virtual void Msg(const char* szFormat, ...);
    virtual void Error(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
struct StringHeader_007b47c0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_004949a0
{
public:
    __forceinline String_004949a0() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline ~String_004949a0() { Reset(); }
    __forceinline void Reset()
    {
        StringHeader_007b47c0* pkHeader = (StringHeader_007b47c0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_007b47c0
{
public:
    __forceinline FixedBuffer_007b47c0(String_004949a0& kString)
    {
        m_s08 = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x20;
        m_iLength = 0;
        m_acText[0] = 0;
        kString.Reset();
        kString.m_szText = m_acText;
    }
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
    char m_acText[0x20];
};
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
namespace Localization
{
// src: SDK
class __declspec(dllimport) StringDictionary
{
public:
    // src: SDK
    void NotifyDatabaseUpdated() const;
};
// src: SDK
__declspec(dllimport) const StringDictionary& GetStringDictionary();
}
// src: GUESS (confidence: low)
struct Registry_004933d0
{
    char m_ac00000[0x81900];  // src: GUESS (confidence: low)
    struct lua_State* m_pkLua;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low) [0x00777b90]
int RunRegister_00777b90(lua_State* pkLua);
// src: GUESS (confidence: low) [0x006e40c0]
int RunRegister_006e40c0(lua_State* pkLua);
// src: GUESS (confidence: low)
class GameData_007b47c0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall CacheData();
    virtual void __stdcall Refresh();
    virtual void __stdcall PostProcess();
};
// src: GUESS (confidence: low)
class Game_007b47c0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall Func14c();
    virtual void __stdcall Func150();
    virtual void __stdcall Func154();
    virtual void __stdcall Func158();
    virtual void __stdcall Func15c();
    virtual void __stdcall Func160();
    virtual void __stdcall Func164();
    virtual void __stdcall Func168();
    virtual void __stdcall Func16c();
    virtual void __stdcall Func170();
    virtual void __stdcall Func174();
    virtual void __stdcall Func178();
    virtual void __stdcall Func17c();
    virtual void __stdcall Func180();
    virtual void __stdcall Func184();
    virtual void __stdcall Func188();
    virtual void __stdcall Func18c();
    virtual void __stdcall Func190();
    virtual void __stdcall Func194();
    virtual void __stdcall Func198();
    virtual void __stdcall Func19c();
    virtual void __stdcall Func1a0();
    virtual void __stdcall Func1a4();
    virtual void __stdcall Func1a8();
    virtual void __stdcall Func1ac();
    virtual void __stdcall Func1b0();
    virtual void __stdcall Func1b4();
    virtual void __stdcall Func1b8();
    virtual void __stdcall Func1bc();
    virtual void __stdcall Func1c0();
    virtual void __stdcall Func1c4();
    virtual void __stdcall Func1c8();
    virtual void __stdcall Func1cc();
    virtual void __stdcall Func1d0();
    virtual GameData_007b47c0* __stdcall GetData();
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline Game_007b47c0* operator->() const { return m_pk; }
    Game_007b47c0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall ResetOptions();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall Func14c();
    virtual void __stdcall Func150();
    virtual void __stdcall Func154();
    virtual void __stdcall Func158();
    virtual void __stdcall Func15c();
    virtual void __stdcall Func160();
    virtual void __stdcall Func164();
    virtual void __stdcall Func168();
    virtual void __stdcall Func16c();
    virtual void __stdcall Func170();
    virtual void __stdcall Func174();
    virtual void __stdcall Func178();
    virtual void __stdcall Func17c();
    virtual void __stdcall Func180();
    virtual void __stdcall Func184();
    virtual void __stdcall Func188();
    virtual void __stdcall Func18c();
    virtual void __stdcall Func190();
    virtual void __stdcall Func194();
    virtual void __stdcall Func198();
    virtual void __stdcall Func19c();
    virtual void __stdcall Func1a0();
    virtual void __stdcall Func1a4();
    virtual void __stdcall Func1a8();
    virtual void __stdcall Func1ac();
    virtual void __stdcall Func1b0();
    virtual void __stdcall Func1b4();
    virtual void __stdcall Func1b8();
    virtual void __stdcall Func1bc();
    virtual void __stdcall Func1c0();
    virtual void __stdcall Func1c4();
    virtual void __stdcall Func1c8();
    virtual void __stdcall Func1cc();
    virtual void __stdcall Func1d0();
    virtual void __stdcall Func1d4();
    virtual void __stdcall Func1d8();
    virtual void __stdcall Func1dc();
    virtual void __stdcall Func1e0();
    virtual void __stdcall SetPackageActive(const GUID& kId, bool bActive);
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    __forceinline Handle_004455d0(Object_004455d0* pk) : m_pk(pk) {}
    __forceinline ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline Object_004455d0* Detach()
    {
        Object_004455d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline operator bool() const { return m_pk != 0; }
    __forceinline Object_004455d0* operator->() const { return m_pk; }
    Object_004455d0* m_pk;
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
struct HashedName_007c40b0
{
    char m_acName[0x40];
    int m_iVersion;
};
// src: GUESS (confidence: low)
class SelfReturner_00743bc0
{
public:
    // src: GUESS (confidence: low) [0x00456370]
    SelfReturner_00743bc0* GetSelf();
};
// src: GUESS (confidence: low)
class FieldHolder_007eac80
{
public:
    // src: GUESS (confidence: low) [0x0040aa40]
    int GetValue() const;
};
typedef std::list<HashedName_007c40b0> ModList_007b47c0;
// src: LIB [0x007b09b0]
template <> bool std::operator!=(const ModList_007b47c0& kLeft, const ModList_007b47c0& kRight);
template <> template <> void ModList_007b47c0::_Insert<ModList_007b47c0::const_iterator>(  // src: LIB [0x0040e750]
    const_iterator itWhere, const_iterator itFirst, const_iterator itLast, std::forward_iterator_tag);
// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621bb0]
    bool DifferentGuids(const Owner_00621b10& kOther) const;
    // src: GUESS (confidence: low) [0x00621b10]
    bool HasGuid(const GUID& kId) const;
    // src: GUESS (confidence: low) [0x00623830]
    Owner_00621b10& operator=(const Owner_00621b10& kOther);
    std::list<GUID> m_kIds;
};
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const GUID& kId, bool bAny);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szText, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x006c8560]
void ResetGame_006c8560();
// src: GUESS (confidence: low)
class Class_007c1bb0
{
public:
    // src: GUESS (confidence: low) [0x004080f0]
    bool Exec();
};
class Resource_00622e00;
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pkResource, int iUnknown);
// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iA, int iB);
// src: GUESS (confidence: low)
class Named_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x0046f5e0]
    void SetName(const char* szName);
};
// src: GUESS (confidence: low)
class Package_0046f100
{
public:
    // src: GUESS (confidence: low) [0x00480170]
    bool AddFile_00480170(const wchar_t* wszPath, int iKind);
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int ui);
// src: GUESS (confidence: low)
class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00625390]
    bool SetActive_00625390(int iKind, bool bActive);
    int m_ai00[3];
    GUID m_kId;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049fad0]
bool OnPackageChanged_0049fad0(Package_00621c70* pkPackage, int iKind, bool bActive);
// src: GUESS (confidence: low) [0x00629290]
bool UpdateContent_00629290(int iUnknown);
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x0067fb70]
    void RequestReloadUI();
};
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x004a4eb0]
void SetFlag_00ccef38();
// src: GUESS (confidence: low) [0x004a7e70]
bool ReloadCoreDatabase_004a7e70(Database::Connection& kDatabase);
class Ids_004a5f70;
// src: GUESS (confidence: low) [0x004a5f70]
bool LoadPackages_004a5f70(Database::Connection& kDatabase, Ids_004a5f70* pkIds, bool bUnknown);
// src: GUESS (confidence: low) [0x004a5a60]
bool SaveDebugDatabase_004a5a60();
struct Target_004a7980;
class Scripts_007b55c0;
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6c60]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    wchar_t m_wszPath[0x104];
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;   // +0x208, src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // +0x210, src: GUESS (confidence: low)
};
// A list of paths that frees itself.
// src: GUESS (confidence: low)
class Paths_007b47c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Paths_007b47c0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Paths_007b47c0()
    {
        if (m_pkFirst != 0)
        {
            for (Path_004b2050* p = m_pkFirst; p != m_pkLast; ++p)
                p->~Path_004b2050();
            operator delete(m_pkFirst);
        }
    }
    __forceinline static void Destroy(Path_004b2050* pkFirst, Path_004b2050* pkLast)
    {
        for (; pkFirst != pkLast; ++pkFirst)
            pkFirst->~Path_004b2050();
    }
    int m_i00;
    Path_004b2050* m_pkFirst;  // src: GUESS (confidence: low)
    Path_004b2050* m_pkLast;  // src: GUESS (confidence: low)
    Path_004b2050* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class MapScripts_007b42b0
{
public:
    // src: GUESS (confidence: low) [0x007b42b0]
    __declspec(noalias) int AddFiles(std::vector<Path_004b2050>& kFiles);
};
struct Script_007b05c0;
// src: GUESS (confidence: low)
class Maps_007b0420
{
public:
    // src: GUESS (confidence: low) [0x007b0420]
    bool UpdateFolders();
    // src: GUESS (confidence: low) [0x007b05c0]
    __declspec(noalias) bool ParseScripts(int iTarget, const std::vector<Script_007b05c0>& kScripts);
};
// src: GUESS (confidence: low)
class Folders_007b0420
{
public:
    // src: GUESS (confidence: low) [0x0040f2b0]
    void FindMods();
    int m_i00;
};
// src: GUESS (confidence: low)
class ModList_007af6c0
{
public:
    // src: GUESS (confidence: low) [0x007af6c0]
    void UpdateOnlyKnownModsActive();
};
// src: GUESS (confidence: low)
class ModsDatabase_00408070
{
public:
    // src: GUESS (confidence: low) [0x00408070]
    bool ActivateMod(const char* szId, int iVersion);
};
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low) [0x00783f00]
    void ReloadModAudio();
};
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004949a0* pkText, String_004949a0* pkSpoken);
    char m_ac000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern App_004949a0* g_pkApp_007b47c0;
// src: GUESS (confidence: low)
class Audio_00494040
{
public:
    // src: GUESS (confidence: low) [0x007aeaa0]
    void SetLanguage(const char* szLanguage);
};
// src: GUESS (confidence: low)
struct TraceEntry_00668db0 {
    int m_size;
    int m_type;
    int m_08;
    int m_0c;
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0 {
    struct Bank {
        volatile long m_offset;
        char m_pad[0x7c];
        char m_data[0x400000];
    } m_banks[2];
    int m_active;
    char m_pad800104[0x7c];
};

// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// Makes a mark in the trace.
// src: GUESS (confidence: low)
__forceinline void* Mark_007b47c0(int iKind)
{
    TraceRing_00668db0* ring = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* bank = &ring->m_banks[ring->m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x80);
    TraceEntry_00668db0* entry = (TraceEntry_00668db0*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x80;
        entry->m_type = iKind;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return entry + 1;
}
// src: GUESS (confidence: low)
struct ModsChanging_007b47c0 {};
// src: GUESS (confidence: low)
__forceinline void Post_007b47c0(const ModsChanging_007b47c0& kMessage)
{
    const MessageHandler& kHandler =
        g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x5c];
    kHandler.m_pfnHandle((void*)&kMessage, kHandler.m_pContext);
}
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x00508380]
    void Close();
    // src: GUESS (confidence: low) [0x00508180]
    void Open(int iKind);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low)
struct Setup_00621020
{
    Screen_005066b0* m_pkScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00621020
{
public:
    // src: GUESS (confidence: low) [0x00621090]
    void Shutdown();
    // src: GUESS (confidence: low) [0x00621020]
    void Init(const Setup_00621020& kSetup);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Renderer_00621020 g_kRenderer_007b47c0;
// src: GUESS (confidence: low)
class Owner_0065c2b0
{
public:
    // src: GUESS (confidence: low) [0x0065c390]
    void Reset();
    // src: GUESS (confidence: low) [0x0065c2b0]
    void Init(unsigned char ucMode);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf59e0]
extern Owner_0065c2b0 g_kLandmarks_007b47c0;
// src: GUESS (confidence: low)
class Object_005caa10
{
public:
    // src: GUESS (confidence: low) [0x005ca440]
    void Close();
    // src: GUESS (confidence: low) [0x005caab0]
    void Init();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c36958]
extern Object_005caa10 g_kWorld_007b47c0;
// src: GUESS (confidence: low)
class StrategicView_007b47c0
{
public:
    // src: GUESS (confidence: low) [0x005dbc10]
    void Close();
    // src: GUESS (confidence: low) [0x005db890]
    void Open();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01890328]
extern StrategicView_007b47c0 g_kStrategicView_007b47c0;
// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: low) [0x007b47c0]
    bool SetActiveDLCAndMods_007b47c0(Owner_00621b10* pkIds, ModList_007b47c0* pkMods, bool bUnknown, bool bAlways);
    // src: GUESS (confidence: low) [0x007b2d50]
    void ReloadGameCore();
    // src: GUESS (confidence: low) [0x007b46f0]
    __declspec(noalias) int GetMapScripts(Scripts_007b55c0& kScripts);
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szProperty, const char* szValue);
    // src: GUESS (confidence: low) [0x00408740]
    void Call_00408740(const char* szName);

private:
    // Gives the files of the active mods back.
    // src: GUESS (confidence: low)
    __forceinline void ReleaseFiles()
    {
        if (m_pkFiles != 0)
        {
            Release_004644d0(m_pkFiles, 1);
            m_pkFiles = 0;
        }
    }
    char m_ac000[0x3c];
    Database::Connection m_kDatabase;     // +0x03c, src: GUESS (confidence: low)
    char m_ac040[0x13c - 0x3c - sizeof(Database::Connection)];
    Folders_007b0420 m_kFolders;          // +0x13c, src: GUESS (confidence: low)
    char m_ac140[0x2f8];
    Resource_00622e00* m_pkFiles;         // +0x438, src: GUESS (confidence: low)
    int m_ai43c[3];
    Owner_00621b10 m_kIds;                // +0x448, src: GUESS (confidence: low)
    ModList_007b47c0 m_kMods;             // +0x454, src: GUESS (confidence: low)
};

bool Mods_007b46f0::SetActiveDLCAndMods_007b47c0(Owner_00621b10* pkIds, ModList_007b47c0* pkMods, bool bUnknown,
                                                 bool bAlways)
{
    LogFile_0042f320* pkLog = GetLogFileMgr_0042f320()->GetLog("modding.log", 0, 0);
    const bool bNewIds = m_kIds.DifferentGuids(*pkIds) || bAlways;
    ModList_007b47c0& kMods = m_kMods;
    const bool bHadMods = kMods.size() > 0;
    const bool bHasMods = pkMods->size() > 0;
    const bool bNewMods = kMods != *pkMods;
    if (bNewIds || bNewMods)
    {
        pkLog->Log("Changing active DLC and Mods.");
        for (std::list<GUID>::const_iterator it = pkIds->m_kIds.begin(); it != pkIds->m_kIds.end(); ++it)
        {
            if (FindEntry_006218c0(*it, true) == -1)
            {
                const GUID kId = *it;
                char szId[64] = { 0 };
                Format_007747f0(szId, g_szIdFormat_009abd2c, kId.Data1, kId.Data2, kId.Data3,
                                kId.Data4[0], kId.Data4[1], kId.Data4[2], kId.Data4[3], kId.Data4[4], kId.Data4[5],
                                kId.Data4[6], kId.Data4[7]);
                pkLog->Error("Attempting to load invalid DLC - %s", szId);
            }
        }
        Timer_004a5ad0 kTimer("SetActiveDLCandMods", 0);
        bool bLandmarks = bHadMods && HasActivatedModProperty("ReloadLandmarkSystem", g_sz1_009aafac);
        bool bStrategicView = bHadMods && HasActivatedModProperty("ReloadStrategicViewSystem", g_sz1_009aafc8);
        bool bUnits = bHadMods && HasActivatedModProperty("ReloadUnitSystem", g_sz1_009aafe8);
        bool bAudio = bHadMods && HasActivatedModProperty("ReloadAudioSystem", g_sz1_009aaf94);
        ModsChanging_007b47c0 kChanging;
        Post_007b47c0(kChanging);
        if (bNewIds || bHadMods)
        {
            {
                Timer_004a5ad0 kPart("BeforeDeactivateMods - Release Database Cache", 0);
                RunRegister_006e40c0(g_pkRegistry_004933d0->m_pkLua);
            }
            {
                Timer_004a5ad0 kPart("BeforeDeactivateMods - Unload DLL", 0);
                ResetGame_006c8560();
            }
            ((Class_007c1bb0*)this)->Exec();
            {
                Timer_004a5ad0 kPart("AfterDeactivateMods - Reset filesystem", 0);
                ReleaseFiles();
            }
            for (unsigned int ui = 0; ui < GetItemCount_00621850(); ++ui)
            {
                Package_00621c70* pkPackage = (Package_00621c70*)GetItem_004f8ce0(ui);
                const bool bActive = pkIds->HasGuid(pkPackage->m_kId);
                if (pkPackage->SetActive_00625390(1, bActive))
                    OnPackageChanged_0049fad0(pkPackage, 1, bActive);
            }
            UpdateContent_00629290(-1);
            ((UIManager*)g_pUI_004d3970)->RequestReloadUI();
            SetFlag_00ccef38();
            {
                Timer_004a5ad0 kPart("AfterDeactivateMods - Rollback Database", 0);
                ReloadCoreDatabase_004a7e70(g_pkApp_007b47c0->m_kDatabase);
            }
            {
                Timer_004a5ad0 kPart("AfterDeactivateMods - Load DLC", 0);
                LoadPackages_004a5f70(g_pkApp_007b47c0->m_kDatabase, (Ids_004a5f70*)pkIds, bUnknown);
            }
            {
                Timer_004a5ad0 kPart("Discover and Parse Base Game Map Scripts", 0);
                Paths_007b47c0 kScripts;
                ((MapScripts_007b42b0*)this)->AddFiles((std::vector<Path_004b2050>&)kScripts);
                ((Maps_007b0420*)this)->ParseScripts((int)&g_pkApp_007b47c0->m_kDatabase,
                                                     (const std::vector<Script_007b05c0>&)kScripts);
            }
        }
        Mark_007b47c0(0x5d);
        Mark_007b47c0(0x5a);
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Activate Mods", 0);
            for (ModList_007b47c0::const_iterator it = pkMods->begin(); it != pkMods->end(); ++it)
            {
                const HashedName_007c40b0& kMod = *it;
                const char* szId = (const char*)((SelfReturner_00743bc0*)&kMod)->GetSelf();
                ((ModsDatabase_00408070*)this)->ActivateMod(szId, ((const FieldHolder_007eac80*)&kMod)->GetValue());
            }
            {
                Timer_004a5ad0 kPart("SetActiveDLCandMods - Import Mod Files into filesystem", 0);
                const Database::Connection& kDatabase = m_kDatabase;
                ReleaseFiles();
                Resource_00622e00* pkFiles = (Resource_00622e00*)Create_00621160(0, 0);
                m_pkFiles = pkFiles;
                ((Named_0046f5e0*)pkFiles)->SetName(g_szModding_009abee4);
                Database::Results kResults(0);
                if (kDatabase.Execute(kResults, "Select EvaluatedPath from ModFiles natural join Mods where Mods.Activated = 1 and Import = 1", -1))
                {
                    while (kResults.Step())
                    {
                        Path_004b2050 kPath = MakePath_004d6df0(kResults.GetText(0));
                        ((Package_0046f100*)pkFiles)->AddFile_00480170(kPath.c_str(), 2);
                    }
                    kResults.Reset();
                }
            }
            {
                Timer_004a5ad0 kPart("SetActiveDLCandMods - Perform OnModActivated Actions", 0);
                Call_00408740("OnModActivated");
            }
        }
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Notify Localization Database Updated", 0);
            Localization::GetStringDictionary().NotifyDatabaseUpdated();
        }
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Reload GameCore DLL", 0);
            ReloadGameCore();
        }
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Refresh include() file list", 0);
            RunRegister_00777b90(g_pkRegistry_004933d0->m_pkLua);
        }
        GameData_007b47c0* pkData = MakeHandle_0066a390()->GetData();
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Refresh Gameplay DLL Data", 0);
            pkData->Refresh();
        }
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Perform Gameplay Database Post Processing", 0);
            pkData->PostProcess();
        }
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Cache Game Database Data", 0);
            pkData->CacheData();
        }
        pkData->Release();
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Rescan Localized Audio", 0);
            String_004949a0 strText;
            FixedBuffer_007b47c0 kTextBuffer(strText);
            String_004949a0 strSpoken;
            FixedBuffer_007b47c0 kSpokenBuffer(strSpoken);
            g_pkApp_007b47c0->ReadLanguages(&strText, &strSpoken);
            ((Audio_00494040*)this)->SetLanguage(strSpoken.m_szText);
        }
        if (bHasMods)
        {
            Timer_004a5ad0 kStep("SetActiveDLCandMods - Parse Map Scripts", 0);
            Paths_007b47c0 kScripts;
            GetMapScripts((Scripts_007b55c0&)kScripts);
            ((Maps_007b0420*)this)->ParseScripts((int)&g_pkApp_007b47c0->m_kDatabase,
                                                 (const std::vector<Script_007b05c0>&)kScripts);
        }
        Mark_007b47c0(0x5b);
        if (((Maps_007b0420*)this)->UpdateFolders())
            m_kFolders.FindMods();
        bLandmarks |= bHasMods && HasActivatedModProperty("ReloadLandmarkSystem", g_sz1_009aafac);
        bStrategicView |= bHasMods && HasActivatedModProperty("ReloadStrategicViewSystem", g_sz1_009aafc8);
        bUnits |= bHasMods && HasActivatedModProperty("ReloadUnitSystem", g_sz1_009aafe8);
        bAudio |= bHasMods && HasActivatedModProperty("ReloadAudioSystem", g_sz1_009aaf94);
        if (bUnits)
        {
            g_kRenderer_007b47c0.Shutdown();
            g_kObject_00b877b0.Close();
            g_kObject_00b877b0.Open(2);
            Setup_00621020 kSetup;
            kSetup.m_pkScreen = &g_kObject_00b877b0;
            g_kRenderer_007b47c0.Init(kSetup);
        }
        if (bLandmarks)
        {
            g_kLandmarks_007b47c0.Reset();
            g_kWorld_007b47c0.Close();
            g_kWorld_007b47c0.Init();
            g_kLandmarks_007b47c0.Init(0);
        }
        if (bStrategicView)
        {
            g_kStrategicView_007b47c0.Close();
            g_kStrategicView_007b47c0.Open();
        }
        if (bAudio && g_pkEngine_00665d50 != 0)
            ((AudioManager_00783720*)g_pkEngine_00665d50)->ReloadModAudio();
        ((ModList_007af6c0*)this)->UpdateOnlyKnownModsActive();
        Handle_004455d0 pkGame(CreateHandle_004455d0().Detach());
        if (pkGame)
        {
            pkGame->ResetOptions();
            for (std::list<GUID>::const_iterator it = pkIds->m_kIds.begin(); it != pkIds->m_kIds.end(); ++it)
                pkGame->SetPackageActive(*it, true);
        }
        SaveDebugDatabase_004a5a60();
        m_kIds = *pkIds;
        kMods = *pkMods;
    }
    return true;
}
