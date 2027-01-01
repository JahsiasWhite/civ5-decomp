// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on PostBlock_0061ddd0: without it the stores to the block passed to it come in another order
// Gives a unit a new action: starts it, tells the queue behind the unit about it, and sets its value. While events are
// held back it queues itself.

// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kCall, int iKind);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061ddd0
{
    HandlerSet_00620b60* m_pkObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Slot_0061ddd0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bUsed; }

    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiSerial : 31;  // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    int m_ai08[222];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_0061ddd0
{
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pkSlots[ui].IsFree(); }

    int m_ai00[2];  // src: GUESS (confidence: low)
    Slot_0061ddd0* m_pkSlots;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061ddd0
{
    char m_ac000[0xc10];  // src: GUESS (confidence: low)
    Slots_0061ddd0* m_pkSlots;  // src: GUESS (confidence: low), +0xc10
};
// src: GUESS (confidence: low)
struct Arguments_00619930
{
    // src: GUESS (confidence: low)
    Arguments_00619930(int i00, int i04, float fValue) { m_i00 = i00; m_fValue = fValue; m_i04 = i04; }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_00619930
{
public:
    // src: GUESS (confidence: low) [0x00619930]
    void Post(const Arguments_00619930& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
struct Handle_0061ddd0
{
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ddd0(Host_0061ddd0* pkHost, unsigned int uiEntry) : m_pkHost(pkHost), m_uiEntry(uiEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ddd0(const Handle_0061ddd0& k) : m_pkHost(k.m_pkHost), m_uiEntry(k.m_uiEntry) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return GetHost()->m_pkSlots->IsValid(m_uiEntry); }
    // src: GUESS (confidence: low)
    __forceinline Host_0061ddd0* GetHost() const { return m_pkHost; }

    Host_0061ddd0* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Actions_0061ddd0
{
public:
    // src: GUESS (confidence: low) [0x00504780]
    bool Load(Handle_0061ddd0 kHandle, int iAction);
};
// src: GUESS (confidence: low)
struct Block_0061ddd0
{
    // src: GUESS (confidence: low)
    Block_0061ddd0(int i00, int i04, int i08) : m_i00(i00), m_i04(i04), m_i08(i08) {}

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00617a10
{
public:
    // src: GUESS (confidence: low) [0x00617a10]
    void SetKey(int iKey);
};
// src: GUESS (confidence: low)
struct Value_0061ddd0
{
    // src: GUESS (confidence: low)
    __forceinline void Set(int i) { m_ui = i; }

    unsigned int m_ui;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_0061ddd0 m_kHandle;  // src: GUESS (confidence: low), +0x2d0
    char m_ac2d8[0x30];  // src: GUESS (confidence: low)
    Value_0061ddd0 m_kValue;  // src: GUESS (confidence: low), +0x308
    char m_ac30c[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061ddd0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ddd0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const { return ui < m_uiCount && !m_pkEntries[ui].IsFree(); }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    int m_ai00[2];  // src: GUESS (confidence: low)
    Entry_0061ddd0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    // src: GUESS (confidence: low)
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}

    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0061ddd0
{
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iValue;   // src: GUESS (confidence: low), +0x18
    int m_iAction;  // src: GUESS (confidence: low), +0x1c
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061ddd0]
    void OnEvent_0061ddd0(int iMessage);

private:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x00617ef0]
    void ResetItems_0061ddd0(UnitState_00617d20* pkState);
    // src: GUESS (confidence: low) [0x0061acb0]
    __declspec(noalias) void PostBlock_0061ddd0(Handle_0061ddd0 kHandle, const Block_0061ddd0* pkBlock);
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ddd0 GetHandle(int iMajor, int iMinor)
    {
        Iter_00619a80 it = FindEntry(iMajor, iMinor);
        Entry_00619a80* const pkEnd = m_pkLast;
        if (it.m_p != pkEnd)
            return Handle_0061ddd0(m_pkHost, it.m_p->m_iValue);
        return Handle_0061ddd0(m_pkHost, (unsigned int)-1);
    }

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_0061ddd0 m_kEntries;  // src: GUESS (confidence: low), +0x0c8
    char m_ac0d8[0x18];  // src: GUESS (confidence: low)
    Entry_00619a80* m_pkLast;  // src: GUESS (confidence: low), +0x0f0
    char m_ac0f4[0x24];  // src: GUESS (confidence: low)
    CommandBuffer_005e20b0 m_kQueue;  // src: GUESS (confidence: low), +0x118
    unsigned char m_ucFlags;          // src: GUESS (confidence: low), +0x128
    char m_ac129[0x1d3];  // src: GUESS (confidence: low)
    Actions_0061ddd0* m_pkActions;  // src: GUESS (confidence: low), +0x2fc
    Host_0061ddd0* m_pkHost;        // src: GUESS (confidence: low), +0x300
};

void HandlerSet_00620b60::OnEvent_0061ddd0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061ddd0 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ddd0;
        kCall.m_pkObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
        return;
    }
    const Message_0061ddd0* pkMessage = (const Message_0061ddd0*)iMessage;
    const Handle_0061ddd0& kHandle = GetHandle(pkMessage->m_iMajor, pkMessage->m_iMinor);
    if (m_kEntries.IsUsed(kHandle.m_uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(kHandle.m_uiEntry);
        kState.m_kValue.Set(pkMessage->m_iValue);
        ResetItems_0061ddd0(&kState);
        const bool bReady = kState.m_kHandle.IsValid() ? m_pkActions->Load(kState.m_kHandle,
                pkMessage->m_iValue) : true;
        if (pkMessage->m_iAction != 0 && bReady)
        {
            const Block_0061ddd0 kBlock(pkMessage->m_iAction, -1, kState.m_kValue.m_ui);
            PostBlock_0061ddd0(kHandle, &kBlock);
            ((Owner_00617a10&)kState).SetKey(pkMessage->m_iKey);
        }
        ((Handle_00619930&)kState.m_kHandle).Post(Arguments_00619930(0, -1, (float)kState.m_kValue.m_ui), 0);
    }
}
