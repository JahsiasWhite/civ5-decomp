// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Tells the network that a unit drops from the air onto a plot: how it moves, where from, and the effect that shows
// the way down, turned towards the place where it lands.
// c5d-review: noalias on FromPosition says that it keeps no pointer to its result, as the compiler knew from its body;
// it decides which variables share a place on the stack.
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "FCriticalSection.h"

// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d5c30
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d5c30
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d5c30(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d5c30
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    __declspec(noalias) Hex_006d5c30 FromPosition(Position_006d5c30 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d5c30 g_kTransform_006d5c30;
// A place in the world.
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_006d5c30 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_006d5c30() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_006d5c30 operator-() const { return Vec4_006d5c30(-x, -y, -z, -w); }
    // src: GUESS (confidence: low)
    __forceinline Vec4_006d5c30 operator+(const Vec4_006d5c30& k) const
    {
        return Vec4_006d5c30(x + k.x, y + k.y, z + k.z, w + k.w);
    }
    // src: GUESS (confidence: low)
    __forceinline Vec4_006d5c30(float fX, float fY, float fZ, float fW)
    {
        x = fX;
        y = fY;
        z = fZ;
        w = fW;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec4_006d5c30(const Vec3_005105a0& k, float fW)
    {
        x = k.x;
        y = k.y;
        z = k.z;
        w = fW;
    }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Vec3_005105a0* pkIn);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Projector_004c0a50* g_pkProjector_00c16574;
// Where a hex is in the world.
// src: GUESS (confidence: low)
static __forceinline void GetPlace_006d5c30(Vec4_006d5c30* pkOut, const Hex_006d5c30& kHex)
{
    Vec3_005105a0 k;
    k.x = (float)kHex.m_iA;
    k.y = (float)kHex.m_iB;
    k.z = (float)kHex.m_iC;
    const Vec4_006d5c30 kIn(k, 1.0f);
    g_pkProjector_00c16574->Project((Vec2_005105a0*)pkOut, &kIn);
}

// src: GUESS (confidence: low)
struct Matrix_006d5c30
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e736]
extern "C" Matrix_006d5c30* __stdcall D3DXMatrixRotationZ(Matrix_006d5c30* pOut, float fAngle);
// src: GUESS (confidence: low)
static __forceinline void SetIdentity_006d5c30(Matrix_006d5c30* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}

// The message about an effect.
// src: GUESS (confidence: low)
struct EffectMessage_006d5c30
{
    Matrix_006d5c30 m_kMatrix;  // src: GUESS (confidence: low)
    int m_ai40[4];         // src: GUESS (confidence: low)
    unsigned int m_uiEffect;  // src: GUESS (confidence: low)
    float m_fTime;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00640ee0]
void* AllocTrace_00640ee0();
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a344cc]
extern StringPool_004c61e0 g_kActivities_006d5c30;

// src: GUESS (confidence: low)
struct MessageRecord_006cec60;
// src: GUESS (confidence: low)
struct Activity_006d5c30
{
    // src: GUESS (confidence: low)
    __forceinline Activity_006d5c30() : m_lSerial(0) { m_ai0c[0] = 0; m_ai0c[1] = 0; m_ai0c[2] = 0; }
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iId;       // src: GUESS (confidence: low)
    int m_iOwner;    // src: GUESS (confidence: low)
    int m_ai0c[3];   // src: GUESS (confidence: low)
    int m_i18;       // src: GUESS (confidence: low)
    int m_i1c;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce9f0;
// src: GUESS (confidence: low)
struct Place_006d5c30
{
    // src: GUESS (confidence: low)
    __forceinline Place_006d5c30() : m_lSerial(0) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iId;       // src: GUESS (confidence: low)
    int m_iOwner;    // src: GUESS (confidence: low)
    Hex_006d5c30 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// What a message is about.
// src: GUESS (confidence: low)
struct Body_006d5c30
{
    // src: GUESS (confidence: low)
    __forceinline Body_006d5c30()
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
    // src: GUESS (confidence: low) [0x006cec60]
    MessageRecord_006cec60* PushMessage49_006cec60(const MessageRecord_006cec60& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce9f0]
    MessageRecord_006ce9f0* PushMessage46_006ce9f0(const MessageRecord_006ce9f0& kRecord,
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
class Lent_006d5c30
{
public:
    // src: GUESS (confidence: low)
    Lent_006d5c30(const Lent_006d5c30& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006d5c30()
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
class Keeper_006d5c30
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Keeper_006d5c30(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d5c30()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Infos_006d5c30
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
};
// src: GUESS (confidence: low)
class UnitInfo_006d5c30
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();  // +0x10
};
// src: GUESS (confidence: low)
class Plot_006d5c30
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();  // +0x8
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();  // +0xc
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
class Unit_006d5c30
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
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d(); virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual Plot_006d5c30* __stdcall GetPlot();  // +0x44
    // src: GUESS (confidence: low)
    virtual UnitInfo_006d5c30* __stdcall GetInfo();  // +0x48
    virtual void __stdcall v13(); virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual Plot_006d5c30* __stdcall GetTarget();  // +0x54
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();  // +0x5c
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();  // +0x60
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);  // +0x64
};
// src: GUESS (confidence: low)
class Map_006d5c30
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();  // +0x18
    virtual void __stdcall v07(); virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex(int iX, int iY);  // +0x24
};
// src: GUESS (confidence: low)
class Game_006d5c30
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
    virtual bool __stdcall IsShown();  // +0xb4
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_006d5c30<Game_006d5c30> GetGame_006d5c30();
// src: GUESS (confidence: low) [0x006c7f60]
Lent_006d5c30<Map_006d5c30> GetMap_006d5c30();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_006d5c30<Infos_006d5c30> GetInfos_006d5c30();

// src: GUESS (confidence: low) [0x006d5c30]
void __stdcall SendDrop_006d5c30(Unit_006d5c30* pkUnit)
{
    Keeper_006d5c30<Game_006d5c30> pkGame(GetGame_006d5c30().Take());
    if (pkUnit)
    {
        if (pkGame->IsShown())
        {
            rand();
            Activity_006d5c30 kRecord;
            kRecord.m_iOwner = pkUnit->GetOwner();
            kRecord.m_iId = pkUnit->GetId();
            kRecord.m_i18 = g_kActivities_006d5c30.Find("BOMBARD_DEFEND");
            kRecord.m_i1c = 2;
            Body_006d5c30 kBody;
            kBody.SetUnit(pkUnit->GetOwner(), pkUnit->GetId());
            kBody.m_04 = pkUnit->GetPlot()->GetIndex();
            kBody.m_30 = 1;
            g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage49_006cec60(
                reinterpret_cast<const MessageRecord_006cec60&>(kRecord), kBody);
            g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
        }
        if (pkGame->IsShown())
        {
            Keeper_006d5c30<Infos_006d5c30> pkInfos(GetInfos_006d5c30().Take());
            Keeper_006d5c30<Map_006d5c30> pkMap(GetMap_006d5c30().Take());
            pkMap->GetValue18();
            Place_006d5c30 kRecord;
            kRecord.m_iOwner = pkUnit->GetOwner();
            kRecord.m_iId = pkUnit->GetId();
            int iX;
            int iY;
            pkUnit->GetPosition(&iX, &iY);
            const Hex_006d5c30 kHex = g_kTransform_006d5c30.FromPosition(Position_006d5c30(iX, iY));
            kRecord.m_kHex.m_iA = kHex.m_iA;
            kRecord.m_kHex.m_iB = kHex.m_iB;
            kRecord.m_kHex.m_iC = kHex.m_iC;
            Body_006d5c30 kBody;
            kBody.SetUnit(pkUnit->GetOwner(), pkUnit->GetId());
            kBody.m_04 = pkMap->GetPlotIndex(pkUnit->GetX(), pkUnit->GetY());
            kBody.m_30 = 1;
            g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage46_006ce9f0(
                reinterpret_cast<const MessageRecord_006ce9f0&>(kRecord), kBody);
            g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();

            EffectMessage_006d5c30* pkEffect = (EffectMessage_006d5c30*)AllocTrace_00640ee0();
            SetIdentity_006d5c30(&pkEffect->m_kMatrix);
            Vec4_006d5c30 kFrom;
            GetPlace_006d5c30(&kFrom, kHex);
            Keeper_006d5c30<Plot_006d5c30> pkTarget(pkUnit->GetTarget());
            Vec4_006d5c30 kTo;
            const Hex_006d5c30 kEnd = g_kTransform_006d5c30.FromPosition(
                Position_006d5c30(pkTarget->GetX(), pkTarget->GetY()));
            GetPlace_006d5c30(&kTo, kEnd);
            const Vec4_006d5c30 kWay = -kFrom + kTo;
            D3DXMatrixRotationZ(&pkEffect->m_kMatrix, atan2(kWay.y, kWay.x) + 1.5707964f);
            pkEffect->m_kMatrix.m[3][0] = kTo.x;
            pkEffect->m_kMatrix.m[3][1] = kTo.y;
            pkEffect->m_kMatrix.m[3][2] = kTo.z;
            Keeper_006d5c30<UnitInfo_006d5c30> pkInfo(pkUnit->GetInfo());
            if (strcmp(pkInfo->GetType(), "UNIT_XCOM_SQUAD") == 0)
                pkEffect->m_uiEffect = StringCrc_00481440("ART_DEF_VEFFECT_XCOM_DROP");
            else
                pkEffect->m_uiEffect = StringCrc_00481440("ART_DEF_VEFFECT_PARADROP");
            pkEffect->m_fTime = 0.08f;
        }
    }
}
