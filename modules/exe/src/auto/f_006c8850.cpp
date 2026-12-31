// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The engine utility object that the game core DLL calls through its interface (its first function is in
// f_006c9060.cpp, the others that are solved in the files around it). Most functions here send a message about
// something a player did, the rest pass a request on to the game, the setup, the UI or the mods database.
#include <string>
#include "GameHandle_0042c640.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// N unused functions of a virtual table after those of Base.
// src: GUESS (confidence: low)
template <int N, class Base>
class Slots_006c8850 : public Slots_006c8850<N - 1, Base>
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused(Slots_006c8850*);
};
// src: GUESS (confidence: low)
template <class Base>
class Slots_006c8850<0, Base> : public Base
{
};
// The same for an interface whose functions take their object on the stack.
// src: GUESS (confidence: low)
template <int N, class Base>
class StdSlots_006c8850 : public StdSlots_006c8850<N - 1, Base>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused(StdSlots_006c8850*);
};
// src: GUESS (confidence: low)
template <class Base>
class StdSlots_006c8850<0, Base> : public Base
{
};
// src: GUESS (confidence: low)
struct _GUID;

// src: GUESS (confidence: low)
class Event_007c77e0
{
public:
    // src: GUESS (confidence: low) [0x007c77e0]
    Event_007c77e0(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x007c7880]
    virtual ~Event_007c77e0();
    // src: GUESS (confidence: low)
    int m_ai[14];
};
// src: GUESS (confidence: low)
class Event_007c8200
{
public:
    // src: GUESS (confidence: low) [0x007c8200]
    Event_007c8200(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x007c82b0]
    virtual ~Event_007c8200();
    // src: GUESS (confidence: low)
    int m_ai[17];
};
// src: GUESS (confidence: low)
class Event_007c8610
{
public:
    // src: GUESS (confidence: low) [0x007c8610]
    Event_007c8610(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x007c86a0]
    virtual ~Event_007c8610();
    // src: GUESS (confidence: low)
    int m_ai[14];
};
// src: GUESS (confidence: low)
class NetMessage_007c1850
{
public:
    // src: GUESS (confidence: low) [0x007c1850]
    NetMessage_007c1850(int iArg0, int iArg1, bool bArg2, bool bArg3);
    // src: GUESS (confidence: low)
    int m_ai[15];
};
// src: GUESS (confidence: low)
class NetMessage_007bf360
{
public:
    // src: GUESS (confidence: low) [0x007bf360]
    NetMessage_007bf360(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_ai[14];
};
// src: GUESS (confidence: low)
class NetMessage_007bf590
{
public:
    // src: GUESS (confidence: low) [0x007bf590]
    NetMessage_007bf590(int iArg0, int iArg1, const char* szArg2, int iArg3, int iArg4, int iArg5, int iArg6);
    // src: GUESS (confidence: low)
    int m_ai[50];
};
// src: GUESS (confidence: low)
class NetMessage_007bf6d0
{
public:
    // src: GUESS (confidence: low) [0x007bf6d0]
    NetMessage_007bf6d0(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_ai[14];
};
// src: GUESS (confidence: low)
class NetMessage_007bf8d0
{
public:
    // src: GUESS (confidence: low) [0x007bf8d0]
    NetMessage_007bf8d0(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low)
    int m_ai[16];
};
// src: GUESS (confidence: low)
class NetMessage_007c1eb0
{
public:
    // src: GUESS (confidence: low) [0x007c1eb0]
    NetMessage_007c1eb0(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low)
    int m_ai[16];
};
// src: GUESS (confidence: low)
class NetMessage_007c1f70
{
public:
    // src: GUESS (confidence: low) [0x007c1f70]
    NetMessage_007c1f70(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_ai[15];
};
// src: GUESS (confidence: low)
class NetMessage_007c1fa0
{
public:
    // src: GUESS (confidence: low) [0x007c1fa0]
    NetMessage_007c1fa0(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_ai[15];
};
// src: GUESS (confidence: low)
class NetMessage_007c1fd0
{
public:
    // src: GUESS (confidence: low) [0x007c1fd0]
    NetMessage_007c1fd0(int iArg0, int iArg1);
    // src: GUESS (confidence: low)
    int m_ai[14];
};
// src: GUESS (confidence: low)
class NetMessage_007c2090
{
public:
    // src: GUESS (confidence: low) [0x007c2090]
    NetMessage_007c2090(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low)
    int m_ai[17];
};
// src: GUESS (confidence: low)
class NetMessage_007c2190
{
public:
    // src: GUESS (confidence: low) [0x007c2190]
    NetMessage_007c2190(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low)
    int m_ai[15];
};
// src: GUESS (confidence: low)
class NetMessage_007bfa90
{
public:
    // src: GUESS (confidence: low) [0x007bfa90]
    NetMessage_007bfa90(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low)
    int m_ai[16];
};
// src: GUESS (confidence: low)
class NetMessage_007bfb00
{
public:
    // src: GUESS (confidence: low) [0x007bfb00]
    NetMessage_007bfb00(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6);
    // src: GUESS (confidence: low)
    int m_ai[19];
};
// src: GUESS (confidence: low)
class NetMessage_007c6990
{
public:
    // src: GUESS (confidence: low) [0x007c6990]
    NetMessage_007c6990(int iPlayer, std::string strText, int iArg2, int iArg3);
    // src: GUESS (confidence: low)
    int m_ai[13];
    // src: GUESS (confidence: low)
    std::string m_strText;
    // src: GUESS (confidence: low)
    int m_ai50[2];
};
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();
    // src: GUESS (confidence: low)
    int m_ai04[95];
};
// src: GUESS (confidence: low)
class Mode_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Mode_00427ac0(int iPlayer);
    // src: GUESS (confidence: low)
    int m_ai[13];
};
// src: GUESS (confidence: low) [0x007d2370]
bool NetTurnUpdate_007d2370(int arg);
// src: GUESS (confidence: low) [0x007d2400]
void RequestSlotResync_007d2400(int iPlayer);
// src: GUESS (confidence: low) [0x007d28e0]
void SetNetLock_007d28e0(bool bLock, bool bArg1);
// src: GUESS (confidence: low) [0x007d12a0]
bool IsZero_02de0448();

// The net host.
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pMessage);
    // src: GUESS (confidence: low) [0x007d3790]
    int GetVal();
    // src: GUESS (confidence: low)
    char m_ac00[0x70];
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d30f0]
    int IsSlotReady(int iSlot);
};
// src: GUESS (confidence: low)
class Leaderboard_004b0f30
{
public:
    // src: GUESS (confidence: low) [0x004b0f30]
    void PostScore(int iScore);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low)
class Stream_007e09a0;
// src: GUESS (confidence: low)
class Host_007e09a0
{
public:
    // src: GUESS (confidence: low) [0x00429380]
    Host_007e09a0* ReadNext(Stream_007e09a0* pStream);
    // src: GUESS (confidence: low)
    char m_ac00[0x64];
};

// The game, the setup and a player as the DLL gives them out, with the functions used here.
// src: GUESS (confidence: low)
class RefCounted_006c8850
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall QueryInterface(Guid_007d2c70 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class GameA_006c8850 : public StdSlots_006c8850<1, RefCounted_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
class GameB_006c8850 : public StdSlots_006c8850<41, GameA_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlagB4();
};
// src: GUESS (confidence: low)
class Game_006c8850 : public StdSlots_006c8850<26, GameB_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Update();
};
// src: GUESS (confidence: low)
class GameExtra_006c8850 : public StdSlots_006c8850<82, RefCounted_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify150();
};
// src: GUESS (confidence: low)
class SetupA_006c8850 : public StdSlots_006c8850<2, RefCounted_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlag10();
};
// src: GUESS (confidence: low)
class SetupB_006c8850 : public StdSlots_006c8850<68, SetupA_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset124(int iPlayer);
};
// src: GUESS (confidence: low)
class SetupC_006c8850 : public StdSlots_006c8850<4, SetupB_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue138(int iPlayer);
};
// src: GUESS (confidence: low)
class SetupD_006c8850 : public StdSlots_006c8850<46, SetupC_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue1F4(float fValue);
};
// src: GUESS (confidence: low)
class SetupE_006c8850 : public StdSlots_006c8850<51, SetupD_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iStatus);
};
// src: GUESS (confidence: low)
class Setup_006c8850 : public StdSlots_006c8850<13, SetupE_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);
};
// src: GUESS (confidence: low)
class Player_006c8850 : public StdSlots_006c8850<5, RefCounted_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlag1C();
};
// src: GUESS (confidence: low)
__forceinline Game_006c8850* DetachGame_006c8850()
{
    return (Game_006c8850*)CreateHandle_0042c640().Detach();
}
// src: GUESS (confidence: low)
__forceinline Setup_006c8850* AsSetup_006c8850(const Handle_004455d0& kSetup)
{
    return (Setup_006c8850*)kSetup.m_object;
}

// src: GUESS (confidence: low)
class ModsDatabase_00408ff0
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szProperty, const char* szValue);
};
// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079b010]
    void AutoSave_0079b010(bool bArg0, bool bArg1);
    // src: GUESS (confidence: low) [0x0079ae20]
    void QuickSave();
};
// src: GUESS (confidence: low)
class QuickLoad_0079a150
{
public:
    // src: GUESS (confidence: low) [0x0079a150]
    void Load();
};
// src: GUESS (confidence: low)
class FlagOwner_0066b870
{
public:
    // src: GUESS (confidence: low) [0x00672850]
    void Add_00672850(int iArg0, int iArg1, int iArg2, const char* szText, int iArg4);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0xd0];
    // src: GUESS (confidence: low)
    FlagOwner_0066b870* m_pFlags;  // +0x0d0
    // src: GUESS (confidence: low)
    char m_ac0d4[0x864];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x938
    // src: GUESS (confidence: low)
    char m_ac93c[0x180];
    // src: GUESS (confidence: low)
    char m_acMods[0x3c];  // +0xabc
    // src: GUESS (confidence: low)
    char m_acDatabase[0x688];  // +0xaf8
    // src: GUESS (confidence: low)
    char m_acSaver[4];  // +0x1180

    // src: GUESS (confidence: low)
    ModsDatabase_00408ff0* GetMods() { return (ModsDatabase_00408ff0*)m_acMods; }
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Screen_004d3970;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szName);
    // src: GUESS (confidence: low) [0x00683860]
    void QueuePopup(Screen_004d3970* pScreen, unsigned int uiPriority);

    // src: GUESS (confidence: low)
    char m_ac000[0x6d4];
    // src: GUESS (confidence: low)
    bool m_bShift : 1;  // +0x6d4
    // src: GUESS (confidence: low)
    bool m_bControl : 1;
    // src: GUESS (confidence: low)
    bool m_bAlt : 1;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// Texts that the program holds more than once.
// src: EXE [0x00984f88]
extern const char g_szFindActiveMod_00984f88[];
// src: EXE [0x0098508c]
extern const char g_szTrue_0098508c[];
// src: EXE [0x009850c4]
extern const char g_szTrue_009850c4[];
// src: EXE [0x009850fc]
extern const char g_szTrue_009850fc[];

// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const _GUID& kId, bool bActive);
// src: GUESS (confidence: low) [0x004b7230]
void ApplySettings_004b7230(bool bSave);
// src: GUESS (confidence: low) [0x00b4f720]
extern bool g_advisorFlagA_00b4f720;
// src: GUESS (confidence: low) [0x00b4f721]
extern bool g_advisorFlagB_00b4f721;
// src: GUESS (confidence: low)
struct Record_004b44a0;
// src: GUESS (confidence: low) [0x00b4f5e0]
extern Record_004b44a0 g_kDefaultSettings_004b4680;

// The core's own thread and its jobs.
// src: GUESS (confidence: low)
class Worker_006c9360
{
public:
    // src: GUESS (confidence: low)
    int m_ai00[16];
    // src: GUESS (confidence: low)
    long m_lJobs;  // +0x40
};
// src: GUESS (confidence: low) [0x02c62d98]
extern Worker_006c9360* g_pkWorker_006c9360;
// src: GUESS (confidence: low)
struct Job_006cc1b0
{
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    long m_lWaiting;
};
// src: GUESS (confidence: low) [0x00b2469c]
extern Job_006cc1b0 g_kCoreJob_006cc1b0;
// src: GUESS (confidence: low)
class Session_006c9360
{
public:
    // src: GUESS (confidence: low) [0x006c9360]
    void Wait();
};

// src: GUESS (confidence: low)
struct Guid_006c9540
{
    unsigned int d0;  // src: GUESS (confidence: low)
    unsigned int d1;  // src: GUESS (confidence: low)
    unsigned int d2;  // src: GUESS (confidence: low)
    unsigned int d3;  // src: GUESS (confidence: low)
};
// src: EXE [0x00985450]
extern const Guid_006c9540 g_guid_00985450;

// Entries of the trace.
// src: GUESS (confidence: low) [0x006cc4e0]
void* AllocTrace_006cc4e0();
// src: GUESS (confidence: low) [0x006cc540]
void* AllocTrace_006cc540();
// src: GUESS (confidence: low) [0x006cc5a0]
void* AllocTrace_006cc5a0();
// src: GUESS (confidence: low) [0x006cc600]
void* AllocTrace_006cc600();
// src: GUESS (confidence: low)
struct PairList_006cd620
{
    // src: GUESS (confidence: low)
    struct Pair
    {
        int m_iFirst;  // src: GUESS (confidence: low)
        int m_iSecond;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg2;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    Pair m_akPairs[256];
};
// src: GUESS (confidence: low)
struct IntFlag_006cd680
{
    int m_iValue;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TwoInts_006cd6a0
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FlagInt_006cd6c0
{
    bool m_bFlag;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Paths_006cd950;
// src: GUESS (confidence: low)
class Finder_006cd950
{
public:
    // src: GUESS (confidence: low) [0x006cd950]
    void Find(Paths_006cd950* pPaths, const char* szFolder, unsigned int uiFolder, const char* szPattern,
              unsigned int uiPattern, unsigned int uiFlags);
};

// The sounds, and the text that a sound is looked up by.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00786150();
// src: GUESS (confidence: low)
class Text_006cbaa0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_s08;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Text_006cbaa0() { m_pszData = (char*)GetInitData_00786150() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_006cbaa0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00786150() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData_00786150();
    }
    // src: GUESS (confidence: low)
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Text_00461890;
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& strText);
    // src: GUESS (confidence: low)
    char m_ac[0x8c];
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szName, int iArg2, int iArg3);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;

// Virtual functions of the object that others here call: the mods database, whose turn it is and four that pass on.
// src: GUESS (confidence: low)
class UtilityBase_006c8850
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall QueryInterface(Guid_007d2c70 kId);
};
// src: GUESS (confidence: low)
class UtilityA_006c8850 : public Slots_006c8850<8, UtilityBase_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual Database::Connection* GetDatabase();
};
// src: GUESS (confidence: low)
class UtilityB_006c8850 : public Slots_006c8850<171, UtilityA_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void Update2D4(int iPlayer);
};
// src: GUESS (confidence: low)
class UtilityC_006c8850 : public Slots_006c8850<50, UtilityB_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual bool IsSecondary();
};
// src: GUESS (confidence: low)
class UtilityD_006c8850 : public Slots_006c8850<1, UtilityC_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void Send3A8(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low)
    virtual void Send3AC(int iArg0);
};
// src: GUESS (confidence: low)
class UtilitySlots_006c8850 : public Slots_006c8850<17, UtilityD_006c8850>
{
public:
    // src: GUESS (confidence: low)
    virtual void Do3F4();
    // src: GUESS (confidence: low)
    virtual void Do3F8();
};
// src: GUESS (confidence: low)
class CvEngineUtility_006c8850 : public UtilitySlots_006c8850
{
public:
    // src: GUESS (confidence: low) [0x006c8850]
    void __stdcall Release();
    // src: GUESS (confidence: low) [0x006c8870]
    void ResetValues();
    // src: GUESS (confidence: low) [0x006c88a0]
    bool IsModActivated(const char* szModID);
    // src: GUESS (confidence: low) [0x006c8910]
    bool IsModActivated(const char* szModID, int iVersion);
    // src: GUESS (confidence: low) [0x006c8990]
    bool IsPackageActive(const _GUID& kId);
    // src: GUESS (confidence: low) [0x006c89c0]
    bool IsSlotReady(int iSlot);
    // src: GUESS (confidence: low) [0x006c8a50]
    void Send_006c8a50(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x006c8a90]
    void Send_006c8a90(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low) [0x006c8ad0]
    void Send_006c8ad0(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006c8b20]
    void Send_006c8b20(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x006c8b70]
    void Do_006c8b70();
    // src: GUESS (confidence: low) [0x006c8b90]
    float GetTenth();
    // src: GUESS (confidence: low) [0x006c8bb0]
    void SetEngineFlag(bool bFlag);
    // src: GUESS (confidence: low) [0x006c8bd0]
    bool IsControlDown();
    // src: GUESS (confidence: low) [0x006c8be0]
    bool IsAltDown();
    // src: GUESS (confidence: low) [0x006c8c00]
    bool IsShiftDown();
    // src: GUESS (confidence: low) [0x006c8c10]
    void ShowSaveMenu(int iArg0);
    // src: GUESS (confidence: low) [0x006c8c60]
    void ShowLoadMenu();
    // src: GUESS (confidence: low) [0x006c8cc0]
    void AddNotice(int iArg0, int iArg1, int iArg2, const char* szText, int iArg4);
    // src: GUESS (confidence: low) [0x006c8d50]
    void SetOptionA(bool bOn);
    // src: GUESS (confidence: low) [0x006c8d80]
    void SetOptionB(bool bOn);
    // src: GUESS (confidence: low) [0x006c8db0]
    int GetFirstSetting();
    // src: GUESS (confidence: low) [0x006c8dc0]
    void Send_006c8dc0(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x006c8de0]
    void Do_006c8de0();
    // src: GUESS (confidence: low) [0x006c8e00]
    bool PostScore(int iScore);
    // src: GUESS (confidence: low) [0x006c8e40]
    void SetNetLock(bool bLock);
    // src: GUESS (confidence: low) [0x006c8e60]
    bool IsNetLocked();
    // src: GUESS (confidence: low) [0x006c8e70]
    bool IsCoreBusy();
    // src: GUESS (confidence: low) [0x006c91d0]
    Database::Connection* GetDatabaseImpl();
    // src: GUESS (confidence: low) [0x006c9260]
    void Send_006c9260(int iArg0, int iArg1, bool bArg2, bool bArg3);
    // src: GUESS (confidence: low) [0x006c9880]
    int GetSetupValue138(int iPlayer);
    // src: GUESS (confidence: low) [0x006c9a90]
    void Send_006c9a90(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x006c9b30]
    void Send_006c9b30(int iArg0, int iArg1, const char* szArg2, int iArg3, int iArg4, int iArg5, int iArg6);
    // src: GUESS (confidence: low) [0x006c9bd0]
    void Send_006c9bd0(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x006c9ce0]
    void Send_006c9ce0(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low) [0x006c9df0]
    void RequestResync();
    // src: GUESS (confidence: low) [0x006ca610]
    void SendText(const std::string& strText, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x006cb000]
    void Send_006cb000(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low) [0x006cb040]
    void Send_006cb040(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x006cb080]
    void Send_006cb080(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x006cb0c0]
    void Send_006cb0c0(int iArg0, int iArg1);
    // src: GUESS (confidence: low) [0x006cb180]
    void Send_006cb180(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4);
    // src: GUESS (confidence: low) [0x006cb1c0]
    void Send_006cb1c0(int iArg0, int iArg1, int iArg2);
    // src: GUESS (confidence: low) [0x006cb430]
    void Send_006cb430(int iArg0, int iArg1, int iArg2, int iArg3);
    // src: GUESS (confidence: low) [0x006cb470]
    void Send_006cb470(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6);
    // src: GUESS (confidence: low) [0x006cb530]
    void SendMode();
    // src: GUESS (confidence: low) [0x006cb560]
    int ResetSlot(int iPlayer);
    // src: GUESS (confidence: low) [0x006cb8a0]
    void OpenSlot(int iPlayer);
    // src: GUESS (confidence: low) [0x006cb960]
    void CloseSlot(int iPlayer);
    // src: GUESS (confidence: low) [0x006cba70]
    bool GetSetupFlag10();
    // src: GUESS (confidence: low) [0x006cbaa0]
    int PlaySoundByName(const char* szName, int iType);
    // src: GUESS (confidence: low) [0x006cbbf0]
    void AutoSave(bool bArg0, bool bArg1);
    // src: GUESS (confidence: low) [0x006cbc30]
    void QuickSave();
    // src: GUESS (confidence: low) [0x006cbc50]
    void QuickLoad();
    // src: GUESS (confidence: low) [0x006cbd50]
    void UpdateAllPlayers();
    // src: GUESS (confidence: low) [0x006cbdb0]
    void SetSetupValue1F4(float fValue);
    // src: GUESS (confidence: low) [0x006cc330]
    void NotifyExtra();
    // src: GUESS (confidence: low) [0x006cd620]
    void TracePairs(int iArg0, int iArg1, int iArg2, int iCount, const int* piFirst, const int* piSecond);
    // src: GUESS (confidence: low) [0x006cd680]
    void TraceValue(int iValue, bool bFlag);
    // src: GUESS (confidence: low) [0x006cd6a0]
    void TraceValues(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x006cd6c0]
    void TraceStart(int iValue);
    // src: GUESS (confidence: low) [0x006cd6e0]
    void TraceEnd();
    // src: GUESS (confidence: low) [0x006cd850]
    void SendSettings(int iPlayer);
    // src: GUESS (confidence: low) [0x006cde20]
    void FindFiles(Paths_006cd950* pPaths, const char* szFolder, unsigned int uiFolder, const char* szPattern,
                   unsigned int uiPattern, bool bRecursive);

    // src: GUESS (confidence: low)
    long m_lRefCount;  // +0x04
    // src: GUESS (confidence: low)
    char m_ac008[0x38];
    // src: GUESS (confidence: low)
    int m_aiValues[80];  // +0x040
    // src: GUESS (confidence: low)
    char m_ac180[0x218];
    // src: GUESS (confidence: low)
    bool m_bUseThreads;  // +0x398
    // src: GUESS (confidence: low)
    bool m_bUseJobs;
    // src: GUESS (confidence: low)
    char m_ac39a[2];
    // src: GUESS (confidence: low)
    Host_007e09a0 m_akSlots[2];  // +0x39c
    // src: GUESS (confidence: low)
    bool m_abForwarded[2];  // +0x464
};

// src: GUESS (confidence: low) [0x006c8850]
void __stdcall CvEngineUtility_006c8850::Release()
{
    if (m_lRefCount != 1)
        --m_lRefCount;
}

// src: GUESS (confidence: low) [0x006c8870]
void CvEngineUtility_006c8850::ResetValues()
{
    memset(m_aiValues, -1, sizeof(m_aiValues));
}

// src: GUESS (confidence: low) [0x006c88a0]
bool CvEngineUtility_006c8850::IsModActivated(const char* szModID)
{
    bool bActivated = false;
    Database::Connection* pDatabase = GetDatabase();
    if (pDatabase)
    {
        Database::Results kResults;
        if (pDatabase->Execute(kResults, g_szFindActiveMod_00984f88, -1))
        {
            kResults.Bind(1, szModID, -1, false);
            bActivated = kResults.Step();
        }
    }
    return bActivated;
}

// src: GUESS (confidence: low) [0x006c8910]
bool CvEngineUtility_006c8850::IsModActivated(const char* szModID, int iVersion)
{
    bool bActivated = false;
    Database::Connection* pDatabase = GetDatabase();
    if (pDatabase)
    {
        Database::Results kResults;
        if (pDatabase->Execute(kResults, "SELECT 1 from Mods where ModID = ? and Version = ? and Activated = 1 LIMIT 1", -1))
        {
            kResults.Bind(1, szModID, -1, false);
            kResults.Bind(2, iVersion);
            bActivated = kResults.Step();
        }
    }
    return bActivated;
}

// src: GUESS (confidence: low) [0x006c8990]
bool CvEngineUtility_006c8850::IsPackageActive(const _GUID& kId)
{
    return FindEntry_006218c0(kId, true) != -1;
}

// src: GUESS (confidence: low) [0x006c89c0]
bool CvEngineUtility_006c8850::IsSlotReady(int iSlot)
{
    return ((Host_005e88c0*)g_pHost_004976c0)->IsSlotReady(iSlot) != 0;
}

// src: GUESS (confidence: low) [0x006c8a50]
void CvEngineUtility_006c8850::Send_006c8a50(int iArg0, int iArg1)
{
    Event_007c77e0 kMessage(iArg0, iArg1);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006c8a90]
void CvEngineUtility_006c8850::Send_006c8a90(int iArg0, int iArg1, int iArg2, int iArg3)
{
    Send3A8(iArg0, iArg1, iArg2, iArg3, -1);
}

// src: GUESS (confidence: low) [0x006c8ad0]
void CvEngineUtility_006c8850::Send_006c8ad0(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5)
{
    Event_007c8200 kMessage(iArg0, iArg1, iArg2, iArg3, iArg4, iArg5);
    NetTurnUpdate_007d2370((int)&kMessage);
}

// src: GUESS (confidence: low) [0x006c8b20]
void CvEngineUtility_006c8850::Send_006c8b20(int iArg0, int iArg1, int iArg2)
{
    Event_007c8610 kMessage(iArg0, iArg1, iArg2);
    NetTurnUpdate_007d2370((int)&kMessage);
}

// src: GUESS (confidence: low) [0x006c8b70]
void CvEngineUtility_006c8850::Do_006c8b70()
{
    Do3F4();
}

// src: GUESS (confidence: low) [0x006c8b90]
float CvEngineUtility_006c8850::GetTenth()
{
    return 0.1f;
}

// src: GUESS (confidence: low) [0x006c8bb0]
void CvEngineUtility_006c8850::SetEngineFlag(bool bFlag)
{
    if (bFlag)
        g_pEngineOwner_0076c1c0->m_uiFlags |= 1;
    else
        g_pEngineOwner_0076c1c0->m_uiFlags &= ~1;
}

// src: GUESS (confidence: low) [0x006c8bd0]
bool CvEngineUtility_006c8850::IsControlDown()
{
    return g_pUI_004d3970->m_bControl;
}

// src: GUESS (confidence: low) [0x006c8be0]
bool CvEngineUtility_006c8850::IsAltDown()
{
    return g_pUI_004d3970->m_bAlt;
}

// src: GUESS (confidence: low) [0x006c8c00]
bool CvEngineUtility_006c8850::IsShiftDown()
{
    return g_pUI_004d3970->m_bShift;
}

// src: GUESS (confidence: low) [0x006c8c10]
void CvEngineUtility_006c8850::ShowSaveMenu(int iArg0)
{
    if (!g_pEngineOwner_0076c1c0->GetMods()->HasActivatedModProperty("DisableSaveGameOption", g_szTrue_0098508c))
    {
        Screen_004d3970* pScreen = g_pUI_004d3970->FindScreen("InGame/GameMenu/SaveMenu");
        if (pScreen)
            g_pUI_004d3970->QueuePopup(pScreen, 0x38);
    }
}

// src: GUESS (confidence: low) [0x006c8c60]
void CvEngineUtility_006c8850::ShowLoadMenu()
{
    if (!g_pEngineOwner_0076c1c0->GetMods()->HasActivatedModProperty("DisableLoadGameOption", g_szTrue_009850c4))
    {
        Screen_004d3970* pScreen = g_pUI_004d3970->FindScreen("InGame/GameMenu/LoadMenu");
        if (pScreen)
            g_pUI_004d3970->QueuePopup(pScreen, 0x39);
    }
}

// src: GUESS (confidence: low) [0x006c8cc0]
void CvEngineUtility_006c8850::AddNotice(int iArg0, int iArg1, int iArg2, const char* szText, int iArg4)
{
    g_pEngineOwner_0076c1c0->m_pFlags->Add_00672850(iArg0, iArg1, iArg2, szText, iArg4);
}

// src: GUESS (confidence: low) [0x006c8d50]
void CvEngineUtility_006c8850::SetOptionA(bool bOn)
{
    g_advisorFlagA_00b4f720 = bOn;
    ApplySettings_004b7230(false);
}

// src: GUESS (confidence: low) [0x006c8d80]
void CvEngineUtility_006c8850::SetOptionB(bool bOn)
{
    g_advisorFlagB_00b4f721 = bOn;
    ApplySettings_004b7230(false);
}

// src: GUESS (confidence: low) [0x006c8db0]
int CvEngineUtility_006c8850::GetFirstSetting()
{
    return *(const int*)&g_kDefaultSettings_004b4680;
}

// src: GUESS (confidence: low) [0x006c8dc0]
void CvEngineUtility_006c8850::Send_006c8dc0(int iArg0, int iArg1)
{
    Send3AC(iArg0);
}

// src: GUESS (confidence: low) [0x006c8de0]
void CvEngineUtility_006c8850::Do_006c8de0()
{
    Do3F8();
}

// src: GUESS (confidence: low) [0x006c8e00]
bool CvEngineUtility_006c8850::PostScore(int iScore)
{
    ((Leaderboard_004b0f30*)((char*)g_pHost_004976c0 + 0x70))->PostScore(iScore);
    return true;
}

// src: GUESS (confidence: low) [0x006c8e40]
void CvEngineUtility_006c8850::SetNetLock(bool bLock)
{
    SetNetLock_007d28e0(bLock, false);
}

// src: GUESS (confidence: low) [0x006c8e60]
bool CvEngineUtility_006c8850::IsNetLocked()
{
    return !IsZero_02de0448();
}

// src: GUESS (confidence: low) [0x006c8e70]
bool CvEngineUtility_006c8850::IsCoreBusy()
{
    if (m_bUseThreads)
    {
        if (m_bUseJobs)
            return g_kCoreJob_006cc1b0.m_lWaiting > 0;
        if (g_pkWorker_006c9360)
            return g_pkWorker_006c9360->m_lJobs > 0;
    }
    return false;
}

// src: GUESS (confidence: low) [0x006c91d0]
Database::Connection* CvEngineUtility_006c8850::GetDatabaseImpl()
{
    return (Database::Connection*)g_pEngineOwner_0076c1c0->m_acDatabase;
}

// src: GUESS (confidence: low) [0x006c9260]
void CvEngineUtility_006c8850::Send_006c9260(int iArg0, int iArg1, bool bArg2, bool bArg3)
{
    if (iArg0 != -1 && iArg1 != -1)
    {
        NetMessage_007c1850 kMessage(iArg0, iArg1, bArg2, bArg3);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006c9880]
int CvEngineUtility_006c8850::GetSetupValue138(int iPlayer)
{
    return AsSetup_006c8850(CreateHandle_004455d0())->GetValue138(iPlayer);
}

// src: GUESS (confidence: low) [0x006c9a90]
void CvEngineUtility_006c8850::Send_006c9a90(int iArg0, int iArg1)
{
    NetMessage_007bf360 kMessage(iArg0, iArg1);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006c9b30]
void CvEngineUtility_006c8850::Send_006c9b30(int iArg0, int iArg1, const char* szArg2, int iArg3, int iArg4,
                                             int iArg5, int iArg6)
{
    NetMessage_007bf590 kMessage(iArg0, iArg1, szArg2, iArg3, iArg4, iArg5, iArg6);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006c9bd0]
void CvEngineUtility_006c8850::Send_006c9bd0(int iArg0, int iArg1)
{
    NetMessage_007bf6d0 kMessage(iArg0, iArg1);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006c9ce0]
void CvEngineUtility_006c8850::Send_006c9ce0(int iArg0, int iArg1, int iArg2, int iArg3)
{
    NetMessage_007bf8d0 kMessage(iArg0, iArg1, iArg2, iArg3);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006c9df0]
void CvEngineUtility_006c8850::RequestResync()
{
    Game_006c8850* pGame = DetachGame_006c8850();
    RequestSlotResync_007d2400(pGame->GetActivePlayer());
    pGame->Release();
}

// src: GUESS (confidence: low) [0x006ca610]
void CvEngineUtility_006c8850::SendText(const std::string& strText, int iArg1, int iArg2)
{
    Game_006c8850* pGame = DetachGame_006c8850();
    int iPlayer = pGame->GetActivePlayer();
    if (iPlayer != -1)
    {
        NetMessage_007c6990 kMessage(iPlayer, strText, iArg1, iArg2);
        g_pHost_004976c0->VirtualCall(&kMessage);
    }
    pGame->Release();
}

// src: GUESS (confidence: low) [0x006cb000]
void CvEngineUtility_006c8850::Send_006cb000(int iArg0, int iArg1, int iArg2, int iArg3)
{
    if (iArg0 != -1 && iArg1 != -1)
    {
        NetMessage_007c1eb0 kMessage(iArg0, iArg1, iArg2, iArg3);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb040]
void CvEngineUtility_006c8850::Send_006cb040(int iArg0, int iArg1, int iArg2)
{
    if (iArg1 != -1)
    {
        NetMessage_007c1f70 kMessage(iArg0, iArg1, iArg2);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb080]
void CvEngineUtility_006c8850::Send_006cb080(int iArg0, int iArg1, int iArg2)
{
    if (iArg1 != -1)
    {
        NetMessage_007c1fa0 kMessage(iArg0, iArg1, iArg2);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb0c0]
void CvEngineUtility_006c8850::Send_006cb0c0(int iArg0, int iArg1)
{
    if (iArg1 != -1)
    {
        NetMessage_007c1fd0 kMessage(iArg0, iArg1);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb180]
void CvEngineUtility_006c8850::Send_006cb180(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4)
{
    if (iArg0 != -1)
    {
        NetMessage_007c2090 kMessage(iArg0, iArg1, iArg2, iArg3, iArg4);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb1c0]
void CvEngineUtility_006c8850::Send_006cb1c0(int iArg0, int iArg1, int iArg2)
{
    if (iArg0 != -1)
    {
        NetMessage_007c2190 kMessage(iArg0, iArg1, iArg2);
        NetTurnUpdate_007d2370((int)&kMessage);
    }
}

// src: GUESS (confidence: low) [0x006cb430]
void CvEngineUtility_006c8850::Send_006cb430(int iArg0, int iArg1, int iArg2, int iArg3)
{
    NetMessage_007bfa90 kMessage(iArg0, iArg1, iArg2, iArg3);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006cb470]
void CvEngineUtility_006c8850::Send_006cb470(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5,
                                             int iArg6)
{
    NetMessage_007bfb00 kMessage(iArg0, iArg1, iArg2, iArg3, iArg4, iArg5, iArg6);
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006cb530]
void CvEngineUtility_006c8850::SendMode()
{
    Mode_00427ac0 kMessage(g_pHost_004976c0->GetVal());
    g_pHost_004976c0->VirtualCall(&kMessage);
}

// src: GUESS (confidence: low) [0x006cb560]
int CvEngineUtility_006c8850::ResetSlot(int iPlayer)
{
    AsSetup_006c8850(CreateHandle_004455d0())->Reset124(iPlayer);
    return iPlayer;
}

// src: GUESS (confidence: low) [0x006cb8a0]
void CvEngineUtility_006c8850::OpenSlot(int iPlayer)
{
    Player_006c8850* pPlayer = (Player_006c8850*)CreateHandle_0040c140(iPlayer).Detach();
    if (pPlayer->GetFlag1C())
    {
        pPlayer->Release();
        return;
    }
    if (AsSetup_006c8850(CreateHandle_004455d0())->GetSlotStatus(iPlayer) == 2)
        AsSetup_006c8850(CreateHandle_004455d0())->SetSlotStatus(iPlayer, 1);
    pPlayer->Release();
}

// src: GUESS (confidence: low) [0x006cb960]
void CvEngineUtility_006c8850::CloseSlot(int iPlayer)
{
    Player_006c8850* pPlayer = (Player_006c8850*)CreateHandle_0040c140(iPlayer).Detach();
    if (pPlayer->GetFlag1C())
    {
        pPlayer->Release();
        return;
    }
    AsSetup_006c8850(CreateHandle_004455d0())->SetSlotStatus(iPlayer, 2);
    pPlayer->Release();
}

// src: GUESS (confidence: low) [0x006cba70]
bool CvEngineUtility_006c8850::GetSetupFlag10()
{
    return AsSetup_006c8850(CreateHandle_004455d0())->GetFlag10();
}

// src: GUESS (confidence: low) [0x006cbaa0]
int CvEngineUtility_006c8850::PlaySoundByName(const char* szName, int iType)
{
    Text_006cbaa0 strName;
    FixedBuffer_00461890 kRoom((Text_00461890&)strName);
    ((Text_0045fda0&)strName).Assign(szName ? strlen(szName) : 0, szName, 0);
    if (iType == -1)
    {
        if (_strnicmp(strName.m_pszData, "AS2D", 4) == 0)
            iType = 3;
        else if (_strnicmp(strName.m_pszData, "AS3D", 4) == 0)
            iType = 4;
        else if (_strnicmp(strName.m_pszData, "ASSS", 4) == 0)
            iType = 5;
        else
            return -1;
    }
    return g_pkDevice_00785670->Play(iType, strName.m_pszData, 0, 0);
}

// src: GUESS (confidence: low) [0x006cbbf0]
void CvEngineUtility_006c8850::AutoSave(bool bArg0, bool bArg1)
{
    ((Session_006c9360*)this)->Wait();
    if (!g_pEngineOwner_0076c1c0->GetMods()->HasActivatedModProperty("DisableAutoSave", g_szTrue_009850fc))
        ((Saver_0079ae20*)g_pEngineOwner_0076c1c0->m_acSaver)->AutoSave_0079b010(bArg0, bArg1);
}

// src: GUESS (confidence: low) [0x006cbc30]
void CvEngineUtility_006c8850::QuickSave()
{
    ((Session_006c9360*)this)->Wait();
    ((Saver_0079ae20*)g_pEngineOwner_0076c1c0->m_acSaver)->QuickSave();
}

// src: GUESS (confidence: low) [0x006cbc50]
void CvEngineUtility_006c8850::QuickLoad()
{
    ((Session_006c9360*)this)->Wait();
    ((QuickLoad_0079a150*)g_pEngineOwner_0076c1c0->m_acSaver)->Load();
}

// src: GUESS (confidence: low) [0x006cbd50]
void CvEngineUtility_006c8850::UpdateAllPlayers()
{
    Game_006c8850* pGame = DetachGame_006c8850();
    if (pGame->GetFlagB4())
    {
        for (int i = 0; i < 22; ++i)
            Update2D4(i);
    }
    pGame->Release();
}

// src: GUESS (confidence: low) [0x006cbdb0]
void CvEngineUtility_006c8850::SetSetupValue1F4(float fValue)
{
    AsSetup_006c8850(CreateHandle_004455d0())->SetValue1F4(fValue);
}

// src: GUESS (confidence: low) [0x006cc330]
void CvEngineUtility_006c8850::NotifyExtra()
{
    Game_006c8850* pGame = DetachGame_006c8850();
    GameExtra_006c8850* pExtra = (GameExtra_006c8850*)pGame->QueryInterface((const Guid_007d2c70&)g_guid_00985450);
    if (pExtra)
    {
        pExtra->Notify150();
        pExtra->Release();
    }
    pGame->Release();
}

// src: GUESS (confidence: low) [0x006cd620]
void CvEngineUtility_006c8850::TracePairs(int iArg0, int iArg1, int iArg2, int iCount, const int* piFirst,
                                          const int* piSecond)
{
    PairList_006cd620* pEntry = (PairList_006cd620*)AllocTrace_006cc4e0();
    pEntry->m_iArg0 = iArg0;
    pEntry->m_iArg1 = iArg1;
    pEntry->m_iArg2 = iArg2;
    if (iCount > 256)
        iCount = 256;
    for (int i = 0; i < iCount; ++i)
    {
        pEntry->m_akPairs[i].m_iFirst = piFirst[i];
        pEntry->m_akPairs[i].m_iSecond = piSecond[i];
    }
    pEntry->m_iCount = iCount;
}

// src: GUESS (confidence: low) [0x006cd680]
void CvEngineUtility_006c8850::TraceValue(int iValue, bool bFlag)
{
    IntFlag_006cd680* pEntry = (IntFlag_006cd680*)AllocTrace_006cc540();
    pEntry->m_iValue = iValue;
    pEntry->m_bFlag = bFlag;
}

// src: GUESS (confidence: low) [0x006cd6a0]
void CvEngineUtility_006c8850::TraceValues(int iFirst, int iSecond)
{
    TwoInts_006cd6a0* pEntry = (TwoInts_006cd6a0*)AllocTrace_006cc5a0();
    pEntry->m_iFirst = iFirst;
    pEntry->m_iSecond = iSecond;
}

// src: GUESS (confidence: low) [0x006cd6c0]
void CvEngineUtility_006c8850::TraceStart(int iValue)
{
    FlagInt_006cd6c0* pEntry = (FlagInt_006cd6c0*)AllocTrace_006cc600();
    pEntry->m_bFlag = true;
    pEntry->m_iValue = iValue;
}

// src: GUESS (confidence: low) [0x006cd6e0]
void CvEngineUtility_006c8850::TraceEnd()
{
    FlagInt_006cd6c0* pEntry = (FlagInt_006cd6c0*)AllocTrace_006cc600();
    pEntry->m_bFlag = false;
    pEntry->m_iValue = 0;
}

// src: GUESS (confidence: low) [0x006cd850]
void CvEngineUtility_006c8850::SendSettings(int iPlayer)
{
    Settings_004adc70 kSettings(iPlayer);
    const int iSide = IsSecondary() ? 1 : 0;
    if (m_abForwarded[iSide])
        m_akSlots[iSide].ReadNext((Stream_007e09a0*)&kSettings);
    else
        g_pHost_004976c0->VirtualCall(&kSettings);
}

// src: GUESS (confidence: low) [0x006cde20]
void CvEngineUtility_006c8850::FindFiles(Paths_006cd950* pPaths, const char* szFolder, unsigned int uiFolder,
                                         const char* szPattern, unsigned int uiPattern, bool bRecursive)
{
    ((Finder_006cd950*)this)->Find(pPaths, szFolder, uiFolder, szPattern, uiPattern, bRecursive ? 6 : 2);
}
