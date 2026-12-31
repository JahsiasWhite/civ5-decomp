// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/GS-
// Network messages, eighth part: resynchronizing, hot joining, turn barriers and the reply to a flush.
#include <stdio.h>
#include <list>

// src: GUESS (confidence: low)
class Context_0066a390
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall v029();  // src: GUESS (confidence: low)
    virtual void __stdcall v030();  // src: GUESS (confidence: low)
    virtual void __stdcall v031();  // src: GUESS (confidence: low)
    virtual void __stdcall v032();  // src: GUESS (confidence: low)
    virtual void __stdcall v033();  // src: GUESS (confidence: low)
    virtual void __stdcall v034();  // src: GUESS (confidence: low)
    virtual void __stdcall v035();  // src: GUESS (confidence: low)
    virtual void __stdcall v036();  // src: GUESS (confidence: low)
    virtual void __stdcall v037();  // src: GUESS (confidence: low)
    virtual void __stdcall v038();  // src: GUESS (confidence: low)
    virtual void __stdcall v039();  // src: GUESS (confidence: low)
    virtual void __stdcall v040();  // src: GUESS (confidence: low)
    virtual void __stdcall v041();  // src: GUESS (confidence: low)
    virtual void __stdcall v042();  // src: GUESS (confidence: low)
    virtual void __stdcall v043();  // src: GUESS (confidence: low)
    virtual void __stdcall v044();  // src: GUESS (confidence: low)
    virtual void __stdcall v045();  // src: GUESS (confidence: low)
    virtual void __stdcall v046();  // src: GUESS (confidence: low)
    virtual void __stdcall v047();  // src: GUESS (confidence: low)
    virtual void __stdcall v048();  // src: GUESS (confidence: low)
    virtual void __stdcall v049();  // src: GUESS (confidence: low)
    virtual void __stdcall v050();  // src: GUESS (confidence: low)
    virtual void __stdcall v051();  // src: GUESS (confidence: low)
    virtual void __stdcall v052();  // src: GUESS (confidence: low)
    virtual void __stdcall v053();  // src: GUESS (confidence: low)
    virtual void __stdcall v054();  // src: GUESS (confidence: low)
    virtual void __stdcall v055();  // src: GUESS (confidence: low)
    virtual void __stdcall v056();  // src: GUESS (confidence: low)
    virtual void __stdcall v057();  // src: GUESS (confidence: low)
    virtual void __stdcall v058();  // src: GUESS (confidence: low)
    virtual void __stdcall v059();  // src: GUESS (confidence: low)
    virtual void __stdcall v060();  // src: GUESS (confidence: low)
    virtual void __stdcall v061();  // src: GUESS (confidence: low)
    virtual void __stdcall v062();  // src: GUESS (confidence: low)
    virtual void __stdcall v063();  // src: GUESS (confidence: low)
    virtual void __stdcall v064();  // src: GUESS (confidence: low)
    virtual void __stdcall v065();  // src: GUESS (confidence: low)
    virtual void __stdcall v066();  // src: GUESS (confidence: low)
    virtual void __stdcall v067();  // src: GUESS (confidence: low)
    virtual void __stdcall v068();  // src: GUESS (confidence: low)
    virtual void __stdcall v069();  // src: GUESS (confidence: low)
    virtual void __stdcall v070();  // src: GUESS (confidence: low)
    virtual void __stdcall v071();  // src: GUESS (confidence: low)
    virtual void __stdcall v072();  // src: GUESS (confidence: low)
    virtual void __stdcall v073();  // src: GUESS (confidence: low)
    virtual void __stdcall v074();  // src: GUESS (confidence: low)
    virtual void __stdcall v075();  // src: GUESS (confidence: low)
    virtual void __stdcall v076();  // src: GUESS (confidence: low)
    virtual void __stdcall v077();  // src: GUESS (confidence: low)
    virtual void __stdcall v078();  // src: GUESS (confidence: low)
    virtual void __stdcall v079();  // src: GUESS (confidence: low)
    virtual void __stdcall v080();  // src: GUESS (confidence: low)
    virtual void __stdcall v081();  // src: GUESS (confidence: low)
    virtual void __stdcall v082();  // src: GUESS (confidence: low)
    virtual void __stdcall v083();  // src: GUESS (confidence: low)
    virtual void __stdcall v084();  // src: GUESS (confidence: low)
    virtual void __stdcall v085();  // src: GUESS (confidence: low)
    virtual void __stdcall v086();  // src: GUESS (confidence: low)
    virtual void __stdcall v087();  // src: GUESS (confidence: low)
    virtual void __stdcall v088();  // src: GUESS (confidence: low)
    virtual void __stdcall v089();  // src: GUESS (confidence: low)
    virtual void __stdcall v090();  // src: GUESS (confidence: low)
    virtual void __stdcall v091();  // src: GUESS (confidence: low)
    virtual void __stdcall v092();  // src: GUESS (confidence: low)
    virtual void __stdcall v093();  // src: GUESS (confidence: low)
    virtual void __stdcall v094();  // src: GUESS (confidence: low)
    virtual void __stdcall v095();  // src: GUESS (confidence: low)
    virtual void __stdcall v096();  // src: GUESS (confidence: low)
    virtual void __stdcall v097();  // src: GUESS (confidence: low)
    virtual void __stdcall v098();  // src: GUESS (confidence: low)
    virtual void __stdcall v099();  // src: GUESS (confidence: low)
    virtual void __stdcall v100();  // src: GUESS (confidence: low)
    virtual void __stdcall v101();  // src: GUESS (confidence: low)
    virtual void __stdcall v102();  // src: GUESS (confidence: low)
    virtual void __stdcall v103();  // src: GUESS (confidence: low)
    virtual void __stdcall v104();  // src: GUESS (confidence: low)
    virtual void __stdcall v105();  // src: GUESS (confidence: low)
    virtual void __stdcall v106();  // src: GUESS (confidence: low)
    virtual void __stdcall v107();  // src: GUESS (confidence: low)
    virtual void __stdcall v108();  // src: GUESS (confidence: low)
    virtual void __stdcall v109();  // src: GUESS (confidence: low)
    virtual void __stdcall v110();  // src: GUESS (confidence: low)
    virtual void __stdcall v111();  // src: GUESS (confidence: low)
    virtual void __stdcall v112();  // src: GUESS (confidence: low)
    virtual void __stdcall v113();  // src: GUESS (confidence: low)
    virtual void __stdcall v114();  // src: GUESS (confidence: low)
    virtual void __stdcall v115();  // src: GUESS (confidence: low)
    virtual void __stdcall v116();  // src: GUESS (confidence: low)
    virtual void __stdcall v117();  // src: GUESS (confidence: low)
    virtual void __stdcall v118();  // src: GUESS (confidence: low)
    virtual void __stdcall v119();  // src: GUESS (confidence: low)
    virtual void __stdcall v120();  // src: GUESS (confidence: low)
    virtual void __stdcall v121();  // src: GUESS (confidence: low)
    virtual void __stdcall v122();  // src: GUESS (confidence: low)
    virtual void __stdcall v123();  // src: GUESS (confidence: low)
    virtual void __stdcall v124();  // src: GUESS (confidence: low)
    virtual void __stdcall v125();  // src: GUESS (confidence: low)
    virtual void __stdcall v126();  // src: GUESS (confidence: low)
    virtual void __stdcall v127();  // src: GUESS (confidence: low)
    virtual void __stdcall v128();  // src: GUESS (confidence: low)
    virtual void __stdcall v129();  // src: GUESS (confidence: low)
    virtual void __stdcall FreeRandom(int iIndex);  // src: GUESS (confidence: low)
    virtual void __stdcall v131();  // src: GUESS (confidence: low)
    virtual void __stdcall v132();  // src: GUESS (confidence: low)
    virtual void __stdcall FreeInitInfo(int iIndex);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkHandle_0066a390
{
public:
    // src: GUESS (confidence: low)
    UnkHandle_0066a390(const UnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~UnkHandle_0066a390()
    {
        if (m_pkObject)
            m_pkObject->Destroy();
    }
    // src: GUESS (confidence: low)
    Context_0066a390* operator->() const { return m_pkObject; }
    // src: GUESS (confidence: low)
    __forceinline UnkHandle_0066a390(Context_0066a390* pkObject) : m_pkObject(pkObject) {}
    // src: GUESS (confidence: low)
    __forceinline Context_0066a390* Detach()
    {
        Context_0066a390* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Context_0066a390* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Object_0042c640
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall EndTurnTimer();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_0042c640
{
public:
    // src: GUESS (confidence: low)
    Handle_0042c640(const Handle_0042c640& kOther);
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pkObject)
            m_pkObject->Destroy();
    }
    // src: GUESS (confidence: low)
    Object_0042c640* operator->() const { return m_pkObject; }
    // src: GUESS (confidence: low)
    __forceinline Handle_0042c640(Object_0042c640* pkObject) : m_pkObject(pkObject) {}
    // src: GUESS (confidence: low)
    __forceinline Object_0042c640* Detach()
    {
        Object_0042c640* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Object_0042c640* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
struct StringHead_004314f0
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sFixed;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
StringHead_004314f0* GetEmpty_0045e5c0();
// src: GUESS (confidence: low)
class String_004314f0
{
public:
    // src: GUESS (confidence: low)
    String_004314f0(const String_004314f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~String_004314f0()
    {
        StringHead_004314f0* pkHead = (StringHead_004314f0*)m_szText - 1;
        if (pkHead && pkHead != GetEmpty_0045e5c0() && pkHead->m_sFixed == 0)
            operator delete(pkHead);
        m_szText = 0;
        GetEmpty_0045e5c0();
    }

    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Numbers_004314f0
{
    int m_i00;        // src: GUESS (confidence: low)
    int* m_piFirst;   // src: GUESS (confidence: low)
    int* m_piLast;    // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004314f0]
String_004314f0 ToString_004314f0(const Numbers_004314f0& kNumbers);
// src: GUESS (confidence: low)
class Class_0082b530
{
public:
    // src: GUESS (confidence: low) [0x00478bb0]
    void CallSlot(void* pValue);
};
// src: GUESS (confidence: low)
class Class_0082b800
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void CallSlot(void* pValue);
};
// src: GUESS (confidence: low)
class Stream_00478f20
{
public:
    // src: GUESS (confidence: low) [0x00478f20]
    void WriteU32(const unsigned int* puiValue);
};
// src: GUESS (confidence: low)
class Stream_004795d0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pValue);
};
// src: GUESS (confidence: low)
class FDataStream;
// src: GUESS (confidence: low)
struct Stream_0082bde0;
// src: GUESS (confidence: low)
struct Guid_0047dca0
{
    unsigned int m_aui[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Guid_0047dce0
{
    unsigned int m_aui[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0047dca0
{
};
// src: GUESS (confidence: low)
class Stream_0047dce0
{
};
// src: GUESS (confidence: low) [0x0047dca0]
Stream_0047dca0& WriteGuid_0047dca0(Stream_0047dca0& kStream, const Guid_0047dca0& kGuid);
// src: GUESS (confidence: low) [0x0047dce0]
Stream_0047dce0& TransferGuid_0047dce0(Stream_0047dce0& kStream, Guid_0047dce0& kGuid);
// src: GUESS (confidence: low)
class KeyList_00623800
{
public:
    // src: GUESS (confidence: low) [0x00623800]
    bool Add(const int& iKey);
};

// What all messages begin with.
// src: GUESS (confidence: low)
class Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetForceResync_007c8fb0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c8fb0]
    void Describe(char* szBuffer, unsigned int uiSize);
    Numbers_004314f0 m_kPlayers;  // src: GUESS (confidence: low)
};
void NetForceResync_007c8fb0::Describe(char* szBuffer, unsigned int uiSize)
{
    sprintf_s(szBuffer, uiSize, "NetForceResync : m_targetPlayers %s", ToString_004314f0(m_kPlayers).m_szText);
}

// src: GUESS (confidence: low)
class NetHotJoinStart_007c94f0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c94f0]
    void Describe(char* szBuffer, unsigned int uiSize);
    Numbers_004314f0 m_kPlayers;  // src: GUESS (confidence: low)
};
void NetHotJoinStart_007c94f0::Describe(char* szBuffer, unsigned int uiSize)
{
    sprintf_s(szBuffer, uiSize, "NetHotJoinStart : m_hotJoiners %s", ToString_004314f0(m_kPlayers).m_szText);
}

// src: GUESS (confidence: low)
class NetGameInfo_007c5080 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c5080]
    void Write(FDataStream& kStream);
    // src: GUESS (confidence: low) [0x007ca820]
    void Read(Stream_0082bde0* pkStream);
    std::list<Guid_0047dca0> m_kPackages;  // src: GUESS (confidence: low)
    bool m_bPackagesRequired;  // src: GUESS (confidence: low)
};
void NetGameInfo_007c5080::Write(FDataStream& kStream)
{
    WriteTo(kStream);
    unsigned int uiCount = m_kPackages.size();
    ((Stream_00478f20*)&kStream)->WriteU32(&uiCount);
    for (std::list<Guid_0047dca0>::iterator it = m_kPackages.begin(); it != m_kPackages.end(); ++it)
        WriteGuid_0047dca0(*(Stream_0047dca0*)&kStream, *it);
    ((Class_0082b530*)&kStream)->CallSlot(&m_bPackagesRequired);
}
void NetGameInfo_007c5080::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    m_kPackages.clear();
    unsigned int uiCount;
    ((Stream_004795d0*)pkStream)->Read32(&uiCount);
    while (uiCount-- != 0)
    {
        Guid_0047dce0 kGuid;
        TransferGuid_0047dce0(*(Stream_0047dce0*)pkStream, kGuid);
        ((KeyList_00623800&)m_kPackages).Add((const int&)kGuid);
    }
    ((Class_0082b800*)pkStream)->CallSlot(&m_bPackagesRequired);
}

// src: GUESS (confidence: low)
class NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetEventBase_00424010() {}
    int m_ai04[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetInitInfo_007cab50 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetInitInfo_007cab50()
    {
        MakeHandle_0066a390()->FreeInitInfo(m_iIndex);
    }
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
void* Make_007cab50()
{
    return new NetInitInfo_007cab50;
}

// src: GUESS (confidence: low)
class NetRandomCheck_007cabb0 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetRandomCheck_007cabb0()
    {
        MakeHandle_0066a390()->FreeRandom(m_iIndex);
    }
    int m_i30;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
void* Make_007cabb0()
{
    return new NetRandomCheck_007cabb0;
}

// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iItem);
// src: GUESS (confidence: low) [0x007c9160]
void Update_007c9160();
// src: GUESS (confidence: low) [0x007c92b0]
void Update_007c92b0();
// src: GUESS (confidence: low)
class Class_0059f660
{
public:
    // src: GUESS (confidence: low) [0x0059f660]
    void Set4(int iValue);
};
// src: GUESS (confidence: low)
class Unk_00a416ec
{
public:
    // src: GUESS (confidence: low) [0x007d2a50]
    virtual void SetField08(int iValue);
};
// src: GUESS (confidence: low)
class NetBarrier_007cb2b0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007cb2b0]
    void Execute(int iUnused);
    unsigned int m_uiPlayer;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
};
void NetBarrier_007cb2b0::Execute(int)
{
    Handle_0042c640 kGame(CreateHandle_0042c640().Detach());
    if (m_uiPlayer <= 63)
    {
        Class_0059f660* pkItem = (Class_0059f660*)GetItem_00492890(m_uiPlayer);
        pkItem->Set4(m_iTurn);
    }
    Update_007c9160();
}

// src: GUESS (confidence: low)
class NetBarrier_007cb310 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007cb310]
    void Execute(int iUnused);
    unsigned int m_uiPlayer;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
};
void NetBarrier_007cb310::Execute(int)
{
    Handle_0042c640 kGame(CreateHandle_0042c640().Detach());
    if (m_uiPlayer <= 63)
    {
        Unk_00a416ec* pkItem = (Unk_00a416ec*)GetItem_00492890(m_uiPlayer);
        pkItem->Unk_00a416ec::SetField08(m_iTurn);
    }
    Update_007c92b0();
}

// src: GUESS (confidence: low)
struct Host_004976c0;
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low) [0x007cb630]
void* AllocTrace_007cb630();
// src: GUESS (confidence: low)
class Host_00500010
{
public:
    // src: GUESS (confidence: low) [0x007d33e0]
    void SetVal(unsigned int uiSlot, int iValue);
};
// src: GUESS (confidence: low)
class Host_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x007d4b10]
    void SettleSwaps();
};
// src: GUESS (confidence: low)
class NetSetSlot_007cbfd0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007cbfd0]
    void Execute(int iUnused);
    int m_iValue;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
void NetSetSlot_007cbfd0::Execute(int)
{
    ((Host_00500010*)g_pHost_004976c0)->SetVal(m_uiSlot, m_iValue);
    ((Host_007d4b10*)g_pHost_004976c0)->SettleSwaps();
    AllocTrace_007cb630();
}

// The reply to a request to flush the messages.
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    bool m_b04;         // src: GUESS (confidence: low)
    char m_ac05[0x2b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FlaggedMessage_007bfd90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline FlaggedMessage_007bfd90(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class Message_007bfe40 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007bfe40() : FlaggedMessage_007bfd90(123) {}
    // src: GUESS (confidence: low)
    virtual void Unused0();
};
// src: GUESS (confidence: low)
class Session_007c2860
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void Send(Unk_00b859ac* pkMessage, int iPlayer, int iFlags);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetFlushMessages_007c2860
{
public:
    // src: GUESS (confidence: low) [0x007c2860]
    void Execute(Session_007c2860* pkSession);
    int m_ai00[7];  // src: GUESS (confidence: low)
    int m_iFrom;  // src: GUESS (confidence: low)
};
void NetFlushMessages_007c2860::Execute(Session_007c2860* pkSession)
{
    Message_007bfe40 kReply;
    pkSession->Send(&kReply, m_iFrom, 1);
}
