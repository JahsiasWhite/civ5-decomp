// c5d-cflags: +/GL -/EHsc
// c5d-review: Keep these mutually recursive functions together. Reversing their order changes both calling conventions.
// c5d-review: The unused aligned local in FreeBinding preserves the original stack frame.
#include "Allocator_008fb5d0.h"

struct Blend_00917a20;
struct Binding_00900bb0;

// The blend itself terminates the circular list of bindings.
// src: GUESS (confidence: medium)
struct Link_00900bb0
{
    Blend_00917a20* m_pkBlend;  // src: GUESS (confidence: medium)
    Link_00900bb0* m_pkPrev;    // src: GUESS (confidence: medium)
    Link_00900bb0* m_pkNext;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Blend_00917a20 : Link_00900bb0
{
    int m_ai0c[13];             // src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // src: GUESS (confidence: medium)
    int m_ai44[19];             // src: GUESS (confidence: low)
    Blend_00917a20* m_pkNewer;  // src: GUESS (confidence: medium)
    Blend_00917a20* m_pkOlder;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Callbacks_00900bb0
{
    int m_ai00[6];                          // src: GUESS (confidence: low)
    void (*m_pfnFree)(Binding_00900bb0*);   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Binding_00900bb0 : Link_00900bb0
{
    int m_i0c;                              // src: GUESS (confidence: low)
    Binding_00900bb0* m_pkOtherPrev;        // src: GUESS (confidence: medium)
    Binding_00900bb0* m_pkOtherNext;        // src: GUESS (confidence: medium)
    const Callbacks_00900bb0* m_pkCallbacks; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00900bb0]
void FreeBinding_00900bb0(Binding_00900bb0* pkBinding);

// src: GUESS (confidence: medium) [0x00b4756c]
extern Allocator_008fb5d0 g_kBlendAllocator_00b4756c;

// src: GUESS (confidence: medium) [0x00917a20]
void ReleaseBlend_00917a20(Blend_00917a20* pkBlend)
{
    if (!pkBlend)
        return;
    pkBlend->m_uiFlags &= ~7U;
    pkBlend->m_pkNewer->m_pkOlder = pkBlend->m_pkOlder;
    pkBlend->m_pkOlder->m_pkNewer = pkBlend->m_pkNewer;
    while (pkBlend->m_pkNext != pkBlend)
        FreeBinding_00900bb0(static_cast<Binding_00900bb0*>(pkBlend->m_pkNext));
    ReturnUnit_008fb670(&g_kBlendAllocator_00b4756c, pkBlend);
}

// src: GUESS (confidence: medium) [0x00b4371c]
extern Allocator_008fb5d0 g_kBindingAllocator_00b4371c;

// src: GUESS (confidence: medium) [0x00900bb0]
void FreeBinding_00900bb0(Binding_00900bb0* pkBinding)
{
    __declspec(align(8)) int iUnused = 0;
    if (pkBinding)
    {
        pkBinding->m_pkPrev->m_pkNext = pkBinding->m_pkNext;
        pkBinding->m_pkNext->m_pkPrev = pkBinding->m_pkPrev;
        pkBinding->m_pkOtherPrev->m_pkOtherNext = pkBinding->m_pkOtherNext;
        pkBinding->m_pkOtherNext->m_pkOtherPrev = pkBinding->m_pkOtherPrev;
        if (pkBinding->m_pkCallbacks->m_pfnFree)
            pkBinding->m_pkCallbacks->m_pfnFree(pkBinding);

        Blend_00917a20* pkBlend = pkBinding->m_pkBlend;
        if (pkBlend && (pkBlend->m_uiFlags & 4) && pkBlend == pkBlend->m_pkNext)
            ReleaseBlend_00917a20(pkBlend);
    }
    ReturnUnit_008fb670(&g_kBindingAllocator_00b4371c, pkBinding);
}
