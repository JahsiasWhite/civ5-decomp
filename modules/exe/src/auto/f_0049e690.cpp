// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the scope's constructor lets the compiler read the saved values ahead of the writes
// through the saved pointers, as the original does.
// Starts the whole application: the message handlers, the graphics library, the match maker, the command line, the
// memory, the workers, the files, the window, the log, the scripts, the network, the renderer, the sound and the
// texts, and then the screens. The log tells how long the parts took.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005019b0();
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class String_005019b0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_005019b0() { m_pszData = (char*)GetInitData_005019b0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005019b0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005019b0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005019b0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return GetLength() == 0; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005019b0& k) { Assign(k.GetLength(), k.m_pszData, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0049e690(String_005019b0& kText, const char* szFormat, ...);
// A text's room on the stack.
// src: GUESS (confidence: low)
struct Buffer_0049e690
{
    // src: GUESS (confidence: low) [0x00423ec0]
    Buffer_0049e690(String_005019b0& kText);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// Cuts a text into words.
// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: low) [0x004766d0]
    Tokenizer_004766d0(const char* pszText, const char* pszSeparators);
    // src: GUESS (confidence: low) [0x00493fd0]
    ~Tokenizer_004766d0();
    // src: GUESS (confidence: low) [0x00476770]
    String_005019b0 GetNext();

    char* m_pszText;        // src: GUESS (confidence: low)
    char* m_pszSeparators;  // src: GUESS (confidence: low)
    int m_iPosition;        // src: GUESS (confidence: low)
    bool m_bDone;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005f3500]
void InitAll_005f3500();
// src: GUESS (confidence: low) [0x005f31f0]
void SetUpAllHandlers_005f31f0();
// src: GUESS (confidence: low) [0x005f8c10]
void SetUpAllHandlers_005f8c10();
// src: GUESS (confidence: low) [0x005f1d20]
void SetUpAllHandlers_005f1d20();
// src: GUESS (confidence: low) [0x00824240]
void ListDisplayModes_00824240();
// src: GUESS (confidence: low) [0x004b39d0]
void RefreshModes_004b39d0();
// src: GUESS (confidence: low) [0x0049fad0]
bool Log_008420c0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00621880]
void UpdateAll_00621880();
// src: GUESS (confidence: low) [0x0049d170]
void SetPlainGame_0049d170();
// src: GUESS (confidence: low) [0x00466480]
const wchar_t* GetUserFolder_00496670(int iCreate);
// src: GUESS (confidence: low) [0x0049b9c0]
struct MessageBody01_0049b280* QueueMessage_0049b9c0();
// src: GUESS (confidence: low) [0x0049b9e0]
struct MessageBody01_0049b280* QueueMessage_0049b9e0();
// src: GUESS (confidence: low)
class Outer_007b77c0
{
public:
    // src: GUESS (confidence: low) [0x007b77c0]
    Outer_007b77c0();
    int m_ai000[0x10b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_007b9390
{
public:
    // src: GUESS (confidence: low) [0x007b9390]
    bool Start();
};
// src: GUESS (confidence: low)
class Unit_007b91a0
{
public:
    // src: GUESS (confidence: low) [0x007b91a0]
    void Update();
};
// src: GUESS (confidence: low)
class SystemInfo_004923b0
{
public:
    // src: GUESS (confidence: low) [0x004923b0]
    void QueryHardware();
};
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: GUESS (confidence: low) [0x004769d0]
    unsigned int Startup(unsigned int uiSize, unsigned char* pucRoom);
};
// The game's log.
// src: GUESS (confidence: low)
class LogFile_004a0ea0
{
public:
    virtual void Unk00();  // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00468160]
    void WriteText(const char* szText);
};
// src: GUESS (confidence: low)
class App_00494e00
{
public:
    // src: GUESS (confidence: low) [0x00494e00]
    void ReadDisabledSystems(const char* szCommandLine);
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pkJob, void* pvData, int iFlags);
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low)
class App_00492910
{
public:
    // src: GUESS (confidence: low) [0x00492910]
    int CreateManager();
};
// src: GUESS (confidence: low)
class App_004964f0
{
public:
    // src: GUESS (confidence: low) [0x004964f0]
    int OpenLog();
};
// src: GUESS (confidence: low)
class App_00492ab0
{
public:
    // src: GUESS (confidence: low) [0x00492ab0]
    int StartNetwork(const char* szCommandLine);
};
// src: GUESS (confidence: low)
class Window_00493630
{
public:
    // src: GUESS (confidence: low) [0x00493630]
    int StartGraphics();
};
// src: GUESS (confidence: low)
class Application_004976c0
{
public:
    // src: GUESS (confidence: low) [0x004976c0]
    void PlayMovie();
};
// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x006811b0]
    void Clear();
};
// src: GUESS (confidence: low)
class App_0049c060
{
public:
    // src: GUESS (confidence: low) [0x0049c060]
    void Draw(float fTime);
};
// src: GUESS (confidence: low)
class Application_00496300
{
public:
    // src: GUESS (confidence: low) [0x00496300]
    void PumpMessages();
};
// src: GUESS (confidence: low)
class Object_00494950
{
public:
    // src: GUESS (confidence: low) [0x00494950]
    int OpenDatabase();
};
// src: GUESS (confidence: low)
class App_00494850
{
public:
    // src: GUESS (confidence: low) [0x00494850]
    int StartSound();
};
// src: GUESS (confidence: low)
class Music_0078f830
{
public:
    // src: GUESS (confidence: low) [0x0078f830]
    void Start();
};
// src: GUESS (confidence: low)
class Game_00492b40
{
public:
    // src: GUESS (confidence: low) [0x00492b40]
    int IsSameName();
};
// src: GUESS (confidence: low)
class HistoryDatabase_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x004b8ef0]
    bool OpenHistory();
};
// src: GUESS (confidence: low)
class Scene_0078fc00
{
public:
    // src: GUESS (confidence: low) [0x0078fc00]
    void Restart();
};
// src: GUESS (confidence: low)
class Switch_0078fb90
{
public:
    // src: GUESS (confidence: low) [0x0078fb90]
    void Set();
};
// src: GUESS (confidence: low)
class CursorWindow_00494d50
{
public:
    // src: GUESS (confidence: low) [0x00496590]
    int Open();
};
// src: GUESS (confidence: low)
class App_00495330
{
public:
    // src: GUESS (confidence: low) [0x00495330]
    void ReadSettings();
};
// src: GUESS (confidence: low)
class EventSystem_00498220
{
public:
    // src: GUESS (confidence: low) [0x00498220]
    int Start(const char* szCommandLine);
};
// src: GUESS (confidence: low)
class State_004b8280
{
public:
    // src: GUESS (confidence: low) [0x004b8190]
    void Init();
};
// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPart);
};
// src: GUESS (confidence: low)
class Sender_004921f0
{
public:
    // src: GUESS (confidence: low) [0x004921f0]
    void SendEmpty();
};
// src: GUESS (confidence: low)
class Table_004d5850
{
public:
    // src: GUESS (confidence: low) [0x004d5850]
    Table_004d5850();
    virtual void Unk00();  // src: GUESS (confidence: low)
    virtual void Unk04();  // src: GUESS (confidence: low)
    int m_ai04[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void Unk00();  // src: GUESS (confidence: low)
    virtual void Unk04();  // src: GUESS (confidence: low)
    virtual void Unk08();  // src: GUESS (confidence: low)
    virtual void Unk0c();  // src: GUESS (confidence: low)
    virtual void Unk10();  // src: GUESS (confidence: low)
    virtual void Unk14();  // src: GUESS (confidence: low)
    virtual void Unk18();  // src: GUESS (confidence: low)
    virtual bool IsOn();   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
class ISteamUtils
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
    virtual unsigned int GetAppID() = 0;
};
// src: GUESS (confidence: low)
class ISteamApps
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual bool BIsSubscribedApp(unsigned int uiApp) = 0;
};
extern "C" __declspec(dllimport) ISteamUtils* SteamUtils();
extern "C" __declspec(dllimport) ISteamApps* SteamApps();
// src: GUESS (confidence: low)
struct GdiplusInput_0049e690
{
    // src: GUESS (confidence: low)
    __forceinline GdiplusInput_0049e690() : m_uiVersion(1), m_pvCallback(0), m_iNoThread(0), m_iNoCodecs(0) {}

    unsigned int m_uiVersion;  // src: GUESS (confidence: low)
    void* m_pvCallback;        // src: GUESS (confidence: low)
    int m_iNoThread;           // src: GUESS (confidence: low)
    int m_iNoCodecs;           // src: GUESS (confidence: low)
};
extern "C" int __stdcall GdiplusStartup(unsigned long* pulToken, const GdiplusInput_0049e690* pkInput, void* pvOutput);
// src: GUESS (confidence: low) [0x00b49300]
extern unsigned long g_ulGdiplus_00b49300;
// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// src: GUESS (confidence: low) [0x02ea144c]
extern bool g_bNoDriver_02ea144c;
// A Steam id: the account, its kind and its universe.
// src: GUESS (confidence: low)
struct SteamId_0049e690
{
    // src: GUESS (confidence: low)
    __forceinline SteamId_0049e690()
    {
        m_uiAccount = 0;
        m_uiKind = 0;
        m_uiUniverse = 0;
        m_uiInstance = 0;
    }

    unsigned int m_uiAccount;         // src: GUESS (confidence: low)
    unsigned int m_uiInstance : 20;   // src: GUESS (confidence: low)
    unsigned int m_uiKind : 4;        // src: GUESS (confidence: low)
    unsigned int m_uiUniverse : 8;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lobby_0049e690
{
    SteamId_0049e690 m_kLobby;  // src: GUESS (confidence: low)
    SteamId_0049e690 m_kOther;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Address_0049e690
{
    // src: GUESS (confidence: low)
    __forceinline Address_0049e690() { memset(this, 0, sizeof(*this)); }

    char m_ac00[0x40];  // src: GUESS (confidence: low)
    char m_ac40[0x40];  // src: GUESS (confidence: low)
};
// Sets a value for as long as it lives.
// src: GUESS (confidence: low)
struct ScopedValue_0049e690
{
    // src: GUESS (confidence: low)
    __forceinline ~ScopedValue_0049e690() { *m_piTarget = m_iPrevious; }
    int* m_piTarget;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HandlerScope_00493f30
{
    // src: GUESS (confidence: low) [0x00493f30]
    explicit __declspec(noalias) HandlerScope_00493f30(int iHandler);
    ScopedValue_0049e690 m_kFirst;   // src: GUESS (confidence: low)
    ScopedValue_0049e690 m_kSecond;  // src: GUESS (confidence: low)
    ScopedValue_0049e690 m_kThird;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SettingsBlock_004b3c80
{
    int m_iMemory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16490]
extern SettingsBlock_004b3c80 g_pending_00c16490;
// src: GUESS (confidence: low) [0x00a25034]
extern unsigned int g_uiMinTempHeap_00496670;
// src: GUESS (confidence: low) [0x00a2509c]
extern unsigned int g_uiMaxTempHeap_00496670;
// src: GUESS (confidence: low) [0x06027810]
extern TempHeap s_TempHeap;
// src: GUESS (confidence: low)
struct Host_004976c0
{
    char m_ac000[0x14b];  // src: GUESS (confidence: low)
    bool m_bSteam;        // +0x14b, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x00b2676c]
extern Music_0078f830 g_kMusic_00b2676c;
class Switch_0078fba0;
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low) [0x00b49340]
extern State_004b8280 g_kState_00b49340;
// src: GUESS (confidence: low) [0x00b4933e]
extern bool g_bEnableTuner_00496670;
class Registry_004933d0;
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// The program holds these texts more than once.
// src: EXE [0x0093b474]
extern const char g_szFile_0093b474[];
// src: EXE [0x0093b488]
extern const char g_szSpace_0093b488[];
// src: EXE [0x0093b5dc]
extern const char g_szFile_0093b5dc[];

// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049e690]
    int Start(const char* szCommandLine);
    // src: GUESS (confidence: low) [0x004977e0]
    int ReadCommandLine_004977e0(const char* szCommandLine);
    // src: GUESS (confidence: low) [0x0049db90]
    int OpenScreens_0049db90(const char* szCommandLine);
    // src: GUESS (confidence: low) [0x00492860]
    int StartWorkers_00492860();
    // src: GUESS (confidence: low) [0x0049d230]
    int OpenFiles(const char* szCommandLine);
    // src: GUESS (confidence: low) [0x00492960]
    int Open();
    // src: GUESS (confidence: low) [0x00493610]
    int StartScripts_00493610();
    // src: GUESS (confidence: low) [0x00492b60]
    int StartInterface();
    // src: GUESS (confidence: low) [0x00498520]
    int LoadTexts();
    // src: GUESS (confidence: low) [0x0049a810]
    int HasMods_0049a810();
    // src: GUESS (confidence: low) [0x00498af0]
    bool StartScene_00498af0(unsigned int uiFlags, unsigned int uiBenchmark);
    // src: GUESS (confidence: low) [0x00492c40]
    int StartAutomation_0049e690(const char* szCommandLine);
    // Handles the window's messages and shows the loading screen once more.
    // src: GUESS (confidence: low)
    __forceinline void Refresh()
    {
        ((Application_00496300*)this)->PumpMessages();
        ((App_0049c060*)this)->Draw(0.0f);
    }

    char m_ac0000[0xcc];  // +0x0, src: GUESS (confidence: low)
    Table_004d5850* m_pkIntro;  // +0xcc, src: GUESS (confidence: low)
    char m_ac00d0[0x5ac];  // +0xd0, src: GUESS (confidence: low)
    Lobby_0049e690* m_pkLobby;  // +0x67c, src: GUESS (confidence: low)
    Address_0049e690* m_pkAddress;  // +0x680, src: GUESS (confidence: low)
    int m_i684;  // +0x684, src: GUESS (confidence: low)
    FJobSetImpl* m_pkJobs;  // +0x688, src: GUESS (confidence: low)
    FJobSetImpl* m_pkStart;  // +0x68c, src: GUESS (confidence: low)
    unsigned int m_uiBenchmark;  // +0x690, src: GUESS (confidence: low)
    char m_ac0694[0x5c];  // +0x694, src: GUESS (confidence: low)
    void* m_pkShown;  // +0x6f0, src: GUESS (confidence: low)
    char m_ac06f4[0x14];  // +0x6f4, src: GUESS (confidence: low)
    unsigned int m_uiCores;  // +0x708, src: GUESS (confidence: low)
    int m_i70c;  // +0x70c, src: GUESS (confidence: low)
    wchar_t m_awcScreenshots[0x10c];  // +0x710, src: GUESS (confidence: low)
    char m_ac0928[0x8];  // +0x928, src: GUESS (confidence: low)
    int m_i930;  // +0x930, src: GUESS (confidence: low)
    LogFile_004a0ea0* m_pkLog;  // +0x934, src: GUESS (confidence: low)
    int m_i938;  // +0x938, src: GUESS (confidence: low)
    int m_iStarted;  // +0x93c, src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x940, src: GUESS (confidence: low)
    char m_ac0944[0x7c];  // +0x944, src: GUESS (confidence: low)
    char m_acHistory[4];  // +0x9c0, src: GUESS (confidence: low)
    char m_ac09c4[0x9ec];  // +0x9c4, src: GUESS (confidence: low)
    bool m_bNexus;  // +0x13b0, src: GUESS (confidence: low)
    bool m_bLeaderViewer;  // +0x13b1, src: GUESS (confidence: low)
    char m_ac13b2[0x6];  // +0x13b2, src: GUESS (confidence: low)
    Outer_007b77c0* m_pkMatchMaker;  // +0x13b8, src: GUESS (confidence: low)
    bool m_bMatchMaker;  // +0x13bc, src: GUESS (confidence: low)
    char m_ac13bd[0x17];  // +0x13bd, src: GUESS (confidence: low)
    char m_ac13d4[0x14];  // +0x13d4, src: GUESS (confidence: low)
    char m_ac13e8[0x14];  // +0x13e8, src: GUESS (confidence: low)
    char m_ac13fc[0x1c];  // +0x13fc, src: GUESS (confidence: low)
    char m_ac1418[0x14];  // +0x1418, src: GUESS (confidence: low)
    char m_ac142c[0x20];  // +0x142c, src: GUESS (confidence: low)
    char m_ac144c[4];  // +0x144c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool Is_0049e690(const String_005019b0& kText, const char* szOption) { return _stricmp(kText.m_pszData,
        szOption) == 0; }
// src: GUESS (confidence: low)
__forceinline float GetSeconds_0049e690(unsigned int uiMilliseconds) { return uiMilliseconds * 0.001f; }

int Application_0049ce50::Start(const char* szCommandLine)
{
    char acText[0x100];
    unsigned int uiStart;
    LogFile_004a0ea0* pkLog;
    unsigned int uiTime;
    if (m_iStarted != 0)
        return 0;
    g_queueIdx_02895500 = 0;
    InitAll_005f3500();
    g_queueIdx_02895500 = 0;
    for (unsigned int i = 0; i < 4; ++i)
    {
        g_kMessageHandlers_02894a00.m_iCurrent = i;
        SetUpAllHandlers_005f31f0();
    }
    g_kMessageHandlers_02894a00.m_iCurrent = 0;
    for (unsigned int i = 0; i < 2; ++i)
    {
        g_kMessageHandlers_02895780.m_iCurrent = i;
        SetUpAllHandlers_005f8c10();
    }
    g_kMessageHandlers_02895780.m_iCurrent = 0;
    for (unsigned int i = 0; i < 2; ++i)
    {
        g_kMessageHandlers_01893980.m_iCurrent = i;
        SetUpAllHandlers_005f1d20();
    }
    g_kMessageHandlers_01893980.m_iCurrent = 0;
    GdiplusInput_0049e690 kInput;
    GdiplusStartup(&g_ulGdiplus_00b49300, &kInput, 0);
    m_pkMatchMaker = new (1, g_szFile_0093b474, 0x216, 0x15, 0) Outer_007b77c0;
    m_bMatchMaker = ((Session_007b9390*)m_pkMatchMaker)->Start();
    if (m_bMatchMaker)
        ((Unit_007b91a0*)m_pkMatchMaker)->Update();
    if (szCommandLine != 0)
    {
        Tokenizer_004766d0 kTokenizer(szCommandLine, g_szSpace_0093b488);
        String_005019b0 kWord = kTokenizer.GetNext();
        while (!kWord.IsEmpty())
        {
            if (Is_0049e690(kWord, "-NullDevice"))
                g_bNoDriver_02ea144c = true;
            else if (Is_0049e690(kWord, "+connect_lobby"))
            {
                kWord = kTokenizer.GetNext();
                const __int64 i64Lobby = _atoi64(kWord.m_pszData);
                m_pkLobby = new Lobby_0049e690;
                *(__int64*)&m_pkLobby->m_kLobby = i64Lobby;
            }
            else if (Is_0049e690(kWord, "+connect"))
            {
                kWord = kTokenizer.GetNext();
                m_pkAddress = new Address_0049e690;
                strncpy(m_pkAddress->m_ac00, kWord.m_pszData, 0x40);
            }
            kWord = kTokenizer.GetNext();
        }
    }
    ListDisplayModes_00824240();
    RefreshModes_004b39d0();
    if (!ReadCommandLine_004977e0(szCommandLine))
        return 0;
    ((SystemInfo_004923b0*)this)->QueryHardware();
    unsigned int uiHeap;
    switch (g_pending_00c16490.m_iMemory)
    {
    case 0:
        uiHeap = g_uiMaxTempHeap_00496670;
        break;
    case 2:
        uiHeap = g_uiMinTempHeap_00496670 + 0x1000;
        break;
    case 1:
        uiHeap = g_uiMinTempHeap_00496670 + 0x1000;
        break;
    default:
        uiHeap = g_uiMinTempHeap_00496670 + 0x1000;
        break;
    }
    while (s_TempHeap.Startup(uiHeap, 0) == 0)
    {
        if (uiHeap < 0x100000)
            break;
        uiHeap -= 0x100000;
    }
    {
        String_005019b0 kText;
        Buffer_0049e690 kBuffer(kText);
        Format_0049e690(kText, "Temp Buffer Size = %u", uiHeap);
        if (m_pkLog != 0 && kText.m_pszData != 0)
            m_pkLog->WriteText(kText.m_pszData);
    }
    ((App_00494e00*)this)->ReadDisabledSystems(szCommandLine);
    Log_008420c0(2, "Application Init");
    if (!StartWorkers_00492860())
        goto Failed;
    if (m_uiCores > 1)
    {
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac13d4, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac13e8, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac13fc, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac1418, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac142c, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac144c, 0, 0);
    }
    else
    {
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac13d4, 0, 0);
        ((FJobSetImpl*)&m_pkStart)->AddJob(m_ac13e8, 0, 0);
    }
    uiStart = GetTickCount();
    if (!OpenFiles(szCommandLine))
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupFileSystem: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    if (!((App_00492910*)this)->CreateManager())
        goto Failed;
    uiStart = GetTickCount();
    if (!Open())
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupApp: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    uiStart = GetTickCount();
    if (GetLogFileMgr_0042f320()->IsOn() && !((App_004964f0*)this)->OpenLog())
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupLogging: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    pkLog = m_pkLog;
    if (szCommandLine != 0 && pkLog != 0)
        pkLog->Print("Command Line Args: %s", szCommandLine);
    uiStart = GetTickCount();
    if (!StartScripts_00493610())
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupScriptSystem: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    uiStart = GetTickCount();
    if (!((App_00492ab0*)this)->StartNetwork(szCommandLine))
        goto Failed;
    if (!g_pHost_004976c0->m_bSteam || SteamUtils()->GetAppID() != 8930 || !SteamApps()->BIsSubscribedApp(8930))
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupNetwork: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    uiStart = GetTickCount();
    UpdateAll_00621880();
    SetPlainGame_0049d170();
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupDLC: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    uiStart = GetTickCount();
    if (!((Window_00493630*)this)->StartGraphics())
        goto Failed;
    uiTime = GetTickCount() - uiStart;
    sprintf(acText, "\n\nSetupEngine: %0.3f Seconds\n\n", GetSeconds_0049e690(uiTime));
    OutputDebugStringA(acText);
    StartInterface();
    ((Application_004976c0*)this)->PlayMovie();
    ((UIManager_00683da0*)g_pUI_004d3970)->Clear();
    if (!m_bNexus && !m_bLeaderViewer && !(m_uiBenchmark & 1))
    {
        m_pkIntro = new (1, g_szFile_0093b5dc, 0x2cf, 0x15, 0) Table_004d5850;
        m_pkShown = m_pkIntro;
        m_pkIntro->Unk04();
        ((App_0049c060*)this)->Draw(0.0f);
    }
    Refresh();
    GetTickCount();
    if (!((Object_00494950*)this)->OpenDatabase())
        goto Failed;
    Refresh();
    GetTickCount();
    if (!((App_00494850*)this)->StartSound())
        goto Failed;
    if (!m_bNexus && !m_bLeaderViewer && !(m_uiBenchmark & 1))
        g_kMusic_00b2676c.Start();
    Refresh();
    GetTickCount();
    if (!((Game_00492b40*)this)->IsSameName())
        goto Failed;
    Refresh();
    GetTickCount();
    if (!LoadTexts())
        goto Failed;
    GetTickCount();
    if (!((HistoryDatabase_004b8ef0*)m_acHistory)->OpenHistory())
        goto Failed;
    Refresh();
    GetTickCount();
    if (!HasMods_0049a810())
        goto Failed;
    GetTickCount();
    if (!m_bNexus)
        StartScene_00498af0(m_uiFlags, m_uiBenchmark);
    ((FJobSetImpl*)&m_pkJobs)->Wait();
    ((FJobSetImpl*)&m_pkStart)->Wait();
    if (m_bNexus)
    {
        HandlerScope_00493f30 kScope(1);
        ((Scene_0078fc00*)&g_kObject_00b26760)->Restart();
        ((Switch_0078fb90*)&g_kObject_00b26760)->Set();
    }
    Refresh();
    if (!((CursorWindow_00494d50*)this)->Open())
        goto Failed;
    ((App_00495330*)this)->ReadSettings();
    Refresh();
    if (!((EventSystem_00498220*)this)->Start(szCommandLine))
        goto Failed;
    GetTickCount();
    if (!StartAutomation_0049e690(szCommandLine))
        goto Failed;
    if (!OpenScreens_0049db90(szCommandLine))
        goto Failed;
    g_kState_00b49340.Init();
    ((PathResource_004d6c60*)m_awcScreenshots)->Assign(GetUserFolder_00496670(1));
    ((PathResource_004d6c60*)m_awcScreenshots)->Append(L"screenshots\\");
    m_i930 = 0;
    GetTickCount();
    if (!m_bNexus && g_bEnableTuner_00496670)
        ((Sender_004921f0*)((char*)g_pkRegistry_004933d0 + 4))->SendEmpty();
    QueueMessage_0049b9c0();
    QueueMessage_0049b9e0();
    m_iStarted = 1;
    return 1;

Failed:
    m_iStarted = 0;
    return 0;
}
