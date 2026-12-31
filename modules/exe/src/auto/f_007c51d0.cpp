// c5d-cflags: -/EHsc -/GL +/GS-
// The message that carries the settings of the game: every machine reads them, and the players' slots follow.
// src: GUESS (confidence: low)
class MemoryStream_0047e510
{
public:
    // src: GUESS (confidence: low) [0x0047e510]
    int Write(int iSize, const void* pvData);
};
// src: GUESS (confidence: low)
class Class_00830ff0
{
public:
    // src: GUESS (confidence: low) [0x0047e790]
    void Reset();
};
// src: GUESS (confidence: low)
class Stream_007c51d0
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007c51d0();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007c51d0();
    // src: GUESS (confidence: low) [0x0047e720]
    void Clear();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_007c51d0
{
public:
    // src: GUESS (confidence: low) [0x0079bc80]
    void ReadFrom(Stream_007c51d0* pkStream);
};
// src: GUESS (confidence: low)
class Class_0051e6d0
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
class Class_005d2760
{
public:
    // src: GUESS (confidence: low) [0x007d3260]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
struct Engine_007c51d0
{
    char m_ac0000[0xd0];            // src: GUESS (confidence: low)
    Class_0051e6d0* m_pkSaves;      // src: GUESS (confidence: low)
    char m_ac00d4[0x10ac];          // src: GUESS (confidence: low)
    Settings_007c51d0 m_kSettings;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007c51d0* g_pkEngine_007c51d0;
// src: GUESS (confidence: low)
class Host_007ce8b0
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalPlayer();
};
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

    class Session_007c51d0* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class Setup_007c51d0
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSetting();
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
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    virtual void __stdcall V3e();  // src: GUESS (confidence: low)
    virtual void __stdcall V3f();  // src: GUESS (confidence: low)
    virtual void __stdcall V40();  // src: GUESS (confidence: low)
    virtual void __stdcall V41();  // src: GUESS (confidence: low)
    virtual void __stdcall V42();  // src: GUESS (confidence: low)
    virtual void __stdcall V43();  // src: GUESS (confidence: low)
    virtual void __stdcall V44();  // src: GUESS (confidence: low)
    virtual void __stdcall V45();  // src: GUESS (confidence: low)
    virtual void __stdcall V46();  // src: GUESS (confidence: low)
    virtual void __stdcall V47();  // src: GUESS (confidence: low)
    virtual void __stdcall V48();  // src: GUESS (confidence: low)
    virtual void __stdcall V49();  // src: GUESS (confidence: low)
    virtual void __stdcall V4a();  // src: GUESS (confidence: low)
    virtual void __stdcall V4b();  // src: GUESS (confidence: low)
    virtual void __stdcall V4c();  // src: GUESS (confidence: low)
    virtual void __stdcall V4d();  // src: GUESS (confidence: low)
    virtual void __stdcall V4e();  // src: GUESS (confidence: low)
    virtual void __stdcall V4f();  // src: GUESS (confidence: low)
    virtual void __stdcall V50();  // src: GUESS (confidence: low)
    virtual void __stdcall V51();  // src: GUESS (confidence: low)
    virtual void __stdcall V52();  // src: GUESS (confidence: low)
    virtual void __stdcall V53();  // src: GUESS (confidence: low)
    virtual void __stdcall V54();  // src: GUESS (confidence: low)
    virtual void __stdcall V55();  // src: GUESS (confidence: low)
    virtual void __stdcall V56();  // src: GUESS (confidence: low)
    virtual void __stdcall V57();  // src: GUESS (confidence: low)
    virtual void __stdcall V58();  // src: GUESS (confidence: low)
    virtual void __stdcall V59();  // src: GUESS (confidence: low)
    virtual void __stdcall V5a();  // src: GUESS (confidence: low)
    virtual void __stdcall V5b();  // src: GUESS (confidence: low)
    virtual void __stdcall V5c();  // src: GUESS (confidence: low)
    virtual void __stdcall V5d();  // src: GUESS (confidence: low)
    virtual void __stdcall V5e();  // src: GUESS (confidence: low)
    virtual void __stdcall V5f();  // src: GUESS (confidence: low)
    virtual void __stdcall V60();  // src: GUESS (confidence: low)
    virtual void __stdcall V61();  // src: GUESS (confidence: low)
    virtual void __stdcall V62();  // src: GUESS (confidence: low)
    virtual void __stdcall V63();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSetting(int iSetting);
};
// src: GUESS (confidence: low)
struct SetupHandle_007c51d0
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007c51d0()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007c51d0* Detach()
    {
        Setup_007c51d0* p = m_pSetup;
        m_pSetup = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007c51d0* operator->() const { return m_pSetup; }
    Setup_007c51d0* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007c51d0 MakeSetup_007c51d0();
// src: GUESS (confidence: low)
class Slot_007c51d0
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Apply();
};
// src: GUESS (confidence: low)
class Context_007c51d0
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
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    virtual void __stdcall V3e();  // src: GUESS (confidence: low)
    virtual void __stdcall V3f();  // src: GUESS (confidence: low)
    virtual void __stdcall V40();  // src: GUESS (confidence: low)
    virtual void __stdcall V41();  // src: GUESS (confidence: low)
    virtual void __stdcall V42();  // src: GUESS (confidence: low)
    virtual void __stdcall V43();  // src: GUESS (confidence: low)
    virtual void __stdcall V44();  // src: GUESS (confidence: low)
    virtual void __stdcall V45();  // src: GUESS (confidence: low)
    virtual void __stdcall V46();  // src: GUESS (confidence: low)
    virtual void __stdcall V47();  // src: GUESS (confidence: low)
    virtual void __stdcall V48();  // src: GUESS (confidence: low)
    virtual void __stdcall V49();  // src: GUESS (confidence: low)
    virtual void __stdcall V4a();  // src: GUESS (confidence: low)
    virtual void __stdcall V4b();  // src: GUESS (confidence: low)
    virtual void __stdcall V4c();  // src: GUESS (confidence: low)
    virtual void __stdcall V4d();  // src: GUESS (confidence: low)
    virtual void __stdcall V4e();  // src: GUESS (confidence: low)
    virtual void __stdcall V4f();  // src: GUESS (confidence: low)
    virtual void __stdcall V50();  // src: GUESS (confidence: low)
    virtual void __stdcall V51();  // src: GUESS (confidence: low)
    virtual void __stdcall V52();  // src: GUESS (confidence: low)
    virtual void __stdcall V53();  // src: GUESS (confidence: low)
    virtual void __stdcall V54();  // src: GUESS (confidence: low)
    virtual void __stdcall V55();  // src: GUESS (confidence: low)
    virtual void __stdcall V56();  // src: GUESS (confidence: low)
    virtual void __stdcall V57();  // src: GUESS (confidence: low)
    virtual void __stdcall V58();  // src: GUESS (confidence: low)
    virtual void __stdcall V59();  // src: GUESS (confidence: low)
    virtual void __stdcall V5a();  // src: GUESS (confidence: low)
    virtual void __stdcall V5b();  // src: GUESS (confidence: low)
    virtual void __stdcall V5c();  // src: GUESS (confidence: low)
    virtual void __stdcall V5d();  // src: GUESS (confidence: low)
    virtual void __stdcall V5e();  // src: GUESS (confidence: low)
    virtual void __stdcall V5f();  // src: GUESS (confidence: low)
    virtual void __stdcall V60();  // src: GUESS (confidence: low)
    virtual void __stdcall V61();  // src: GUESS (confidence: low)
    virtual void __stdcall V62();  // src: GUESS (confidence: low)
    virtual void __stdcall V63();  // src: GUESS (confidence: low)
    virtual void __stdcall V64();  // src: GUESS (confidence: low)
    virtual void __stdcall V65();  // src: GUESS (confidence: low)
    virtual void __stdcall V66();  // src: GUESS (confidence: low)
    virtual void __stdcall V67();  // src: GUESS (confidence: low)
    virtual void __stdcall V68();  // src: GUESS (confidence: low)
    virtual void __stdcall V69();  // src: GUESS (confidence: low)
    virtual void __stdcall V6a();  // src: GUESS (confidence: low)
    virtual void __stdcall V6b();  // src: GUESS (confidence: low)
    virtual void __stdcall V6c();  // src: GUESS (confidence: low)
    virtual void __stdcall V6d();  // src: GUESS (confidence: low)
    virtual void __stdcall V6e();  // src: GUESS (confidence: low)
    virtual void __stdcall V6f();  // src: GUESS (confidence: low)
    virtual void __stdcall V70();  // src: GUESS (confidence: low)
    virtual void __stdcall V71();  // src: GUESS (confidence: low)
    virtual void __stdcall V72();  // src: GUESS (confidence: low)
    virtual void __stdcall V73();  // src: GUESS (confidence: low)
    virtual void __stdcall V74();  // src: GUESS (confidence: low)
    virtual void __stdcall V75();  // src: GUESS (confidence: low)
    virtual void __stdcall V76();  // src: GUESS (confidence: low)
    virtual void __stdcall V77();  // src: GUESS (confidence: low)
    virtual void __stdcall V78();  // src: GUESS (confidence: low)
    virtual void __stdcall V79();  // src: GUESS (confidence: low)
    virtual void __stdcall V7a();  // src: GUESS (confidence: low)
    virtual void __stdcall V7b();  // src: GUESS (confidence: low)
    virtual void __stdcall V7c();  // src: GUESS (confidence: low)
    virtual void __stdcall V7d();  // src: GUESS (confidence: low)
    virtual void __stdcall V7e();  // src: GUESS (confidence: low)
    virtual void __stdcall V7f();  // src: GUESS (confidence: low)
    virtual void __stdcall V80();  // src: GUESS (confidence: low)
    virtual void __stdcall V81();  // src: GUESS (confidence: low)
    virtual void __stdcall V82();  // src: GUESS (confidence: low)
    virtual void __stdcall V83();  // src: GUESS (confidence: low)
    virtual void __stdcall V84();  // src: GUESS (confidence: low)
    virtual void __stdcall V85();  // src: GUESS (confidence: low)
    virtual void __stdcall V86();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Slot_007c51d0* __stdcall GetSlot(int iSlot);
};
// src: GUESS (confidence: low)
struct ContextHandle_007c51d0
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c51d0()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c51d0* Detach()
    {
        Context_007c51d0* p = m_pContext;
        m_pContext = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c51d0* operator->() const { return m_pContext; }
    Context_007c51d0* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c51d0 MakeContext_007c51d0();
// src: GUESS (confidence: low)
struct Bytes_007c51d0
{
    __forceinline int size() const { return m_pcLast - m_pcFirst; }
    __forceinline bool empty() const { return m_pcLast == m_pcFirst; }
    __forceinline char* begin() const { return m_pcFirst; }
    __forceinline char& operator[](unsigned int ui) { return *(m_pcFirst + ui); }
    char* m_pcFirst;
    char* m_pcLast;
};
// src: GUESS (confidence: low)
class NetGameSettings_007c51d0
{
public:
    // src: GUESS (confidence: low) [0x007c51d0]
    void Execute(int iUnused);

    char m_ac00[0x1c];    // src: GUESS (confidence: low)
    int m_iPlayer;        // src: GUESS (confidence: low)
    char m_ac20[0x14];    // src: GUESS (confidence: low)
    Bytes_007c51d0 m_kBytes;
    int m_ai3c[1];        // src: GUESS (confidence: low)
    int m_iSlot;          // src: GUESS (confidence: low)
};

void NetGameSettings_007c51d0::Execute(int)
{
    g_pkEngine_007c51d0->m_pkSaves->SetVal(0);
    const int iPlayer = m_iPlayer;
    if (iPlayer != ((Host_007ce8b0*)g_netHost_02c712e4)->GetLocalPlayer())
        ((Class_005d2760*)g_netHost_02c712e4)->SetVal(1);
    {
        Stream_007c51d0 kStream;
        kStream.Clear();
        ((MemoryStream_0047e510*)&kStream)->Write(m_kBytes.size(), m_kBytes.begin());
        ((Class_00830ff0*)&kStream)->Reset();
        Settings_007c51d0& kSettings = g_pkEngine_007c51d0->m_kSettings;
        const int iSetting = MakeSetup_007c51d0()->GetSetting();
        kSettings.ReadFrom(&kStream);
        if (((ByteGetter_0046b1a0*)g_netHost_02c712e4)->GetByte())
        {
            Slot_007c51d0* pkSlot = MakeContext_007c51d0()->GetSlot(m_iSlot);
            pkSlot->Apply();
            pkSlot->Release();
        }
        if (iSetting != -1 && ((ByteGetter_0046b1a0*)g_netHost_02c712e4)->GetByte())
            MakeSetup_007c51d0()->SetSetting(iSetting);
        g_netHost_02c712e4->SetAutoStart(false);
    }
}
