// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells the other players about a change of a unit, if the game takes part in that.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006d7450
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
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d7450* Detach()
    {
        Game_006d7450* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Game_006d7450* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
class Map_006d7450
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
    virtual int __stdcall GetValue18();
};
// src: GUESS (confidence: low)
struct Handle_005d1de0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d7450* Detach()
    {
        Map_006d7450* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Map_006d7450* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
Handle_005d1de0 CreateHandle_005d1de0();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d7450
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d7450(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d7450()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_006d7450
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func004();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline explicit CopyStruct_00490310(Unit_006d7450* pkUnit)
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0),
          m_2c(0), m_30(0)
    {
        SetUnit(pkUnit->GetId(), pkUnit->GetOwner());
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
// src: GUESS (confidence: low)
struct MessageRecord_006ceed0;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ceed0]
    MessageRecord_006ceed0* PushMessage51_006ceed0(const MessageRecord_006ceed0& kRecord,
        const CopyStruct_00490310* pkBody);

    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct Record_006d7450
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d7450() : m_iSerial(0), m_i0c(0), m_i10(0), m_i14(0), m_i18(0), m_i1c(0), m_i20(0) {}

    long m_iSerial;  // src: GUESS (confidence: low)
    int m_iOwner;    // src: GUESS (confidence: low)
    int m_iId;       // src: GUESS (confidence: low)
    int m_i0c;       // src: GUESS (confidence: low)
    int m_i10;       // src: GUESS (confidence: low)
    int m_i14;       // src: GUESS (confidence: low)
    int m_i18;       // src: GUESS (confidence: low)
    int m_i1c;       // src: GUESS (confidence: low)
    int m_i20;       // src: GUESS (confidence: low)
    bool m_bFirst;   // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    float m_fTime;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006d7450]
void __stdcall SendUnitChange_006d7450(Unit_006d7450* pkUnit, bool bFirst, bool bSecond, float fTime)
{
    Holder_006d7450<Game_006d7450> kGame(CreateHandle_0042c640().Detach());
    if (pkUnit && kGame->IsActive())
    {
        Holder_006d7450<Map_006d7450> kMap(CreateHandle_005d1de0().Detach());
        kMap->GetValue18();
        Record_006d7450 kRecord;
        kRecord.m_iId = pkUnit->GetId();
        kRecord.m_iOwner = pkUnit->GetOwner();
        kRecord.m_bFirst = bFirst;
        kRecord.m_bSecond = bSecond;
        kRecord.m_fTime = fTime;
        CopyStruct_00490310 kBody(pkUnit);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage51_006ceed0(
            reinterpret_cast<const MessageRecord_006ceed0&>(kRecord), &kBody);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
