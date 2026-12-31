// c5d-cflags: -/EHsc -/GL +/GS-
// The message that tells which expansions a game uses: whoever misses a required one leaves and is told which; else
// the game's settings take them over.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007cddb0();
// src: GUESS (confidence: low)
class String_007cddb0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_007cddb0() { m_pszData = (char*)GetInitData_007cddb0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007cddb0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007cddb0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007cddb0() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline String_007cddb0& operator+=(const String_007cddb0& kOther)
    {
        Insert(GetLength(), kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iPosition, int iLength, const char* szText, int iStart);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringRoom_007cddb0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    StringRoom_007cddb0(String_007cddb0& strUser);
    int m_ai00[0x23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_007cddb0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// The list of the package ids.
// src: GUESS (confidence: low)
class Ids_007cddb0
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        Id_007cddb0 m_kId;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x006237d0]
    Ids_007cddb0();
    // src: GUESS (confidence: low) [0x007cdb70]
    Ids_007cddb0(const Ids_007cddb0& kOther);
    // src: GUESS (confidence: low) [0x00495980]
    ~Ids_007cddb0();

    int m_i00;       // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    int m_iCount;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006239f0]
bool HasAll_007cddb0(Ids_007cddb0& kIds, Ids_007cddb0* pkMissing);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007cddb0(const Id_007cddb0& kId, String_007cddb0& strUser, int iPlain);
// src: GUESS (confidence: low)
class Class_0073eea0
{
public:
    // src: GUESS (confidence: low) [0x007d3310]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Session_007cddb0
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V0a();  // src: GUESS (confidence: low)
    virtual void V0b();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V0d();  // src: GUESS (confidence: low)
    virtual void V0e();  // src: GUESS (confidence: low)
    virtual void V0f();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Leave();
};

// src: GUESS (confidence: low)
class Owner_007cddb0
{
public:
    // src: GUESS (confidence: low) [0x007d4ab0]
    void SetText(const String_007cddb0& strText);

    int m_ai000[2];          // src: GUESS (confidence: low)
    Session_007cddb0* m_pSession;  // src: GUESS (confidence: low)
    char m_ac00c[0x144];     // src: GUESS (confidence: low)
    const char* m_szReason;  // +0x150, src: GUESS (confidence: low)
};
extern Owner_007cddb0* g_pkOwner_007cddb0;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac000000[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BlockBody_007ca4a0
{
    int m_iKind;           // src: GUESS (confidence: low)
    char m_acText[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DoubleArena_007ca4a0
{
public:
    // src: GUESS (confidence: low) [0x007ca4a0]
    BlockBody_007ca4a0* AllocateBlock();
};
extern TraceRing_00668db0 g_traceRings_00668db0[];  // src: GUESS (confidence: low) [0x01894600]
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;  // src: GUESS (confidence: low) [0x01893980]
// The trace that is written to at the moment.
// src: GUESS (confidence: low)
__forceinline DoubleArena_007ca4a0* GetTrace_007cddb0()
{
    return (DoubleArena_007ca4a0*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
}


// src: GUESS (confidence: low) [0x00623a50]
int RemoveMissing_007cddb0(Ids_007cddb0& kIds, int iFirst, void* pvSecond);
// src: GUESS (confidence: low)
class Setup_007cddb0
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
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearContent();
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
    // src: GUESS (confidence: low)
    virtual void __stdcall SetContent(const Id_007cddb0& kId, bool bOn);
};
// src: GUESS (confidence: low)
struct SetupHandle_007cddb0
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007cddb0()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cddb0* Detach()
    {
        Setup_007cddb0* p = m_pSetup;
        m_pSetup = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cddb0* operator->() const { return m_pSetup; }
    Setup_007cddb0* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007cddb0 MakeSetup_007cddb0();
// src: GUESS (confidence: low)
class NetGameInfo_007cddb0
{
public:
    // src: GUESS (confidence: low) [0x007cddb0]
    void Execute(int iUnused);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
    Ids_007cddb0 m_kIds;    // src: GUESS (confidence: low)
    bool m_bDLCRequired;    // src: GUESS (confidence: low)
};

void NetGameInfo_007cddb0::Execute(int)
{
    Session_007cddb0* pSession = g_pkOwner_007cddb0->m_pSession;
    if (!pSession)
        return;
    if (m_bDLCRequired)
    {
        Ids_007cddb0 kMissing;
        if (!HasAll_007cddb0(m_kIds, &kMissing))
        {
            String_007cddb0 strMissing;
            for (Ids_007cddb0::Node* pkNode = kMissing.m_pkHead->m_pkNext; pkNode != kMissing.m_pkHead;
                 pkNode = pkNode->m_pkNext)
            {
                String_007cddb0 strId;
                StringRoom_007cddb0 kRoom(strId);
                IdToString_007cddb0(pkNode->m_kId, strId, 0);
                strMissing += strId;
            }
            pSession->Leave();
            ((Class_0073eea0*)g_pkOwner_007cddb0)->SetVal(1);
            g_pkOwner_007cddb0->SetText(strMissing);
            BlockBody_007ca4a0* pkBlock = GetTrace_007cddb0()->AllocateBlock();
            pkBlock->m_iKind = 1;
            const char* szReason = g_pkOwner_007cddb0->m_szReason;
            if (szReason)
            {
                strncpy(pkBlock->m_acText, szReason, 0x200);
                pkBlock->m_acText[0x1ff] = 0;
            }
            return;
        }
    }
    Ids_007cddb0 kIds(m_kIds);
    RemoveMissing_007cddb0(kIds, 0, 0);
    MakeSetup_007cddb0()->ClearContent();
    for (Ids_007cddb0::Node* pkNode = kIds.m_pkHead->m_pkNext; pkNode != kIds.m_pkHead; pkNode = pkNode->m_pkNext)
        MakeSetup_007cddb0()->SetContent(pkNode->m_kId, true);
}
