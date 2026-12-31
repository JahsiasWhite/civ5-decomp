// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Tells the network the way a unit goes: up to 64 of its hexes (the last one always), for each one what the unit does
// there, and how the unit moves at the end.
// c5d-review: __restrict on the pointer to a hex tells the compiler that it does not overlap the record being filled;
// without it one load comes after a store.
#include <string.h>
#include "FCriticalSection.h"

// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d2a70
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d2a70& operator=(const Hex_006d2a70& kOther)
    {
        m_iA = kOther.m_iA;
        m_iB = kOther.m_iB;
        m_iC = kOther.m_iC;
        return *this;
    }
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d2a70
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d2a70(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d2a70
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d2a70 FromPosition(Position_006d2a70 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d2a70 g_kTransform_006d2a70;

// How a unit moves.
// src: GUESS (confidence: low)
struct Movement_006d2a70
{
    float m_af00[6];  // src: GUESS (confidence: low)
    int m_i18;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TripleTable_004c05a0
{
    // src: GUESS (confidence: low) [0x004c05a0]
    TripleTable_004c05a0();

    int m_iOwner;                // src: GUESS (confidence: low)
    int m_iId;                   // src: GUESS (confidence: low)
    int m_ai08[3];               // src: GUESS (confidence: low)
    Hex_006d2a70 m_akHexes[64];  // src: GUESS (confidence: low)
    int m_aiActions[64];         // src: GUESS (confidence: low)
    unsigned int m_uiHexes;      // src: GUESS (confidence: low)
    float m_af418[6];            // src: GUESS (confidence: low)
    int m_i430;                  // src: GUESS (confidence: low)
    int m_i434;                  // src: GUESS (confidence: low)
    int m_i438;                  // src: GUESS (confidence: low)
};
// The record as this function builds it, and as the queue's push copies it.
// src: GUESS (confidence: low)
struct Record_006d2a70
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d2a70() : m_lSerial(0) {}
    long m_lSerial;                // src: GUESS (confidence: low)
    TripleTable_004c05a0 m_kPath;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce370;
// What a message is about.
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void SetUnit(int iId, int iOwner)
    {
        m_08 = iId;
        m_0c = iOwner;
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
// The queues of messages; adding one takes the queue's lock.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce370]
    MessageRecord_006ce370* PushMessage4d_006ce370(const MessageRecord_006ce370& kRecord,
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
// Holds what it took over, and may be empty.
// src: GUESS (confidence: low)
template <class T>
class Keeper_006d2a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Keeper_006d2a70(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d2a70()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// What the functions that find an object give back: the caller lets it go, or takes it over.
// src: GUESS (confidence: low)
template <class T>
class Lent_006d2a70
{
public:
    // src: GUESS (confidence: low)
    Lent_006d2a70(const Lent_006d2a70& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006d2a70()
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
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_006d2a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d2a70(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Holder_006d2a70(const Lent_006d2a70<T>& k) : m_pk(const_cast<Lent_006d2a70<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d2a70() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Info_006d2a70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();  // +0x10
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual Movement_006d2a70 __stdcall GetMovement(int iPlots);  // +0x18
};
// src: GUESS (confidence: low)
class Unit_006d2a70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();  // +0x8
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTransport();  // +0x28
    virtual void __stdcall v0b(); virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlying();  // +0x34
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsEmbarked();  // +0x3c
    virtual void __stdcall v10(); virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual Info_006d2a70* __stdcall GetInfo();  // +0x48
};
// src: GUESS (confidence: low)
class Plot_006d2a70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);  // +0x3c
    virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12();
    virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWater();  // +0x60
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMountain();  // +0x64
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHills();  // +0x6c
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTerrain();  // +0x70
    // src: GUESS (confidence: low)
    virtual int __stdcall GetVisibility();  // +0x74
};
// src: GUESS (confidence: low)
class Map_006d2a70
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();  // +0x18
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual Plot_006d2a70* __stdcall GetPlot(int iPlot);  // +0x38
};
// src: GUESS (confidence: low)
class Game_006d2a70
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
Lent_006d2a70<Game_006d2a70> GetGame_006d2a70();
// src: GUESS (confidence: low) [0x006c7f60]
Lent_006d2a70<Map_006d2a70> GetMap_006d2a70();

// The plots of the way.
// src: GUESS (confidence: low)
struct Way_006d2a70
{
    // src: GUESS (confidence: low)
    __forceinline const int& operator[](unsigned int ui) const { return m_aiPlots[ui]; }

    int* m_aiPlots;         // src: GUESS (confidence: low)
    unsigned int m_uiPlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_006d2a70
{
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e();
    virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d();
    virtual void v4e(); virtual void v4f(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c();
    virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e();
    virtual void v6f(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a();
    virtual void v7b(); virtual void v7c(); virtual void v7d();
    virtual void v7e(); virtual void v7f(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v8a(); virtual void v8b(); virtual void v8c();
    virtual void v8d(); virtual void v8e(); virtual void v8f();
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98();
    virtual void v99(); virtual void v9a(); virtual void v9b();
    virtual void v9c(); virtual void v9d(); virtual void v9e();
    virtual void v9f(); virtual void va0(); virtual void va1();
    virtual void va2(); virtual void va3(); virtual void va4();
    virtual void va5(); virtual void va6(); virtual void va7();
    virtual void va8(); virtual void va9(); virtual void vaa();
    virtual void vab(); virtual void vac(); virtual void vad();
    virtual void vae(); virtual void vaf(); virtual void vb0();
    virtual void vb1(); virtual void vb2(); virtual void vb3();
    virtual void vb4(); virtual void vb5(); virtual void vb6();
    virtual void vb7(); virtual void vb8(); virtual void vb9();
    virtual void vba(); virtual void vbb(); virtual void vbc();
    virtual void vbd(); virtual void vbe(); virtual void vbf();
    virtual void vc0(); virtual void vc1(); virtual void vc2();
    virtual void vc3(); virtual void vc4(); virtual void vc5();
    virtual void vc6(); virtual void vc7(); virtual void vc8();
    virtual void vc9(); virtual void vca(); virtual void vcb();
    virtual void vcc(); virtual void vcd(); virtual void vce();
    // src: GUESS (confidence: low)
    virtual void Unlock(int iAchievement);  // +0x33c
    // src: GUESS (confidence: low) [0x006d2a70]
    void SendWay(Unit_006d2a70* pkUnit, const Way_006d2a70* pkWay);
};

void Sender_006d2a70::SendWay(Unit_006d2a70* pkUnit, const Way_006d2a70* pkWay)
{
    Keeper_006d2a70<Game_006d2a70> pkGame(GetGame_006d2a70().Take());
    if (pkUnit && pkGame->IsShown())
    {
        Keeper_006d2a70<Info_006d2a70> pkInfo(pkUnit->GetInfo());
        const unsigned int uiPlots = pkWay->m_uiPlots;
        Keeper_006d2a70<Map_006d2a70> pkMap(GetMap_006d2a70().Take());
        pkMap->GetValue18();
        if (uiPlots > 0)
        {
            Record_006d2a70 kRecord;
            kRecord.m_kPath.m_iId = pkUnit->GetId();
            kRecord.m_kPath.m_iOwner = pkUnit->GetOwner();
            CopyStruct_00490310 kBody;
            const int iOwner = pkUnit->GetOwner();
            const int iId = pkUnit->GetId();
            kBody.m_08 = iId;
            kBody.m_04 = (*pkWay)[uiPlots - 1];
            kBody.m_0c = iOwner;
            kBody.m_30 = 1;
            const bool bEmbarked = pkUnit->IsEmbarked() && pkUnit->GetTransport() == 0;
            const bool bFlying = pkUnit->IsFlying();
            const bool bSkis = strcmp(pkInfo->GetType(), "UNIT_DANISH_SKI_INFANTRY") == 0;
            if (bEmbarked || bFlying)
                kRecord.m_kPath.m_i438 = 1;
            kRecord.m_kPath.m_uiHexes = uiPlots <= 64 ? uiPlots : 64;
            for (unsigned int ui = 0; ui < kRecord.m_kPath.m_uiHexes; ++ui)
            {
                const unsigned int uiPlot = ui == 63 && uiPlots > 64 ? uiPlots - 1 : ui;
                Keeper_006d2a70<Plot_006d2a70> pkPlot(pkMap->GetPlot((*pkWay)[uiPlot]));
                Keeper_006d2a70<Plot_006d2a70> pkStep(pkMap->GetPlot((*pkWay)[ui]));
                int iX;
                int iY;
                pkPlot->GetPosition(&iX, &iY);
                const Hex_006d2a70* __restrict pkHex = &g_kTransform_006d2a70.FromPosition(Position_006d2a70(iX, iY));
                kRecord.m_kPath.m_akHexes[ui] = *pkHex;
                if (bSkis && pkStep->GetTerrain() == 4)
                    Unlock(0x97);
                if (bEmbarked)
                {
                    if (!pkStep->IsWater())
                        kRecord.m_kPath.m_aiActions[ui] = 0;
                    else if (pkStep->GetVisibility() == 0)
                        kRecord.m_kPath.m_aiActions[ui] = 3;
                    else if (pkStep->GetTerrain() == 5)
                        kRecord.m_kPath.m_aiActions[ui] = 1;
                    else
                        kRecord.m_kPath.m_aiActions[ui] = pkStep->GetTerrain() == 6 ? 2 : 0;
                }
                else if (bFlying)
                {
                    if (pkPlot->GetVisibility() == 0)
                        kRecord.m_kPath.m_aiActions[ui] = 5;
                    else if (pkPlot->IsMountain())
                        kRecord.m_kPath.m_aiActions[ui] = 5;
                    else if (pkPlot->IsHills())
                        kRecord.m_kPath.m_aiActions[ui] = 6;
                    else
                        kRecord.m_kPath.m_aiActions[ui] = pkPlot->IsWater() ? 1 : 0;
                }
            }
            Movement_006d2a70 kMovement = pkInfo->GetMovement(uiPlots - 1);
            kRecord.m_kPath.m_af418[0] = kMovement.m_af00[0];
            kRecord.m_kPath.m_af418[3] = kMovement.m_af00[1];
            kRecord.m_kPath.m_af418[4] = kMovement.m_af00[2];
            kRecord.m_kPath.m_af418[1] = kMovement.m_af00[3];
            kRecord.m_kPath.m_af418[2] = kMovement.m_af00[4];
            kRecord.m_kPath.m_af418[5] = kMovement.m_af00[5];
            kRecord.m_kPath.m_i430 = kMovement.m_i18;
            g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage4d_006ce370(
                reinterpret_cast<const MessageRecord_006ce370&>(kRecord), &kBody);
            g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
        }
    }
}
