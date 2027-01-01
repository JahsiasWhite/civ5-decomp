// c5d-cflags: +/Oy- -/EHsc
// c5d-review: the exported caller only stands in for the real one (the vector's reserve at 0x0040d180), so the linker picks the
// calling convention.
// The library's copying of a range into raw memory, for the names and versions of mods.
#include <vector>
#include <string.h>

// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_0040eef0
{
    // src: GUESS (confidence: medium)
    ModId_0040eef0(const ModId_0040eef0& o)
    {
        strncpy(m_szName, o.m_szName, 0x40);
        m_iVersion = o.m_iVersion;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) ModId_0040eef0* CopyNew_0040eef0(std::vector<ModId_0040eef0>* pkVector, ModId_0040eef0* pkTo,
    std::allocator<ModId_0040eef0>* pkAlloc)
{
    return std::_Uninit_copy(pkVector->begin(), pkVector->end(), pkTo, *pkAlloc, std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
}
