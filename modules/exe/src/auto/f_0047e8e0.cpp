// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0047e910), so the linker picks the calling convention.
// Marks every entry of a shuffled list as unused.
#include <vector>

// src: GUESS (confidence: low)
struct Bits_0047e7f0
{
    // src: GUESS (confidence: low)
    __forceinline void reset() { m_uiBits = 0; }

    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BitArray_0047e7f0
{
    std::vector<Bits_0047e7f0> m_kBits;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047e7f0]
bool __stdcall AreAllSet_0047e7f0(const BitArray_0047e7f0* pkBits);

// src: GUESS (confidence: low) [0x0047e8e0]
void ClearAll_0047e8e0(BitArray_0047e7f0* pkBits)
{
    for (unsigned int i = 0; i < pkBits->m_kBits.size(); ++i)
        pkBits->m_kBits[i].reset();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void __stdcall Pick_0047e8e0(BitArray_0047e7f0* pkBits, bool bAny)
{
    if (!bAny && pkBits->m_uiBits != 0 && AreAllSet_0047e7f0(pkBits))
        ClearAll_0047e8e0(pkBits);
}
