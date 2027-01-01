// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (its call is at 0x009215a0), so the linker picks the calling convention.
// Swaps the byte order of the typed data in one section of a Granny file.

// Describes a member of a type.
struct Member_009067f0;
// Swaps the byte order of a number of objects of a type.
// src: GUESS (confidence: medium) [0x0090fc30]
void ReverseObjects_0090fc30(const Member_009067f0* pkType, int iCount, void* pObjects);

// Where a section has objects of a type, and where that type is.
// src: GUESS (confidence: medium)
struct Mixed_009067f0
{
    int m_iCount;        // src: GUESS (confidence: medium)
    int m_iOffset;       // src: GUESS (confidence: medium)
    int m_iTypeSection;  // src: GUESS (confidence: medium)
    int m_iTypeOffset;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009067f0]
void ReverseSection_009067f0(int iCount, const Mixed_009067f0* pkMixed, char** ppcSections, char* pcSection)
{
    while (iCount)
    {
        --iCount;
        const Mixed_009067f0& kMixed = *pkMixed++;
        ReverseObjects_0090fc30((const Member_009067f0*)(ppcSections[kMixed.m_iTypeSection] + kMixed.m_iTypeOffset), kMixed.m_iCount,
                                pcSection + kMixed.m_iOffset);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReverseFile_009067f0(const int* piCounts, const Mixed_009067f0* const* ppkMixed, char** ppcSections, int iSections)
{
    for (int i = 0; i < iSections; ++i)
    {
        if (ppkMixed[i])
            ReverseSection_009067f0(piCounts[i], ppkMixed[i], ppcSections, ppcSections[i]);
    }
}
