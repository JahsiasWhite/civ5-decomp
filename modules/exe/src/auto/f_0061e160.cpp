// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on GetHex_00618020, as in f_0061b300.cpp
// Selects another kind of unit: writes a trace for every unit of the old and of the new kind that is selected; while
// events are held back, puts this off.
#include <iterator>

#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    T* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int LIST_GetNext() const { return m_uiNext; }
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    T data;
};
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    Hex_004f3560() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0061b300
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Payload_00619580
{
    Hex_004f3560 m_kHex;  // src: GUESS (confidence: low)
    Vec3_0061b300 m_kAt;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    bool m_bSelected;  // src: GUESS (confidence: low)
    bool m_bNow;  // src: GUESS (confidence: low)
    bool m_b1e;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00619580
{
    // src: GUESS (confidence: low) [0x00619580]
    Payload_00619580* NewRecord0b();
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Handle_0061b300
{
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_0061b300 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    Vec3_0061b300 m_kAt;  // +0x2d8, src: GUESS (confidence: low)
    char m_ac2e4[8];  // src: GUESS (confidence: low)
    int m_iUnit;  // +0x2ec, src: GUESS (confidence: low)
    int m_iKind;  // +0x2f0, src: GUESS (confidence: low)
    char m_ac2f4[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool IsSelected() const { return m_bSelected; }
    unsigned int m_uiLevel : 4;  // +0x2fc, src: GUESS (confidence: low)
    unsigned int m_bMoved : 1;  // src: GUESS (confidence: low)
    unsigned int m_bSelected : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 26;  // src: GUESS (confidence: low)
    char m_ac300[0x3c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    // src: GUESS (confidence: low)
    __forceinline T_ALLOCATOR& get_allocator() { return m_kAllocator; }
protected:
    // src: GUESS (confidence: low)
    T_ALLOCATOR m_kAllocator;
};
// src: GUESS (confidence: low)
template <class LIST> class ListIteratorTail
{
public:
    // src: GUESS (confidence: low)
    __forceinline ListIteratorTail(LIST* pkList) : m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    LIST* m_pkList;
};
// src: GUESS (confidence: low)
template <class LIST, class T> class ListIterator
    : public std::iterator<std::bidirectional_iterator_tag, T>, public ListIteratorTail<LIST>
{
    // src: GUESS (confidence: low)
    __forceinline ListIterator() : m_uiAt(ANCHOR_NODE_INDEX), ListIteratorTail<LIST>(0) {}
public:
    // src: GUESS (confidence: low)
    __forceinline ~ListIterator() {}
    // src: GUESS (confidence: low)
    __forceinline ListIterator(unsigned int uiAt, LIST* pkList) : m_uiAt(uiAt), ListIteratorTail<LIST>(pkList) {}
    // src: GUESS (confidence: low)
    __forceinline T& operator*() const { return this->m_pkList->get_allocator()[m_uiAt]; }
    // src: GUESS (confidence: low)
    __forceinline ListIterator& operator++()
    {
        if (m_uiAt == ANCHOR_NODE_INDEX)
            m_uiAt = this->m_pkList->GetFirst();
        else
            m_uiAt = this->m_pkList->get_allocator()[m_uiAt].LIST_GetNext();
        return *this;
    }
    // src: GUESS (confidence: low)
    bool operator!=(const ListIterator& k) const { return m_uiAt != k.m_uiAt; }
    // src: GUESS (confidence: low)
    unsigned int m_uiAt;
};
// src: GUESS (confidence: low)
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: GUESS (confidence: low)
    typedef ListIterator<FCustomList_Core, T> base_iterator;
    // src: GUESS (confidence: low)
    class iterator : public base_iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiAt, FCustomList_Core* pkList) : base_iterator(uiAt, pkList) {}
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline ~iterator() {}
        // src: GUESS (confidence: low)
        __forceinline T& operator*() const { return base_iterator::operator*(); }
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(ANCHOR_NODE_INDEX, this); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFirst() const { return m_uiFirst; }
protected:
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<UnitState_00617d20>, false> Pool_0061e160;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<UnitState_00617d20>, Pool_0061e160,
    FCustomList_Tail_Member<Pool_0061e160> > List_0061e160;

// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class CallQueue_0061e160
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkMessage, const Block_0064b6d0* pkCall, int iKind);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061e160
{
    HandlerSet_00620b60* m_pkObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Message_0061e160
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061e160]
    void OnEvent_0061e160(int iMessage);

private:
    // src: GUESS (confidence: low) [0x00618020]
    __declspec(noalias) void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
    // src: GUESS (confidence: low)
    __forceinline void Trace(const UnitState_00617d20& kState, bool bSelected)
    {
        Hex_004f3560 kHex;
        GetHex_00618020(&kState.m_kAt.m_fX, &kHex);
        const int iActive = g_kMessageHandlers_01893980.m_iActive;
        Payload_00619580* pkTrace = ((TraceRing_00619580*)g_traceRings_00668db0)[iActive].NewRecord0b();
        pkTrace->m_kHex = kHex;
        pkTrace->m_kAt = kState.m_kAt;
        pkTrace->m_bSelected = bSelected;
        pkTrace->m_iUnit = kState.m_iUnit;
    }

    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    List_0061e160 m_kUnits;  // src: GUESS (confidence: low)
    char m_ac0e8[0x30];  // src: GUESS (confidence: low)
    CallQueue_0061e160 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
    char m_ac12c[0x284];  // src: GUESS (confidence: low)
    int m_iSelectedKind;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061e160(int iMessage)
{
    if (m_bDeferred)
    {
        Call_0061e160 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e160;
        kCall.m_pkObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
        return;
    }
    const unsigned int& uiOldKind = m_iSelectedKind;
    m_iSelectedKind = ((const Message_0061e160*)iMessage)->m_iKind;
    List_0061e160::base_iterator it = m_kUnits.begin();
    for (; it != m_kUnits.end(); ++it)
    {
        const UnitState_00617d20& kState = (*it).data;
        if (kState.IsSelected())
        {
            if (kState.m_iKind == uiOldKind)
                Trace(kState, false);
            else if (kState.m_iKind == m_iSelectedKind)
                Trace(kState, true);
        }
    }
}
