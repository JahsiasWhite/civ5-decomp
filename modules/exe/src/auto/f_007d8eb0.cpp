// c5d-cflags: -/EHsc
// c5d-review: volatile is only in the declared type of a Windows interlocked function or of the counter it works on.
// Moves the items of a list from the session's second list to its first, and writes a record of it to the trace.
#include "MessageHandlers.h"
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct TraceEntry_00668db0 {
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0 {
    // src: GUESS (confidence: low)
    struct Bank {
        volatile long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];  // src: GUESS (confidence: low)
        char m_data[0x400000];  // src: GUESS (confidence: low)
    } m_banks[2];
    int m_active;  // src: GUESS (confidence: low)
    char m_pad800104[0x7c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
struct Item_007d85e0;
typedef std::vector<Item_007d85e0*> Vector_007d85e0;
// src: GUESS (confidence: low)
template <> void Vector_007d85e0::_Insert_n(const_iterator, size_type, Item_007d85e0* const&);
// src: GUESS (confidence: low)
struct Items_007d8eb0
{
    int m_i00;                // src: GUESS (confidence: low)
    Item_007d85e0** m_ppkBegin;  // src: GUESS (confidence: low)
    Item_007d85e0** m_ppkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_007d8eb0
{
public:
    // src: GUESS (confidence: low) [0x007d8eb0]
    void OnItems(const Items_007d8eb0* pkItems);

    int m_ai00[0x45];          // src: GUESS (confidence: low)
    Vector_007d85e0 m_kItems;  // +0x114, src: GUESS (confidence: low)
    Vector_007d85e0 m_kOther;  // src: GUESS (confidence: low)
};

void Session_007d8eb0::OnItems(const Items_007d8eb0* pkItems)
{
    for (Item_007d85e0** ppkItem = pkItems->m_ppkBegin; ppkItem != pkItems->m_ppkEnd; ++ppkItem)
    {
        Vector_007d85e0::iterator itOther = std::find(m_kOther.begin(), m_kOther.end(), *ppkItem);
        if (itOther != m_kOther.end())
            m_kOther.erase(itOther);
        if (std::find(m_kItems.begin(), m_kItems.end(), *ppkItem) == m_kItems.end())
            m_kItems.push_back(*ppkItem);
    }
    TraceRing_00668db0* pkRing = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* pkBank = &pkRing->m_banks[pkRing->m_active & 1];
    TraceEntry_00668db0* pkEntry =
        (TraceEntry_00668db0*)(pkBank->m_data + InterlockedExchangeAdd(&pkBank->m_offset, 0x80));
    if (pkEntry)
    {
        pkEntry->m_size = 0x80;
        pkEntry->m_type = 0x97;
        pkEntry->m_08 = 0;
        pkEntry->m_0c = 0;
    }
}
