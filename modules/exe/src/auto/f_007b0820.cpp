// c5d-cflags: -/EHsc -/GL
// c5d-review: The compiler barrier models a release store to the flag read by OnUpdate_007b0850.
#include <windows.h>
#include <intrin.h>

// src: GUESS (confidence: medium)
struct Mods_007b0820
{
    char m_ac000[0x434];       // src: GUESS (confidence: low)
    volatile bool m_bSearched; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0xabc];    // src: GUESS (confidence: low)
    Mods_007b0820 m_kMods;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: high) [0x007b0820]
void __stdcall OnFolderChanged_007b0820(void* pContext, BOOLEAN bTimeout)
{
    if (bTimeout != TRUE)
    {
        volatile bool* pending = &g_pEngineOwner_0076c1c0->m_kMods.m_bSearched;
        _ReadWriteBarrier();
        *pending = true;
        FindNextChangeNotification(pContext);
    }
}
