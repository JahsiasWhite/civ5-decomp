// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Tells the network everything about a unit that shows up: whose it is, where, how it looks and in which colours, then
// which way it faces.
// c5d-review: noalias on FromPosition says that it keeps no pointer to its result, as the compiler knew from its body;
// it decides which values stay in registers. __restrict on the kind of unit moves one load over a store.
#include "FCriticalSection.h"

// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d24c0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d24c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d24c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d24c0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    __declspec(noalias) Hex_006d24c0 FromPosition(Position_006d24c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d24c0 g_kTransform_006d24c0;
// src: GUESS (confidence: low)
float GetHexDirectionAngle(int eDirection);

// Red, green, blue and opacity.
// src: GUESS (confidence: low)
struct Color_006d24c0
{
    // src: GUESS (confidence: low)
    __forceinline Color_006d24c0() : m_fR(0.0f), m_fG(0.0f), m_fB(0.0f), m_fA(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Color_006d24c0& operator=(const Color_006d24c0& kOther)
    {
        *(int*)&m_fR = *(const int*)&kOther.m_fR;
        *(int*)&m_fG = *(const int*)&kOther.m_fG;
        *(int*)&m_fB = *(const int*)&kOther.m_fB;
        *(int*)&m_fA = *(const int*)&kOther.m_fA;
        return *this;
    }
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// The message about how a unit looks.
// src: GUESS (confidence: low)
class Unk_004c0930
{
public:
    // src: GUESS (confidence: low) [0x004c0930]
    Unk_004c0930();

    long m_lSerial;         // src: GUESS (confidence: low)
    int m_iId;              // src: GUESS (confidence: low)
    int m_iOwner;           // src: GUESS (confidence: low)
    int m_ai0c[3];          // src: GUESS (confidence: low)
    float m_af18[4];        // src: GUESS (confidence: low)
    float m_af28[4];        // src: GUESS (confidence: low)
    Hex_006d24c0 m_kHex;    // src: GUESS (confidence: low)
    int m_iArt;             // src: GUESS (confidence: low)
    int m_i48;              // src: GUESS (confidence: low)
    int m_i4c;              // src: GUESS (confidence: low)
    float m_f50;            // src: GUESS (confidence: low)
    int m_i54;              // src: GUESS (confidence: low)
    unsigned char m_ucMode; // src: GUESS (confidence: low)
    bool m_b59;             // src: GUESS (confidence: low)
    bool m_b5a;             // src: GUESS (confidence: low)
    bool m_b5b;             // src: GUESS (confidence: low)
    bool m_b5c;             // src: GUESS (confidence: low)
    bool m_b5d;             // src: GUESS (confidence: low)
};
// The message about which way a unit faces.
// src: GUESS (confidence: low)
struct Facing_006d24c0
{
    // src: GUESS (confidence: low)
    __forceinline Facing_006d24c0() : m_lSerial(0), m_i0c(0), m_i10(0), m_i14(0), m_i28(-1) {}
    long m_lSerial;       // src: GUESS (confidence: low)
    int m_iId;            // src: GUESS (confidence: low)
    int m_iOwner;         // src: GUESS (confidence: low)
    int m_i0c;            // src: GUESS (confidence: low)
    int m_i10;            // src: GUESS (confidence: low)
    int m_i14;            // src: GUESS (confidence: low)
    Hex_006d24c0 m_kHex;  // src: GUESS (confidence: low)
    float m_fAngle;       // src: GUESS (confidence: low)
    int m_i28;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce1d0;
// src: GUESS (confidence: low)
struct MessageRecord_006ce2a0;
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// What a message is about.
// src: GUESS (confidence: low)
struct Body_006d24c0
{
    // src: GUESS (confidence: low)
    __forceinline Body_006d24c0()
        : m_00(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void SetUnit(int iOwner, int iId)
    {
        m_08 = iOwner;
        m_0c = iId;
    }
    // src: GUESS (confidence: low)
    __forceinline operator const CopyStruct_00490310*() const { return (const CopyStruct_00490310*)this; }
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
// The queues of messages; adding one takes the queue's lock.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce1d0]
    MessageRecord_006ce1d0* PushMessage45_006ce1d0(const MessageRecord_006ce1d0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce2a0]
    MessageRecord_006ce2a0* PushMessage50_006ce2a0(const MessageRecord_006ce2a0& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// What the functions that find an object give back: the caller lets it go, or takes it over.
// src: GUESS (confidence: low)
template <class T>
class Lent_006d24c0
{
public:
    // src: GUESS (confidence: low)
    Lent_006d24c0(const Lent_006d24c0& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006d24c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over, and may be empty.
// src: GUESS (confidence: low)
template <class T>
class Keeper_006d24c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Keeper_006d24c0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d24c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ColorInfo_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual const Color_006d24c0* __stdcall GetColor();  // +0xc
};
// src: GUESS (confidence: low)
class PlayerColorInfo_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondary();  // +0xc
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimary();  // +0x10
};
// src: GUESS (confidence: low)
class Infos_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual ColorInfo_006d24c0* __stdcall GetColorInfo(int iColor);  // +0xb4
    virtual void __stdcall v2e(); virtual void __stdcall v2f(); virtual void __stdcall v30();
    virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual void __stdcall v34(); virtual void __stdcall v35(); virtual void __stdcall v36();
    virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual PlayerColorInfo_006d24c0* __stdcall GetPlayerColorInfo(int iColor);  // +0xe0
};
// src: GUESS (confidence: low)
class Player_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayerColor();  // +0x7c
};
// src: GUESS (confidence: low)
class UnitInfo_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue28();  // +0x28
};
// src: GUESS (confidence: low)
class Plot_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMode();  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d(); virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12();
    virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18();
    virtual void __stdcall v19(); virtual void __stdcall v1a(); virtual void __stdcall v1b();
    virtual void __stdcall v1c(); virtual void __stdcall v1d(); virtual void __stdcall v1e();
    virtual void __stdcall v1f(); virtual void __stdcall v20(); virtual void __stdcall v21();
    virtual void __stdcall v22(); virtual void __stdcall v23(); virtual void __stdcall v24();
    virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27();
    virtual void __stdcall v28(); virtual void __stdcall v29(); virtual void __stdcall v2a();
    virtual void __stdcall v2b(); virtual void __stdcall v2c(); virtual void __stdcall v2d();
    virtual void __stdcall v2e(); virtual void __stdcall v2f(); virtual void __stdcall v30();
    virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33();
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIndex();  // +0xd4
};
// src: GUESS (confidence: low)
class Unit_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();  // +0x8
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue20();  // +0x20
    virtual void __stdcall v09(); virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag2c();  // +0x2c
    virtual void __stdcall v0c(); virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisible(int iTeam, int iAll);  // +0x38
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetFacing(int i);  // +0x40
    // src: GUESS (confidence: low)
    virtual Plot_006d24c0* __stdcall GetPlot();  // +0x44
    // src: GUESS (confidence: low)
    virtual UnitInfo_006d24c0* __stdcall GetInfo();  // +0x48
    virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);  // +0x64
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetType();  // +0x78
};
// src: GUESS (confidence: low)
class UnitExtra_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlagB4();  // +0xb4
};
// src: GUESS (confidence: low)
class Map_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();  // +0x18
};
// src: GUESS (confidence: low)
class Game_006d24c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();  // +0x10
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsShown();  // +0xb4
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_006d24c0<Game_006d24c0> GetGame_006d24c0();
// src: GUESS (confidence: low) [0x006c7f60]
Lent_006d24c0<Map_006d24c0> GetMap_006d24c0();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_006d24c0<Infos_006d24c0> GetInfos_006d24c0();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_006d24c0<Player_006d24c0> GetPlayer_006d24c0(int iPlayer);
// src: GUESS (confidence: low)
struct Obj_006c9500;
// src: GUESS (confidence: low) [0x006c9500]
void* __stdcall GetInterface_006c9500(Obj_006c9500* obj);

// Maps one enum's values to another's.
// src: GUESS (confidence: low)
static __forceinline unsigned char MapMode_006d24c0(int iMode)
{
    switch (iMode)
    {
    case 0:
        return 2;
    case 1:
        return 0;
    case 2:
        return 1;
    default:
        return 0;
    }
}

// src: GUESS (confidence: low)
struct View_006d24c0
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0[0x6f0];        // src: GUESS (confidence: low)
    View_006d24c0* m_pkView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Reader_006cd020
{
public:
    // src: GUESS (confidence: low) [0x006cc660]
    int GetUnitArt(int iPlayer, int iUnit);
};
// src: GUESS (confidence: low)
class Sender_006d24c0 : public Reader_006cd020
{
public:
    // src: GUESS (confidence: low) [0x006d24c0]
    void SendUnit(Unit_006d24c0* pkUnit);
};

void Sender_006d24c0::SendUnit(Unit_006d24c0* pkUnit)
{
    Keeper_006d24c0<Game_006d24c0> pkGame(GetGame_006d24c0().Take());
    if (pkUnit && pkGame->IsShown())
    {
        GetMap_006d24c0()->GetValue18();
        Unk_004c0930 kRecord;
        const int iOwner = pkUnit->GetOwner();
        kRecord.m_iOwner = iOwner;
        kRecord.m_iId = pkUnit->GetId();
        int iX;
        int iY;
        pkUnit->GetPosition(&iX, &iY);
        Keeper_006d24c0<UnitInfo_006d24c0> pkInfo(pkUnit->GetInfo());
        UnitInfo_006d24c0* __restrict pkKind = pkInfo.m_pk;
        const Hex_006d24c0 kHex = g_kTransform_006d24c0.FromPosition(Position_006d24c0(iX, iY));
        kRecord.m_kHex.m_iA = kHex.m_iA;
        kRecord.m_kHex.m_iB = kHex.m_iB;
        kRecord.m_kHex.m_iC = kHex.m_iC;
        kRecord.m_i54 = 0;
        kRecord.m_iArt = GetUnitArt(pkUnit->GetOwner(), pkUnit->GetType());
        Keeper_006d24c0<Player_006d24c0> pkPlayer(GetPlayer_006d24c0(iOwner).Take());
        const int iColor = pkPlayer->GetPlayerColor();
        Color_006d24c0 kPrimary;
        Color_006d24c0 kSecondary;
        if (iColor > -1)
        {
            Keeper_006d24c0<Infos_006d24c0> pkInfos(GetInfos_006d24c0().Take());
            Keeper_006d24c0<PlayerColorInfo_006d24c0> pkColors(pkInfos->GetPlayerColorInfo(iColor));
            if (pkColors.m_pk)
            {
                Keeper_006d24c0<ColorInfo_006d24c0> pkPrimary(pkInfos->GetColorInfo(pkColors->GetPrimary()));
                Keeper_006d24c0<ColorInfo_006d24c0> pkSecondary(pkInfos->GetColorInfo(pkColors->GetSecondary()));
                kPrimary = *pkPrimary->GetColor();
                kSecondary = *pkSecondary->GetColor();
            }
        }
        kRecord.m_af18[0] = kPrimary.m_fR;
        kRecord.m_af18[1] = kPrimary.m_fG;
        kRecord.m_af18[2] = kPrimary.m_fB;
        kRecord.m_af18[3] = kPrimary.m_fA;
        kRecord.m_af28[0] = kSecondary.m_fR;
        kRecord.m_af28[1] = kSecondary.m_fG;
        kRecord.m_af28[2] = kSecondary.m_fB;
        kRecord.m_af28[3] = kSecondary.m_fA;
        kRecord.m_i4c = pkUnit->GetValue20();
        kRecord.m_i48 = pkKind->GetValue28();
        kRecord.m_b5a = pkUnit->IsFlag2c();
        kRecord.m_b5b = false;
        {
            Keeper_006d24c0<UnitExtra_006d24c0> pkExtra(
                (UnitExtra_006d24c0*)GetInterface_006c9500((Obj_006c9500*)pkUnit));
            if (pkExtra.m_pk)
                kRecord.m_b5b = pkExtra->IsFlagB4();
        }
        Keeper_006d24c0<Plot_006d24c0> pkPlot(pkUnit->GetPlot());
        kRecord.m_ucMode = MapMode_006d24c0(pkPlot->GetMode());
        kRecord.m_b5c = !pkUnit->IsVisible(pkGame->GetActiveTeam(), 1);
        const View_006d24c0* pkView = g_pEngineOwner_0076c1c0->m_pkView;
        kRecord.m_b5d = pkView && pkView->m_iKind == 2;
        Body_006d24c0 kBody;
        kBody.SetUnit(pkUnit->GetOwner(), pkUnit->GetId());
        kBody.m_04 = pkUnit->GetPlot()->GetIndex();
        kBody.m_30 = 1;
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage45_006ce1d0(
            reinterpret_cast<const MessageRecord_006ce1d0&>(kRecord), kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
        Facing_006d24c0 kFacing;
        kFacing.m_iOwner = iOwner;
        kFacing.m_iId = pkUnit->GetId();
        const int iFacing = pkUnit->GetFacing(0);
        kFacing.m_fAngle = GetHexDirectionAngle(iFacing == -1 ? 2 : iFacing);
        kFacing.m_kHex.m_iA = kHex.m_iA;
        kFacing.m_kHex.m_iB = kHex.m_iB;
        kFacing.m_kHex.m_iC = kHex.m_iC;
        g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage50_006ce2a0(
            reinterpret_cast<const MessageRecord_006ce2a0&>(kFacing), kBody);
        g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
    }
}
