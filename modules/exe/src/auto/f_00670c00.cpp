// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world's screen: its messages for the game's thread.
#include <string.h>
#include <vector>
#include <windows.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_00670c00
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
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanSend();
};
// Holds an object of the game's interface and lets it go at the end.
// src: GUESS (confidence: low)
struct Handle_00670c00
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00670c00()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00670c00* Detach()
    {
        Game_00670c00* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_00670c00* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_00670c00 CreateHandle_00670c00();
// src: GUESS (confidence: low)
struct MessageBody23_0066f420
{
    int m_iId;          // src: GUESS (confidence: low)
    char m_szText[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody24_0066f490 : public MessageBody23_0066f420
{
};
// src: GUESS (confidence: low)
struct MessageBody25_0066f500 : public MessageBody23_0066f420
{
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066eea0]
    long* PushMessage6a_0066eea0();
    // src: GUESS (confidence: low) [0x0066f000]
    long* PushMessage6e_0066f000();
    // src: GUESS (confidence: low) [0x0066f0b0]
    long* PushMessage1e_0066f0b0();
    // src: GUESS (confidence: low) [0x0066f570]
    long* PushMessage7a_0066f570();
    // src: GUESS (confidence: low) [0x005d91a0]
    long* PushMessage92_005d91a0();
    // src: GUESS (confidence: low) [0x0066f420]
    MessageBody23_0066f420* PushMessage23();
    // src: GUESS (confidence: low) [0x0066f490]
    MessageBody24_0066f490* PushMessage24();
    // src: GUESS (confidence: low) [0x0066f500]
    MessageBody25_0066f500* PushMessage25();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    char m_ac28[0xc];
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
__forceinline NetQueueSlot_007d28b0& GetNetQueue_00670c00()
{
    return g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent];
}
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x13d0];
    DWORD m_dwThread;  // +0x13d0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Screen_00670c00
{
public:
    // src: GUESS (confidence: low) [0x00670c00]
    void SetDirty(int iPart, bool bDirty);
    // src: GUESS (confidence: low) [0x006711b0]
    void SendPair(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x006712e0]
    void SendRefresh();
    // src: GUESS (confidence: low) [0x00671400]
    void Announce(int iKind, int iId, const char* szText);
    // src: GUESS (confidence: low) [0x00671510]
    void SendNumber(int iNumber);
    // src: GUESS (confidence: low) [0x00672cf0]
    void SendState(int iFirst, int iSecond);

private:
    char m_ac000[0x18c];
    std::vector<bool> m_kDirty;      // +0x18c, src: GUESS (confidence: low)
    std::vector<bool> m_kDirtyThere;  // +0x1a0, src: GUESS (confidence: low)
};

void Screen_00670c00::SetDirty(int iPart, bool bDirty)
{
    const DWORD dwThread = g_pEngineOwner_0076c1c0->m_dwThread;
    if (GetCurrentThreadId() != dwThread)
    {
        m_kDirtyThere[iPart] = bDirty;
    }
    else
    {
        if (iPart == 0xc)
        {
            GetNetQueue_00670c00().m_queue.PushMessage6a_0066eea0();
            GetNetQueue_00670c00().m_lock.Leave();
        }
        m_kDirty[iPart] = bDirty;
    }
}

void Screen_00670c00::SendPair(int iFirst, int iSecond)
{
    long* plMessage = GetNetQueue_00670c00().m_queue.PushMessage6e_0066f000();
    plMessage[1] = iFirst;
    plMessage[2] = iSecond;
    GetNetQueue_00670c00().m_lock.Leave();
}

void Screen_00670c00::SendRefresh()
{
    if (CreateHandle_00670c00().m_pkObject->CanSend())
    {
        GetNetQueue_00670c00().m_queue.PushMessage1e_0066f0b0();
        GetNetQueue_00670c00().m_lock.Leave();
    }
}

void Screen_00670c00::Announce(int iKind, int iId, const char* szText)
{
    MessageBody23_0066f420* pkBody;
    switch (iKind)
    {
    case 0:
        pkBody = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage23();
        pkBody->m_iId = iId;
        break;
    case 1:
        pkBody = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage24();
        pkBody->m_iId = iId;
        break;
    case 2:
        pkBody = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage25();
        pkBody->m_iId = iId;
        break;
    default:
        return;
    }
    if (szText)
        strncpy(pkBody->m_szText, szText, 0x3f);
}

void Screen_00670c00::SendNumber(int iNumber)
{
    GetNetQueue_00670c00().m_queue.PushMessage92_005d91a0()[1] = iNumber;
    GetNetQueue_00670c00().m_lock.Leave();
}

void Screen_00670c00::SendState(int iFirst, int iSecond)
{
    long* plMessage = GetNetQueue_00670c00().m_queue.PushMessage7a_0066f570();
    plMessage[1] = iFirst;
    plMessage[2] = iSecond;
    GetNetQueue_00670c00().m_lock.Leave();
}
