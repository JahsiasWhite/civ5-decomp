// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A message that a thing changes: takes the old one out of the set and draws the new one. While events are held
// back the message waits.

#include <string.h>

// The parts of FireWorks' FFastVector, FFastAllocator and FCustomList (FFastList.h) that are used here.
// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    unsigned int MaxIndex() const { return m_uiCurrSize; }

protected:
    unsigned int m_uiFirstEmpty;   // src: SDK
    unsigned int m_uiSize;         // src: SDK
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: SDK
struct ListNode
{
    unsigned int uiNext;  // src: SDK
    unsigned uiPrev : 31;  // src: SDK
    unsigned bValid : 1;  // src: SDK
};

// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return node.uiNext; }
    // src: SDK
    bool LIST_GetDeleted() const { return !node.bValid; }

    ListNode node;  // src: SDK
    T data;         // src: SDK
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }

protected:
    T_ALLOCATOR m_kAllocator;  // src: SDK
};

// src: GUESS (confidence: low)
struct Key_006546e0;
// src: GUESS (confidence: low)
struct Item_00654aa0
{
    char m_ac0000[0xc90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0065b270
{
    // src: GUESS (confidence: low) [0x0065a480]
    Item_0065b270();
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_0065b270();
    char m_ac0000[0xc90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00654aa0
{
public:
    // src: GUESS (confidence: low) [0x00654aa0]
    unsigned int AddTail(const Item_00654aa0& kItem);
};
// src: GUESS (confidence: low)
typedef MultiListNodePolicy<Item_00654aa0> Node_0065b270;
// src: GUESS (confidence: low)
class ItemList_0065b270 : public FCustomList_Tail_Member<FFastAllocator<Node_0065b270> >
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool Has(unsigned int ui)
    {
        return ui < get_allocator().MaxIndex() && !get_allocator()[ui].LIST_GetDeleted();
    }
    // src: GUESS (confidence: low)
    __forceinline Item_00654aa0& back() { return get_allocator()[m_uiLast].data; }
    // src: GUESS (confidence: low)
    __forceinline void Add(const Item_0065b270& k) { ((List_00654aa0*)this)->AddTail((const Item_00654aa0&)k); }

private:
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ItemSet_006546e0
{
public:
    // src: GUESS (confidence: low) [0x006546e0]
    int Find(const Key_006546e0* pkKey, int iKind);

protected:
    int m_i00;  // src: GUESS (confidence: low)
    ItemList_0065b270 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_0065ada0
{
public:
    // src: GUESS (confidence: low) [0x0065ada0]
    void Remove(int iPlayer);
};
// src: GUESS (confidence: low)
struct Change_00655040
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_ai28[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0065c0d0;
// src: GUESS (confidence: low)
struct Delegate_00655040
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_0065c0d0::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Delegate_00655040(HandlerSet_0065c0d0* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_0065c0d0* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CallQueue_00655040
{
public:
    // src: GUESS (confidence: low) [0x00654e30]
    void Add(const Change_00655040* pChange, const Delegate_00655040& kCall, int iFlags);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Instance_00654440;
// src: GUESS (confidence: low)
struct Request_0065aac0;
// src: GUESS (confidence: low)
class Renderer_0065aa40
{
public:
    // src: GUESS (confidence: low) [0x0065aac0]
    void DrawAt(Instance_00654440* pInstance, int iRecord, const Request_0065aac0* pkRequest);
};
// The things a change may ask for, one bit each.
// src: GUESS (confidence: low)
struct Bits_0065b270
{
    // src: GUESS (confidence: low)
    Bits_0065b270() { memset(m_ai00, 0, sizeof(m_ai00)); }
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_005c4e00
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnkBitset256_005c3c90;
// src: GUESS (confidence: low)
class Finder_005c4e00
{
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int Find(int iA, int iB, int iC, int iD, UnkBitset256_005c3c90* pkBits, List_005c4e00* pkList);
};
// src: GUESS (confidence: low)
class Finder_00653a80
{
public:
    // src: GUESS (confidence: low) [0x005c4f00]
    int FindAny(int iA, int iB, int iC, int iD, int iE, void* pkList);
};
// src: GUESS (confidence: low)
class HandlerSet_0065c0d0 : public ItemSet_006546e0
{
public:
    // src: GUESS (confidence: low) [0x0065b270]
    void OnEvent_0065b270(int iArg);
    // src: GUESS (confidence: low)
    __forceinline int FindRecord(int iA, int iB, int iC, int iD, Bits_0065b270& kBits)
    {
        int iRecord = ((Finder_005c4e00*)m_pkFinder)->Find(iA, iB, iC, iD, (UnkBitset256_005c3c90*)&kBits, &m_kFirst);
        if (iRecord == -1)
            iRecord = ((Finder_00653a80*)m_pkFinder)->FindAny(iA, iB, iC, iD, (int)&kBits, &m_kSecond);
        return iRecord;
    }

private:
    // src: GUESS (confidence: low)
    __forceinline void Draw(int iRecord, const Change_00655040* pkChange)
    {
        m_kItems.Add(Item_0065b270());
        ((Renderer_0065aa40*)this)->DrawAt((Instance_00654440*)&m_kItems.back(), iRecord,
                                           (const Request_0065aac0*)pkChange);
    }
    char m_ac0024[0x60bc8 - 0x24];  // src: GUESS (confidence: low)
    void* m_pkFinder;  // src: GUESS (confidence: low)
    CallQueue_00655040 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // src: GUESS (confidence: low)
    CallQueue_00655040 m_kWaiting;  // src: GUESS (confidence: low)
    unsigned int m_bWait : 1;  // src: GUESS (confidence: low)
    char m_acbf4[0x88];  // src: GUESS (confidence: low)
    List_005c4e00 m_kFirst;  // src: GUESS (confidence: low)
    List_005c4e00 m_kSecond;  // src: GUESS (confidence: low)
};

void HandlerSet_0065c0d0::OnEvent_0065b270(int iArg)
{
    const Change_00655040* pkChange = (const Change_00655040*)iArg;
    Bits_0065b270 kBits;
    int iRecord = FindRecord(-1, pkChange->m_i04, pkChange->m_i20, pkChange->m_i24, kBits);
    if (iRecord > -1)
    {
        if (m_bHold)
        {
            m_kQueue.Add(pkChange, Delegate_00655040(this, &HandlerSet_0065c0d0::OnEvent_0065b270), 0);
            return;
        }
        unsigned int uiOld = Find((const Key_006546e0*)&pkChange->m_iKey, 0);
        if (m_kItems.Has(uiOld))
            ((Session_0065ada0*)this)->Remove(uiOld);
        Draw(iRecord, pkChange);
    }
}
