// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// The sound of the loading screen and texts at a place of the map.
#include <string>
#include <string.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Civilization_00669c80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetSpeech();
};
// src: GUESS (confidence: low)
class Info_00669c80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual Civilization_00669c80* __stdcall GetCivilization(int iCivilization);
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func104();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetText(char* szText, int iSize, const char* szTag, int iUnused);
};
// src: GUESS (confidence: low)
class Map_0066b640
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    // src: GUESS (confidence: low)
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_0066b640* Detach()
    {
        Map_0066b640* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Map_0066b640* operator->() const { return m_pk; }
    Map_0066b640* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(OwnedUnkHandle_0066a390& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Info_00669c80* Detach()
    {
        Info_00669c80* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Info_00669c80* operator->() const { return m_pk; }
    Info_00669c80* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(int x, int y) const;
    int m_ai[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai80[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00672d40
{
    // src: GUESS (confidence: low)
    explicit __forceinline Vec3_00672d40(const HexVector_004c0190& kHex)
        : x((float)kHex.x), y((float)kHex.y), z((float)kHex.z)
    {
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004c65e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c65e0() {}
    // src: GUESS (confidence: low)
    explicit __forceinline Vec4_004c65e0(const Vec3_00672d40& k) : x(k.x), y(k.y), z(k.z), w(1.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c65e0
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec4_004c65e0 Project(const Vec4_004c65e0& kPoint);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low), +0x09
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// The part of a message that says what it is about.
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0),
            m_30(0)
    {
    }
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_0066fb90
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_0066fb90(const char* szText, float fTime) : m_lSerial(0), m_fTime(fTime)
    {
        strncpy(m_szText, szText, 0x100);
        m_szText[0xff] = 0;
    }
    long m_lSerial;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    Vec4_004c65e0 m_kPlace;  // src: GUESS (confidence: low)
    char m_szText[0x100];  // src: GUESS (confidence: low), +0x18
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066fb90]
    MessageRecord_0066fb90* PushMessage81_0066fb90(const MessageRecord_0066fb90& kRecord,
                                                   const CopyStruct_00490310* pBody);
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
__forceinline NetQueueSlot_007d28b0& CurrentNetQueue_00672d40()
{
    return g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent];
}
// Holds a counted object.
// src: GUESS (confidence: low)
template <class T> class Ref_00669c80
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_00669c80(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_00669c80()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szSound, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;
// src: GUESS (confidence: low)
class Sound_008741d0;
// src: GUESS (confidence: low)
class Music_008741d0
{
public:
    // src: GUESS (confidence: low) [0x008741d0]
    Sound_008741d0* Start(int iSound, float fA, float fB, int iC);
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low), +0x0c
};
// src: GUESS (confidence: low)
class Player_00874330
{
public:
    // src: GUESS (confidence: low) [0x008743b0]
    void Stop(float fTime, bool bNow);
};
// src: GUESS (confidence: low)
class Host_00665dd0;
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00665dd0* g_pkHost_00665dd0;
// src: GUESS (confidence: low)
struct Engine_00665dd0;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665dd0* g_pkEngine_00665dd0;
// src: GUESS (confidence: low)
class Options_00665dd0
{
public:
    // src: GUESS (confidence: low) [0x00790fb0]
    bool IsPlaying(int iSound);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665dd0 g_kOptions_00665dd0;
// src: GUESS (confidence: low)
class Options_00791010
{
public:
    // src: GUESS (confidence: low) [0x00791010]
    int PlayMusic(int iCivilization);
};
// src: GUESS (confidence: low)
class Unk_00668470
{
public:
    // src: GUESS (confidence: low) [0x00668470]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Movie_00665d50
{
public:
    // src: GUESS (confidence: low) [0x00665d50]
    void Stop();
};
// src: GUESS (confidence: low)
class Movie_00665dd0
{
public:
    // src: GUESS (confidence: low) [0x006684f0]
    void PlaySound_006684f0(const char* szSound);
    // src: GUESS (confidence: low) [0x00669c80]
    void Begin(const int* piCivilization);
    int m_ai000[0x91];  // src: GUESS (confidence: low)
    int m_iCivilization;  // src: GUESS (confidence: low), +0x244
};
// src: GUESS (confidence: low) [0x00669c80]
void Movie_00665dd0::Begin(const int* piCivilization)
{
    if (!g_pkEngine_00665dd0 || !g_pkHost_00665dd0)
        return;
    m_iCivilization = *piCivilization;
    if (((Unk_00668470*)this)->IsReady())
    {
        Ref_00669c80<Civilization_00669c80> pkCivilization(
            MakeHandle_0066a390()->GetCivilization(*piCivilization));
        const char* szSpeech = pkCivilization->GetSpeech();
        ((Movie_00665d50*)this)->Stop();
        char szText[0x400] = {0};
        MakeHandle_0066a390()->GetText(szText, sizeof(szText), "LOADING_SCREEN_DAWN_OF_MAN_SPEECH_OVERRIDE", 0);
        std::string strText(szText);
        if (_stricmp("DISABLED", strText.c_str()) != 0)
        {
            Device_00785670* pkDevice = g_pkDevice_00785670;
            if (pkDevice->Play(3, strText.c_str(), 0, 0) != -1)
                szSpeech = strText.c_str();
            PlaySound_006684f0(szSpeech);
        }
    }
    int iMusic = ((Options_00791010*)&g_kOptions_00665dd0)->PlayMusic(m_iCivilization);
    if (!g_pkEngine_00665dd0 || !g_pkHost_00665dd0 || !g_kOptions_00665dd0.IsPlaying(m_iCivilization))
    {
        ((Player_00874330*)g_pkHost_00665dd0)->Stop(0.0f, false);
        ((Music_008741d0*)g_pkHost_00665dd0)->Start(iMusic, -1.0f, 0.0f, 0);
    }
    if (iMusic != ((Music_008741d0*)g_pkHost_00665dd0)->m_iCurrent)
        ((Music_008741d0*)g_pkHost_00665dd0)->Start(iMusic, -1.0f, 2.0f, 0);
}
// src: GUESS (confidence: low)
class GameScreen_00672d40
{
public:
    // src: GUESS (confidence: low) [0x00672d40]
    void ShowTextAt(int iX, int iY, const char* szText, float fTime);
};
