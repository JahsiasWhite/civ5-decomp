// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Two of the messages that keep the players in step: every player's machine sends one, and when the last has come in,
// the game goes on.
#include <string>

// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class ByteGetter_0046b1a0
{
public:
    // src: GUESS (confidence: low) [0x007d3240]
    char GetByte() const;
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
    // src: GUESS (confidence: low) [0x007d3830]
    void SetAutoStart(bool bStart);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();

    class Session_007c9010* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class FieldOwner_00617f20
{
public:
    // src: GUESS (confidence: low) [0x007d2a70]
    void SetField0c(bool bValue);
};
// src: GUESS (confidence: low)
class FieldOwner_005341d0
{
public:
    // src: GUESS (confidence: low) [0x007d2a90]
    void SetField0d(bool bValue);
};
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low)
class NetHandler_007c9010
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Context_007c9010
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual NetHandler_007c9010* __stdcall GetNetHandler();
};
// src: GUESS (confidence: low)
struct ContextHandle_007c9010
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c9010()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c9010* operator->() const { return m_pContext; }
    Context_007c9010* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c9010 MakeContext_007c9010();
// src: GUESS (confidence: low) [0x02c63dd0]
extern int g_iBarrier_02c63dd0;
// src: GUESS (confidence: low) [0x00b29da4]
extern int g_netValue_00b29da4;
// src: GUESS (confidence: low) [0x02c63dce]
extern bool g_bFlag_02dd2f5e;
// src: GUESS (confidence: low) [0x02c63ddc]
extern int g_iSampleBase_02c63ddc;
// src: GUESS (confidence: low) [0x02c63db8]
extern int g_iType_007beb40;
// src: GUESS (confidence: low) [0x007d1930]
void StoreNetValue_007d1930();
// src: GUESS (confidence: low)
class NetLoopBarrier_007c9010
{
public:
    // src: GUESS (confidence: low) [0x007c9010]
    void Execute(int iUnused);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
};

void NetLoopBarrier_007c9010::Execute(int)
{
    const int iPlayer = m_iPlayer;
    Item24_00492890* pItem = GetItem_00492890(iPlayer);
    ((FieldOwner_00617f20*)pItem)->SetField0c(false);
    ((FieldOwner_005341d0*)pItem)->SetField0d(true);
    ++g_iBarrier_02c63dd0;
    if (g_iBarrier_02c63dd0 >= g_netHost_02c712e4->GetPlayerCount(true))
    {
        g_iBarrier_02c63dd0 = 0;
        g_netValue_00b29da4 = -1;
        LogNetMessage_007bdc00("NetLoopBarrier EXIT");
        g_bFlag_02dd2f5e = false;
        StoreNetValue_007d1930();
        g_netHost_02c712e4->SetAutoStart(false);
        NetHandler_007c9010* pHandler = MakeContext_007c9010()->GetNetHandler();
        pHandler->V02();
        pHandler->V03();
        pHandler->V04();
        pHandler->V05();
        pHandler->V06();
        g_iSampleBase_02c63ddc = 0;
        pHandler->Release();
    }
}
