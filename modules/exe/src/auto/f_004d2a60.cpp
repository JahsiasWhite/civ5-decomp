// c5d-cflags: -/EHsc -/GL +/GS-
// The steps of loading a game, one per call: starts the view, the terrain and the game itself, tells the other players
// that this one is ready and waits for them. Writes down how long each step took.
#include <windows.h>
#include "Object_004d2520.h"

// One measured step.
// src: GUESS (confidence: low)
class UnkName48_00512da0
{
public:
    // src: GUESS (confidence: low) [0x004930c0]
    void Set(const char* szName);

    char m_name[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00496210
{
    UnkName48_00512da0 m_kName;  // src: GUESS (confidence: low)
    __int64 m_llTime;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00497530]
Block_00496210* NewBlock_00497530();

// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004cfb50]
    void StartGame_004cfb50();
    // src: GUESS (confidence: low) [0x004c66f0]
    void UpdateCursor_004c66f0();
    // src: GUESS (confidence: low) [0x004c70e0]
    void UpdateSelection_004c70e0();

    char m_ac000[0x1c1];  // src: GUESS (confidence: low)
    bool m_bStarted;      // +0x1c1, src: GUESS (confidence: low)
    char m_ac1c2[0x596];  // src: GUESS (confidence: low)
    int m_iKind;          // +0x758, src: GUESS (confidence: low)
};
// The same object, as the function that starts it knows it.
// src: GUESS (confidence: low)
class State_004ce980
{
public:
    // src: GUESS (confidence: low) [0x004ce980]
    void Enter();
};
// src: GUESS (confidence: low)
class Session_004d2a60
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
    virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
    virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
    virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
    virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a();
    virtual void v9b(); virtual void v9c(); virtual void v9d(); virtual void v9e(); virtual void v9f();
    virtual void va0(); virtual void va1(); virtual void va2(); virtual void va3(); virtual void va4();
    virtual void va5(); virtual void va6(); virtual void va7(); virtual void va8(); virtual void va9();
    virtual void vaa(); virtual void vab(); virtual void vac(); virtual void vad(); virtual void vae();
    virtual void vaf(); virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3();
    // src: GUESS (confidence: low)
    virtual void OnAllReady();
};
// src: GUESS (confidence: low)
class Engine_004d2a60
{
public:
    // src: GUESS (confidence: low) [0x004926f0]
    void SetNext(Mode_004cf080* pkState);

    char m_ac000[0xc0];              // src: GUESS (confidence: low)
    Mode_004cf080* m_pkMode;         // +0xc0, src: GUESS (confidence: low)
    char m_ac0c4[0x24];              // src: GUESS (confidence: low)
    Screen_00682a90 m_kLoading;      // +0xe8, src: GUESS (confidence: low)
    char m_ac680[0xde0];             // src: GUESS (confidence: low)
    Session_004d2a60* m_pkSession;   // +0x1460, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004d2a60* g_pkEngine_004d2a60;

// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
class Queue_004d2a60
{
public:
    // src: GUESS (confidence: low) [0x004c3c40]
    bool HasData();

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    bool m_bReady;      // +0x30, src: GUESS (confidence: low)
    char m_ac31[0x1b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern Queue_004d2a60 g_akQueues_004d2a60[];

// src: GUESS (confidence: low)
class Owner_005988b0
{
public:
    // src: GUESS (confidence: low) [0x005988b0]
    void UpdateAll();
};
// src: GUESS (confidence: low) [0x00c2e748]
extern Owner_005988b0 g_kTrees_004d2a60;
// src: GUESS (confidence: low)
class Scene_004d2a60
{
public:
    // src: GUESS (confidence: low) [0x0051aed0]
    void Show(bool bCursor);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Scene_004d2a60 g_kScene_004d2a60;
// src: GUESS (confidence: low) [0x00b4f620]
extern bool g_bCursor_004d2a60;
// src: GUESS (confidence: low) [0x00b4f5ec]
extern bool g_bGridOn_00b4f5ec;

// src: GUESS (confidence: low)
class Game_004d2a60
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
struct Handle_004d2a60
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004d2a60()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_004d2a60* Detach()
    {
        Game_004d2a60* p = m_p;
        m_p = 0;
        return p;
    }

    Game_004d2a60* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_004d2a60 CreateHandle_004d2a60();
// src: GUESS (confidence: low)
struct Ref_004d2a60
{
    // src: GUESS (confidence: low)
    __forceinline Ref_004d2a60(Game_004d2a60* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004d2a60() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_004d2a60* operator->() const { return m_p; }

    Game_004d2a60* m_p;  // src: GUESS (confidence: low)
};

// Says that this player has loaded the game.
// src: GUESS (confidence: low)
class NetMessage_004d2a60
{
public:
    // src: GUESS (confidence: low) [0x007c2390]
    NetMessage_004d2a60(int iPlayer);
    // src: GUESS (confidence: low) [0x007bfbb0]
    ~NetMessage_004d2a60();

    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004d2a60
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalPlayer();
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(NetMessage_004d2a60* pkMessage);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d8650]
    void AddComputerPlayers();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004d2a60* g_pkHost_004d2a60;

// src: GUESS (confidence: low)
struct NetPlayerState_007d2ad0;
// src: GUESS (confidence: low) [0x007d1280]
NetPlayerState_007d2ad0* GetPlayer_007d1280(int iPlayer);
// src: GUESS (confidence: low) [0x007bf020]
bool GetFlag_02dd2f5f();
// src: GUESS (confidence: low) [0x007bf2d0]
bool GetFlag_02dd2f5b();
// src: GUESS (confidence: low) [0x007d12e0]
void ResetNetState_007d12e0();
// src: GUESS (confidence: low) [0x007d1380]
void UpdateAllReady_007d1380();
// src: GUESS (confidence: low) [0x00650c50]
char ExchangeByte_006d4170(char cValue);
// src: GUESS (confidence: low) [0x007bec50]
int GetFreePlayerSlots_007bec50();
// src: GUESS (confidence: low) [0x007bec30]
bool IsFull_007bec30();
// src: GUESS (confidence: low) [0x0068c290]
int ReturnSix_0068c290();
// src: GUESS (confidence: low) [0x004c4350]
void TurnOn_0066af80();
// src: GUESS (confidence: low) [0x004c43a0]
void TurnOff_0066af80();
// src: GUESS (confidence: low)
struct MessageBody03_004d2580;
// src: GUESS (confidence: low) [0x004d2a40]
MessageBody03_004d2580* QueueMessage_004d2a40();

void Object_004d2520::Step()
{
    if (m_bStopped)
        return;
    LARGE_INTEGER kFrequency;
    LARGE_INTEGER kStart;
    LARGE_INTEGER kEnd;
    Block_00496210* pkBlock;
    QueryPerformanceFrequency(&kFrequency);
    kFrequency.QuadPart /= 1000;
    switch (m_iStep)
    {
    case 0:
        m_iStep = 1;
        g_akQueues_004d2a60[g_kMessageHandlers_02895780.m_iCurrent].m_bReady = false;
        break;
    case 1:
        QueryPerformanceCounter(&kStart);
        m_iStep = 2;
        ((State_004ce980*)g_pkEngine_004d2a60->m_pkMode)->Enter();
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("LoadGameState::GameViewState::Startup()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        break;
    case 2:
        QueryPerformanceCounter(&kStart);
        m_iStep = 3;
        StartTerrain();
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("StartInitTerrainFromGameplayMap()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        break;
    case 4:
        QueryPerformanceCounter(&kStart);
        m_iStep = ReturnSix_0068c290();
        g_pkEngine_004d2a60->m_pkMode->StartGame_004cfb50();
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("LoadGameState::GameViewState::StartupGame()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        QueryPerformanceCounter(&kStart);
        StartStuffOnMap();
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("LoadGameState::StartInitStuffOnMap()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        break;
    case 5:
        if (!g_akQueues_004d2a60[g_kMessageHandlers_02895780.m_iCurrent].HasData())
            m_iStep = 8;
        break;
    case 8:
    {
        QueryPerformanceCounter(&kStart);
        g_kTrees_004d2a60.UpdateAll();
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("CreateTreeShadows()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        QueryPerformanceCounter(&kStart);
        bool bCursor = false;
        if (g_bCursor_004d2a60 && g_pkEngine_004d2a60->m_pkMode && g_pkEngine_004d2a60->m_pkMode->m_iKind != 2)
        {
            g_pkEngine_004d2a60->m_pkMode->UpdateCursor_004c66f0();
            bCursor = true;
        }
        g_kScene_004d2a60.Show(bCursor);
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("StartGPUInitWork()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        m_iStep = 9;
        break;
    }
    case 10:
    {
        Ref_004d2a60 pkGame(CreateHandle_004d2a60().Detach());
        GetPlayer_007d1280(pkGame->GetActivePlayer());
        g_akQueues_004d2a60[g_kMessageHandlers_02895780.m_iCurrent].m_bReady = true;
        if (!GetFlag_02dd2f5f() || GetFlag_02dd2f5b())
            ResetNetState_007d12e0();
        UpdateAllReady_007d1380();
        if (g_pkEngine_004d2a60->m_pkMode)
        {
            const char cOld = ExchangeByte_006d4170(0);
            g_pkEngine_004d2a60->m_pkMode->UpdateSelection_004c70e0();
            ExchangeByte_006d4170(cOld);
        }
        QueryPerformanceCounter(&kStart);
        NetMessage_004d2a60 kMessage(g_pkHost_004d2a60->GetLocalPlayer());
        g_pkHost_004d2a60->Send(&kMessage);
        m_iStep = 11;
        if (GetFreePlayerSlots_007bec50() > 1)
        {
            g_pkEngine_004d2a60->m_kLoading.SetHidden(true);
            m_kScreen.SetHidden(false);
        }
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("NetPlayer::IAmReady()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        break;
    }
    case 11:
        QueryPerformanceCounter(&kStart);
        if (IsFull_007bec30())
        {
            g_pkEngine_004d2a60->m_pkSession->OnAllReady();
            g_pkEngine_004d2a60->m_pkMode->m_bStarted = true;
            g_pkEngine_004d2a60->SetNext(g_pkEngine_004d2a60->m_pkMode);
            if (g_bGridOn_00b4f5ec)
                TurnOn_0066af80();
            else
                TurnOff_0066af80();
            QueueMessage_004d2a40();
            if (g_pkHost_004d2a60->IsLobbyReady())
                g_pkHost_004d2a60->AddComputerPlayers();
        }
        pkBlock = NewBlock_00497530();
        pkBlock->m_kName.Set("WaitForNetPlayers()");
        QueryPerformanceCounter(&kEnd);
        pkBlock->m_llTime = (kEnd.QuadPart - kStart.QuadPart) / kFrequency.QuadPart;
        break;
    }
}
