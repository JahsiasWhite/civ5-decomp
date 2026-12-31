// c5d-cflags: -/EHsc
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the
// game calls the imported function.
// The message that tells a player to load the map of the game: takes over the name and the number of players if the
// lobby is not set up yet, sends the own settings in a hot seat game, and passes the message on to the queue.
#include <string>

// src: GUESS (confidence: low)
class Game_007d04d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Start();  // +0x14
};
// src: GUESS (confidence: low)
class Games_007d04d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41(); virtual void __stdcall v42(); virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77(); virtual void __stdcall v78(); virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a(); virtual void __stdcall v7b(); virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d(); virtual void __stdcall v7e(); virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80(); virtual void __stdcall v81(); virtual void __stdcall v82();
    // src: GUESS (confidence: low)
    virtual void __stdcall v83();
    // src: GUESS (confidence: low)
    virtual Game_007d04d0* __stdcall GetGame(int iGame);  // +0x210
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // Not defined: the function builds its result in the caller's frame.
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Games_007d04d0* operator->() const { return m_pkObject; }

    Games_007d04d0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Slots_007d04d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount();  // +0x10
};
// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d(); virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetworkGame();  // +0x7c
    // src: GUESS (confidence: low)
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f(); virtual void __stdcall v30(); virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35(); virtual void __stdcall v36(); virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b(); virtual void __stdcall v3c(); virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e(); virtual void __stdcall v3f(); virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41(); virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetGameName();  // +0x10c
    // src: GUESS (confidence: low)
    virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47(); virtual void __stdcall v48(); virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a(); virtual void __stdcall v4b(); virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d(); virtual void __stdcall v4e(); virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53(); virtual void __stdcall v54(); virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59(); virtual void __stdcall v5a(); virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c(); virtual void __stdcall v5d(); virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f(); virtual void __stdcall v60(); virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65(); virtual void __stdcall v66(); virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b(); virtual void __stdcall v6c(); virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e(); virtual void __stdcall v6f(); virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71(); virtual void __stdcall v72(); virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77(); virtual void __stdcall v78(); virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a(); virtual void __stdcall v7b(); virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d(); virtual void __stdcall v7e(); virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80(); virtual void __stdcall v81(); virtual void __stdcall v82();
    // src: GUESS (confidence: low)
    virtual void __stdcall v83(); virtual void __stdcall v84(); virtual void __stdcall v85();
    // src: GUESS (confidence: low)
    virtual void __stdcall v86(); virtual void __stdcall v87(); virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall v89(); virtual void __stdcall v8a(); virtual void __stdcall v8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8c(); virtual void __stdcall v8d(); virtual void __stdcall v8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8f(); virtual void __stdcall v90(); virtual void __stdcall v91();
    // src: GUESS (confidence: low)
    virtual void __stdcall v92(); virtual void __stdcall v93(); virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall v95(); virtual void __stdcall v96(); virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall v98(); virtual void __stdcall v99(); virtual void __stdcall v9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9b(); virtual void __stdcall v9c(); virtual void __stdcall v9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9e(); virtual void __stdcall v9f(); virtual void __stdcall va0();
    // src: GUESS (confidence: low)
    virtual void __stdcall va1(); virtual void __stdcall va2(); virtual void __stdcall va3();
    // src: GUESS (confidence: low)
    virtual void __stdcall va4(); virtual void __stdcall va5(); virtual void __stdcall va6();
    // src: GUESS (confidence: low)
    virtual void __stdcall va7(); virtual void __stdcall va8(); virtual void __stdcall va9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vaa(); virtual void __stdcall vab(); virtual void __stdcall vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetReady(int iPlayer, int iReady);  // +0x2b4
    // src: GUESS (confidence: low)
    virtual void __stdcall vae(); virtual void __stdcall vaf(); virtual void __stdcall vb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb1(); virtual void __stdcall vb2(); virtual void __stdcall vb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb4(); virtual void __stdcall vb5(); virtual void __stdcall vb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb7(); virtual void __stdcall vb8(); virtual void __stdcall vb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vba(); virtual void __stdcall vbb(); virtual void __stdcall vbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbd(); virtual void __stdcall vbe(); virtual void __stdcall vbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc0(); virtual void __stdcall vc1(); virtual void __stdcall vc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc3(); virtual void __stdcall vc4(); virtual void __stdcall vc5();
    // src: GUESS (confidence: low)
    virtual Slots_007d04d0* __stdcall GetSlots();  // +0x318
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // Not defined: the function builds its result in the caller's frame.
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_004455d0* operator->() const { return m_pkObject; }

    Object_004455d0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
class Lobby_007d04d0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10(); virtual void v11(); virtual void v12();
    // src: GUESS (confidence: low)
    virtual void Update();  // +0x4c
    // src: GUESS (confidence: low)
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    // src: GUESS (confidence: low)
    virtual void SetSlotCount(int iCount);  // +0x60
    // src: GUESS (confidence: low)
    virtual int GetSlotCount();  // +0x64
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalID_007d3790();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);

    int m_ai00[2];              // src: GUESS (confidence: low)
    Lobby_007d04d0* m_pkLobby;  // +0x08, src: GUESS (confidence: low)
};
extern Host_005e88c0* g_netHost_02c712e4;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
class Class_005d2760
{
public:
    // src: GUESS (confidence: low) [0x007d3260]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low) [0x007ce8b0]
void ClearReady_007ce8b0();
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();

    int m_ai04[0x5f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();

    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    char m_ac00[0x34];         // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007cec50]
    long* PushMessage8b_007cec50();
};
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];  // src: GUESS (confidence: low) [0x02896388]
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;  // src: GUESS (confidence: low) [0x02895780]

// src: GUESS (confidence: low)
__forceinline bool IsBlank_007d04d0(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return (strText.*pfnEmpty)() || !strText.c_str();
}

// src: GUESS (confidence: low)
class LoadMessage_007d04d0
{
public:
    // src: GUESS (confidence: low) [0x007d04d0]
    void Execute(int iUnknown);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iGame;        // +0x30, src: GUESS (confidence: low)
};

void LoadMessage_007d04d0::Execute(int iUnknown)
{
    if (!g_netHost_02c712e4->IsLobbyReady())
        ((Class_005d2760*)g_netHost_02c712e4)->SetVal(1);
    Game_007d04d0* pkGame = MakeHandle_0066a390()->GetGame(m_iGame);
    pkGame->Start();
    ClearReady_007ce8b0();
    if (g_netHost_02c712e4->IsLobbyReady())
    {
        if (IsBlank_007d04d0(CreateHandle_004455d0()->GetGameName()))
        {
            Lobby_007d04d0* pkLobby = g_netHost_02c712e4->m_pkLobby;
            Slots_007d04d0* pkSlots = CreateHandle_004455d0()->GetSlots();
            int iCount = pkSlots->GetCount();
            if (pkLobby)
            {
                if (pkLobby->GetSlotCount() != iCount)
                    pkLobby->SetSlotCount(iCount);
                pkLobby->Update();
            }
            pkSlots->Release();
        }
    }
    if (!CreateHandle_004455d0()->IsNetworkGame())
    {
        int iPlayer = g_netHost_02c712e4->GetLocalID_007d3790();
        CreateHandle_004455d0()->SetReady(iPlayer, 0);
        Settings_004adc70 kSettings(iPlayer);
        g_netHost_02c712e4->VirtualCall((int)&kSettings);
    }
    ((MessageQueue_005d9d50*)&g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent])->PushMessage8b_007cec50();
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
    pkGame->Release();
}
