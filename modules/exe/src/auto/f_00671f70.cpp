// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on PushMessage5c_0066f780: its body (f_0066f780) is not known here and the compiler has to see that it keeps no pointer to the record.
// Tells the map view about a unit that may be shown: pushes a message with its place, its owner and its number on the current net queue.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Unit_00670750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetID();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsShown();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
};
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190& operator=(const HexVector_004c0190& o) { x = o.x; y = o.y; z = o.z; return *this; }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(Position_006d50c0 kPlace) const;
};
// src: GUESS (confidence: low)
class Placed_004c18a0;
// src: GUESS (confidence: low) [0x00c166e0]
extern Placed_004c18a0 g_kPlaced_007ae230;

// The body of the message; only the unit and the kind are set by the sender.
// src: GUESS (confidence: low)
struct Body_00671f70
{
    // src: GUESS (confidence: low)
    __forceinline Body_00671f70()
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void SetUnit(int iOwner, int iID)
    {
        m_iOwner = iOwner;
        m_iID = iID;
    }
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iID;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_0066f780;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f780]
    __declspec(noalias) MessageRecord_0066f780* PushMessage5c_0066f780(const MessageRecord_0066f780& kRecord,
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

// The serial slot and the place of a unit. It is 28 bytes, but the queue's push copies a whole 32-byte record from it.
// src: GUESS (confidence: low)
struct Place_00671f70
{
    // src: GUESS (confidence: low)
    __forceinline Place_00671f70() : m_lSerial(0), m_bFlagB(false) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iID;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    bool m_bFlagA;  // src: GUESS (confidence: low)
    bool m_bFlagB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class UnitPanel_006699b0
{
public:
    // src: GUESS (confidence: low) [0x00671f70]
    void ShowUnit_00671f70(Unit_00670750* pUnit);
};

void UnitPanel_006699b0::ShowUnit_00671f70(Unit_00670750* pUnit)
{
    if (pUnit && pUnit->IsShown())
    {
        Place_00671f70 kPlace;
        kPlace.m_iID = pUnit->GetID();
        kPlace.m_iOwner = pUnit->GetOwner();
        kPlace.m_bFlagA = false;
        kPlace.m_kHex = ((const MapGrid_004b68e0&)g_kPlaced_007ae230).ToHex(Position_006d50c0(pUnit->GetX(),
                pUnit->GetY()));
        Body_00671f70 kBody;
        kBody.SetUnit(pUnit->GetOwner(), pUnit->GetID());
        kBody.m_iKind = 5;
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage5c_0066f780((const MessageRecord_0066f780&)kPlace, (const CopyStruct_00490310*)&kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
