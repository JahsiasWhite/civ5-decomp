#include "MessageHandlers.h"

// Each reserves a 0x80-byte entry of its own type in the current handler's trace ring and returns the space after
// the entry's 16-byte header.

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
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
        // src: GUESS (confidence: low)
        long m_offset;
        char m_pad[0x7c];  // src: GUESS (confidence: low)
        // src: GUESS (confidence: low)
        char m_data[0x400000];
    };
    // src: GUESS (confidence: low)
    Bank m_banks[2];
    // src: GUESS (confidence: low)
    int m_active;
    char m_pad800104[0x7c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
static __forceinline void* AllocTraceEntry(int iType)
{
    TraceRing_00668db0* pRing = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* pBank = &pRing->m_banks[pRing->m_active & 1];
    long lOffset = InterlockedExchangeAdd(&pBank->m_offset, 0x80);
    TraceEntry_00668db0* pEntry = (TraceEntry_00668db0*)(pBank->m_data + lOffset);
    if (pEntry != 0)
    {
        pEntry->m_size = 0x80;
        pEntry->m_type = iType;
        pEntry->m_08 = 0;
        pEntry->m_0c = 0;
    }
    return pEntry + 1;
}

// src: GUESS (confidence: low) [0x004d3c60]
void* AllocTracea0_004d3c60()
{
    return AllocTraceEntry(0xa0);
}
// src: GUESS (confidence: low) [0x007a6640]
void* AllocTrace70_007a6640()
{
    return AllocTraceEntry(0x70);
}
// src: GUESS (confidence: low) [0x007a66a0]
void* AllocTrace71_007a66a0()
{
    return AllocTraceEntry(0x71);
}
// src: GUESS (confidence: low) [0x007dad80]
void* AllocTrace8e_007dad80()
{
    return AllocTraceEntry(0x8e);
}
// src: GUESS (confidence: low) [0x007dade0]
void* AllocTrace90_007dade0()
{
    return AllocTraceEntry(0x90);
}
// src: GUESS (confidence: low) [0x007dae40]
void* AllocTrace8f_007dae40()
{
    return AllocTraceEntry(0x8f);
}
