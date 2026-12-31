// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sends the render thread one node's list, for a plot: 16 entries at a time, each lot in a record of its own.
#include "MessageHandlers.h"
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
}

// src: GUESS (confidence: low)
enum { NOTHING_0060fbb0 = 0xfffffff, ENTRIES_IN_LOT_0060fbb0 = 16 };

// src: GUESS (confidence: low)
struct TraceEntry_00668db0
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];
        char m_data[0x400000];  // src: GUESS (confidence: low)
    } m_banks[2];
    int m_active;  // src: GUESS (confidence: low)
    char m_pad800104[0x7c];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
struct HexVector_0060fbb0
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060fbb0() : x(0), y(0), z(0) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00611470
{
    // src: GUESS (confidence: low)
    __forceinline Place_00611470() {}
    HexVector_0060fbb0 m_kHex;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0060fbb0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0060f0d0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries : 31;  // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;  // src: GUESS (confidence: low)
    Entry_0060fbb0 m_akEntries[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0060f0d0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0060f0d0* m_pNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_0060f0d0
{
    Pool_0060f0d0* m_pPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0060f0d0
{
    // src: GUESS (confidence: low)
    __forceinline const Entry_0060fbb0& operator*() const { return m_pOwner->m_pPool->m_pNodes[m_uiNode].m_akEntries[m_uiSlot]; }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0060f0d0& operator++()
    {
        ++m_uiSlot;
        if (m_uiSlot >= m_uiEntries)
        {
            const unsigned int uiNext = m_pOwner->m_pPool->m_pNodes[m_uiNode].m_uiNext;
            if (uiNext == NOTHING_0060fbb0)
            {
                m_uiNode = uiNext;
                m_uiSlot = 0;
                m_uiEntries = 0;
            }
            else
            {
                m_uiNode = uiNext;
                m_uiSlot = 0;
                m_uiEntries = m_pOwner->m_pPool->m_pNodes[m_uiNode].m_uiEntries;
            }
        }
        return *this;
    }
    Owner_0060f0d0* m_pOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
// What the render thread gets.
// src: GUESS (confidence: low)
struct Lot_0060fbb0
{
    // src: GUESS (confidence: low)
    __forceinline Lot_0060fbb0() {}
    Place_00611470 m_kPlace;  // src: GUESS (confidence: low)
    unsigned int m_uiLot;  // src: GUESS (confidence: low)
    unsigned int m_uiLots;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    Entry_0060fbb0 m_akEntries[ENTRIES_IN_LOT_0060fbb0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Lot_0060fbb0* NewLot_0060fbb0()
{
    TraceRing_00668db0* ring = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* bank = &ring->m_banks[ring->m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x100);
    TraceEntry_00668db0* entry = (TraceEntry_00668db0*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x100;
        entry->m_type = 3;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return new (entry + 1) Lot_0060fbb0;
}

// src: GUESS (confidence: low) [0x0060fbb0]
void DrawList_0060fbb0(Place_00611470 kPlace, Iterator_0060f0d0 it, int iEntries)
{
    Iterator_0060f0d0 itEntry = it;
    const unsigned int uiEntries = iEntries;
    const unsigned int uiLots = (uiEntries + ENTRIES_IN_LOT_0060fbb0 - 1) / ENTRIES_IN_LOT_0060fbb0;
    for (unsigned int uiLot = 0; uiLot < uiLots; ++uiLot)
    {
        Lot_0060fbb0* pkLot = NewLot_0060fbb0();
        pkLot->m_kPlace = kPlace;
        pkLot->m_uiLot = uiLot;
        pkLot->m_uiLots = uiLots;
        const unsigned int uiFirst = uiLot * ENTRIES_IN_LOT_0060fbb0;
        const unsigned int uiEnd = uiFirst + ENTRIES_IN_LOT_0060fbb0 < uiEntries ? uiFirst + ENTRIES_IN_LOT_0060fbb0 : uiEntries;
        unsigned int uiCount = 0;
        for (unsigned int ui = uiFirst; ui != uiEnd; ++ui)
        {
            pkLot->m_akEntries[uiCount] = *itEntry;
            ++itEntry;
            ++uiCount;
        }
        pkLot->m_uiEntries = uiCount;
    }
}
