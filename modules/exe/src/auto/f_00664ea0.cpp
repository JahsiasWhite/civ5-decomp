// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Small functions of the screens that the game shows: switches that the engine asks for, and messages about them.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
class ByteGetter_006e1fc0
{
public:
    // src: GUESS (confidence: low) [0x007d3250]
    char GetByte() const;
};
// src: GUESS (confidence: low)
struct Host_004976c0;
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: SDK [0x0045e120]
    void Leave();
    int m_ai[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushMessage69_0066ef50();
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
__forceinline NetQueueSlot_007d28b0& CurrentNetQueue_00671130()
{
    return g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent];
}
// src: GUESS (confidence: low)
class Diplomacy_00667150
{
public:
    // src: GUESS (confidence: low) [0x00667150]
    void SetState(int iState, int iArgument);
};
// src: GUESS (confidence: low)
class Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x00664ec0]
    static void* operator new(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class Unk_009e5228 : public Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x006c7bc0]
    Unk_009e5228(int iOwner);
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counted_00664ea0
{
    int m_ai[2];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_00664ea0
{
public:
    // src: GUESS (confidence: low) [0x00664ea0]
    void CountDown(Counted_00664ea0* pkCounted);
};
// src: GUESS (confidence: low) [0x00664ea0]
void Listener_00664ea0::CountDown(Counted_00664ea0* pkCounted)
{
    if (pkCounted->m_iCount != 1)
        --pkCounted->m_iCount;
}
// src: GUESS (confidence: low)
class Resource_00665ac0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Holder_00665ac0
{
public:
    // src: GUESS (confidence: low) [0x00665ac0]
    void Release();
    int m_i00;  // src: GUESS (confidence: low)
    Resource_00665ac0* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00665ac0]
void Holder_00665ac0::Release()
{
    Resource_00665ac0* pkResource = m_pkResource;
    if (pkResource)
        pkResource->Release();
}
// src: GUESS (confidence: low)
class Screen_006690e0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void V1b();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V1d();
    // src: GUESS (confidence: low)
    virtual void V1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};
// src: GUESS (confidence: low)
struct PlayerQuery_006c84e0
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c84e0]
int QueryPlayerValue_006c84e0(const PlayerQuery_006c84e0& kQuery);
// What a popup or an advisor text tells the listeners.
// src: GUESS (confidence: low)
struct Event_00665d00
{
    // src: GUESS (confidence: low)
    __forceinline Event_00665d00(int iKind)
        : m_iFirst(-1), m_iSecond(-1), m_iThird(-1), m_iFourth(0), m_bFlag10(false), m_bFlag11(false), m_iKind(iKind)
    {
        m_szText[0] = 0;
    }
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
    bool m_bFlag10;  // src: GUESS (confidence: low)
    bool m_bFlag11;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_szText[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_00664ea0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void Func030();
    // src: GUESS (confidence: low)
    virtual void Func034();
    // src: GUESS (confidence: low)
    virtual void Func038();
    // src: GUESS (confidence: low)
    virtual void Func03c();
    // src: GUESS (confidence: low)
    virtual void Func040();
    // src: GUESS (confidence: low)
    virtual void Func044();
    // src: GUESS (confidence: low)
    virtual void Func048();
    // src: GUESS (confidence: low)
    virtual void Func04c();
    // src: GUESS (confidence: low)
    virtual void Func050();
    // src: GUESS (confidence: low)
    virtual void Func054();
    // src: GUESS (confidence: low)
    virtual void Func058();
    // src: GUESS (confidence: low)
    virtual void Func05c();
    // src: GUESS (confidence: low)
    virtual void Func060();
    // src: GUESS (confidence: low)
    virtual void Func064();
    // src: GUESS (confidence: low)
    virtual void Func068();
    // src: GUESS (confidence: low)
    virtual void Func06c();
    // src: GUESS (confidence: low)
    virtual void Func070();
    // src: GUESS (confidence: low)
    virtual void Func074();
    // src: GUESS (confidence: low)
    virtual void Func078();
    // src: GUESS (confidence: low)
    virtual void Func07c();
    // src: GUESS (confidence: low)
    virtual void Func080();
    // src: GUESS (confidence: low)
    virtual void Func084();
    // src: GUESS (confidence: low)
    virtual void Func088();
    // src: GUESS (confidence: low)
    virtual void Func08c();
    // src: GUESS (confidence: low)
    virtual void Func090();
    // src: GUESS (confidence: low)
    virtual void Func094();
    // src: GUESS (confidence: low)
    virtual void Func098();
    // src: GUESS (confidence: low)
    virtual void Func09c();
    // src: GUESS (confidence: low)
    virtual void Func0a0();
    // src: GUESS (confidence: low)
    virtual void Func0a4();
    // src: GUESS (confidence: low)
    virtual void Func0a8();
    // src: GUESS (confidence: low)
    virtual void SendEvent(const Event_00665d00* pkEvent);  // slot 0xac
    // src: GUESS (confidence: low) [0x00664ef0]
    Unk_009e5228* CreateIterator();
    // src: GUESS (confidence: low) [0x006651e0]
    bool HasShownEvents();
    // src: GUESS (confidence: low) [0x00665200]
    char GetHostByte();
    // src: GUESS (confidence: low) [0x006652a0]
    int ReturnZero_006652a0();
    // src: GUESS (confidence: low) [0x00665d00]
    void SendCloseEvent();
    // src: GUESS (confidence: low) [0x00665e50]
    void SetName(std::string strName);
    // src: GUESS (confidence: low) [0x006690e0]
    Screen_006690e0* GetCurrentScreen();
    // src: GUESS (confidence: low) [0x00671130]
    void SetFlag1be(bool bFlag);

    char m_ac004[0xa0];  // src: GUESS (confidence: low)
    std::vector<PlayerQuery_006c84e0> m_kQueries;  // src: GUESS (confidence: low), +0xa4
    char m_ac0b4[0x1be - 0xb4];  // src: GUESS (confidence: low)
    bool m_bFlag1be;  // src: GUESS (confidence: low), +0x1be
    char m_ac1bf[0x21c - 0x1bf];  // src: GUESS (confidence: low)
    bool m_bShownEvents;  // src: GUESS (confidence: low), +0x21c
    char m_ac21d[0x254 - 0x21d];  // src: GUESS (confidence: low)
    std::string m_strName;  // src: GUESS (confidence: low), +0x254
};
// src: GUESS (confidence: low) [0x00664ef0]
Unk_009e5228* Game_00664ea0::CreateIterator()
{
    return new Unk_009e5228((int)&m_kQueries);
}
// src: GUESS (confidence: low) [0x006651e0]
bool Game_00664ea0::HasShownEvents()
{
    return m_bShownEvents ? true : false;
}
// src: GUESS (confidence: low) [0x00665200]
char Game_00664ea0::GetHostByte()
{
    return ((ByteGetter_006e1fc0*)g_pHost_004976c0)->GetByte();
}
// src: GUESS (confidence: low) [0x006652a0]
int Game_00664ea0::ReturnZero_006652a0()
{
    return 0;
}
// src: GUESS (confidence: low) [0x00665d00]
void Game_00664ea0::SendCloseEvent()
{
    Event_00665d00 kEvent(0x43);
    SendEvent(&kEvent);
}
// src: GUESS (confidence: low) [0x00665e50]
void Game_00664ea0::SetName(std::string strName)
{
    m_strName = strName;
}
// src: GUESS (confidence: low)
class UnitPanel_00672f10
{
public:
    // src: GUESS (confidence: low) [0x006685b0]
    void OnEvent_006685b0(const void* pEvent);
};
// src: GUESS (confidence: low)
struct StateEvent_006685b0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006685b0]
void UnitPanel_00672f10::OnEvent_006685b0(const void* pEvent)
{
    ((Diplomacy_00667150*)this)->SetState(((const StateEvent_006685b0*)pEvent)->m_iState, -1);
}
// src: GUESS (confidence: low) [0x006690e0]
Screen_006690e0* Game_00664ea0::GetCurrentScreen()
{
    if (m_kQueries.size() != 0)
    {
        Screen_006690e0* pkScreen = (Screen_006690e0*)QueryPlayerValue_006c84e0(m_kQueries.front());
        if (!pkScreen || !pkScreen->IsReady())
            return pkScreen;
        pkScreen->Release();
    }
    return 0;
}
// src: GUESS (confidence: low) [0x00671130]
void Game_00664ea0::SetFlag1be(bool bFlag)
{
    bool bChanged = false;
    if (m_bFlag1be != bFlag)
        bChanged = true;
    m_bFlag1be = bFlag;
    if (bChanged)
    {
        CurrentNetQueue_00671130().m_queue.PushMessage69_0066ef50();
        CurrentNetQueue_00671130().m_lock.Leave();
    }
}
