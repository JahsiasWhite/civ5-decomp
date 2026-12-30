// c5d-cflags: -/EHsc -/GL
// Takes away the unit a message names: empties its held back commands, closes its handle and forgets its entry;
// while events are held back, puts this off.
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
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061f820
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
class Commands_0061f7a0
{
public:
    // src: GUESS (confidence: low) [0x0061f7a0]
    void Clear();
    char m_ac0000[0x34cc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CommandsNode_0061f820
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    Commands_0061f7a0 m_kCommands;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandsList_0061f820
{
public:
    // src: GUESS (confidence: low) [0x00619250]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline void EraseOne(unsigned int ui) { UnLink(ui, m_pNodes[ui].m_uiNext); }

    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    CommandsNode_0061f820* m_pNodes;  // src: GUESS (confidence: low)
    char m_ac0c[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolNode_007af800
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PooledList_007af800
{
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    PoolNode_007af800* m_pNodes;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: medium) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// The unit's list of numbers of command lists.
// src: GUESS (confidence: low)
struct Numbers_0061f820 : public PooledList_007af800
{
    // src: GUESS (confidence: low)
    __forceinline int Front() const { return m_pNodes[m_uiHead].m_iData; }
    // src: GUESS (confidence: low)
    __forceinline void PopFront()
    {
        if (m_uiHead != 0x0fffffff)
        {
            const unsigned int uiNext = m_pNodes[m_uiHead].m_uiNext;
            Erase(m_uiHead, uiNext);
            m_uiHead = uiNext;
        }
    }
};
// src: GUESS (confidence: low)
struct Handle_00507580;
// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507580]
    void Close(Handle_00507580* pkHandle);
};
// src: GUESS (confidence: low)
class Owner_00617a80
{
public:
    // src: GUESS (confidence: low) [0x00617a80]
    void ReleaseRecord();
};
// src: GUESS (confidence: low)
struct UnitState_0061f820
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    System_00507420* m_pkHost;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x44];  // src: GUESS (confidence: low)
    Numbers_0061f820 m_kNumbers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolNode_00618610
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    UnitState_0061f820 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PooledList_00618610
{
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    PoolNode_00618610* m_pNodes;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: medium) [0x00618610]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
struct Entries_0061f820 : public PooledList_00618610
{
    // src: GUESS (confidence: low)
    __forceinline void EraseOne(unsigned int ui) { Erase(ui, m_pNodes[ui].m_uiNext); }
};
// src: GUESS (confidence: low)
struct Item12_0061b550
{
    int a;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    int c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter12_0061b550
{
    Item12_0061b550* ptr;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vec12_0061b550
{
public:
    // src: GUESS (confidence: low) [0x0061b550]
    Iter12_0061b550 Erase(Iter12_0061b550 pos);

    void* m_pad;  // src: GUESS (confidence: low)
    Item12_0061b550* m_first;  // src: GUESS (confidence: low)
    Item12_0061b550* m_last;  // src: GUESS (confidence: low)
    Item12_0061b550* m_end;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_0061f6f0;
// src: GUESS (confidence: low)
struct Handle_0061f820
{
    // src: GUESS (confidence: low)
    Handle_0061f820(int iOwner, unsigned int uiEntry) : m_iOwner(iOwner), m_uiEntry(uiEntry) {}
    int m_iOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061f820]
    void OnEvent_0061f820(int iMessage);
    // src: GUESS (confidence: low) [0x0061f6f0]
    void PassOn(const Event_0061f6f0* pkEvent);
private:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter12_0061b550 FindEntry(int iMajor, int iMinor);

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    Entries_0061f820 m_kEntries;  // src: GUESS (confidence: low)
    Vec12_0061b550 m_kIndex;  // src: GUESS (confidence: low)
    CommandsList_0061f820 m_kCommands;  // src: GUESS (confidence: low)
    CommandBuffer_005e20b0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac129[0x1d7];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0061f820
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061f820(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061f820 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f820;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
    }
    else
    {
        const Message_0061f820* pkMessage = (const Message_0061f820*)iMessage;
        Iter12_0061b550 it = FindEntry(pkMessage->m_iMajor, pkMessage->m_iMinor);
        if (it.ptr != m_kIndex.m_last)
        {
            Handle_0061f820 kHandle(m_iOwner, it.ptr->c);
            UnitState_0061f820& kState = m_kEntries.m_pNodes[kHandle.m_uiEntry].m_kState;
            if (kState.m_kNumbers.m_iCount != 0)
            {
                PassOn((const Event_0061f6f0*)&kState);
                while (kState.m_kNumbers.m_iCount != 0)
                {
                    const unsigned int uiCommands = kState.m_kNumbers.Front();
                    CommandsNode_0061f820& kNode = m_kCommands.m_pNodes[uiCommands];
                    kNode.m_kCommands.Clear();
                    m_kCommands.EraseOne(uiCommands);
                    kState.m_kNumbers.PopFront();
                }
            }
            kState.m_pkHost->Close((Handle_00507580*)&kState.m_pkHost);
            ((Owner_00617a80&)kState).ReleaseRecord();
            m_kEntries.EraseOne(kHandle.m_uiEntry);
            m_kIndex.Erase(it);
        }
    }
}
