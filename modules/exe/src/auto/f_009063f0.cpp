// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// Turns the offsets in a loaded section of a Granny file into pointers.
// src: GUESS (confidence: medium)
struct PointerFixup_009063f0
{
    unsigned int m_uiFromOffset;  // src: GUESS (confidence: medium)
    unsigned int m_uiToSection;  // src: GUESS (confidence: medium)
    unsigned int m_uiToOffset;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009063f0]
void FixUpPointers_009063f0(unsigned int uiCount, const PointerFixup_009063f0* pkFixups, char* const* ppcSections, char* pcSection)
{
    while (uiCount)
    {
        --uiCount;
        const PointerFixup_009063f0& kFixup = *pkFixups++;
        char** ppcPointer = (char**)(pcSection + kFixup.m_uiFromOffset);
        *ppcPointer = ppcSections[kFixup.m_uiToSection];
        if (*ppcPointer)
            *ppcPointer += kFixup.m_uiToOffset;
    }
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void FixUpCaller_009063f0(unsigned int uiCount, const PointerFixup_009063f0* pkFixups, char* const* ppcSections, char* pcSection)
{
    FixUpPointers_009063f0(uiCount, pkFixups, ppcSections, pcSection);
}
