// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f85f0), so the linker picks the calling convention.
// c5d-review: __restrict on the new entry is a guess; without it the compiler keeps the two copies apart.
// Notes that a pointer in a Granny file, which is being converted for another platform, leads to a certain place.

// A place in a file.
// src: GUESS (confidence: medium)
struct Place_008f65d0
{
    unsigned int m_uiSection;  // src: GUESS (confidence: medium)
    unsigned int m_uiKind;     // src: GUESS (confidence: low)
    unsigned int m_uiOffset;   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Fixup_008f65d0
{
    Place_008f65d0 m_kFrom;  // src: GUESS (confidence: medium)
    Place_008f65d0 m_kTo;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Conversion_008f65d0
{
    int m_ai00[7];               // src: GUESS (confidence: low)
    Fixup_008f65d0* m_pkFixups;  // src: GUESS (confidence: medium)
    int m_iFixups;               // src: GUESS (confidence: medium)
    int m_iMaxFixups;            // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008f65d0]
static void AddFixup_008f65d0(Conversion_008f65d0* pkConversion, const Place_008f65d0& rkFrom, const Place_008f65d0& rkTo)
{
    if (pkConversion->m_iFixups < pkConversion->m_iMaxFixups)
    {
        Fixup_008f65d0* __restrict pkFixup = &pkConversion->m_pkFixups[pkConversion->m_iFixups++];
        pkFixup->m_kFrom = rkFrom;
        pkFixup->m_kTo = rkTo;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallAddFixup_008f65d0(Conversion_008f65d0* pkConversion, bool (*pfnFind)(Conversion_008f65d0*, Place_008f65d0*),
                                                const Place_008f65d0* pkFrom, int iOffset)
{
    Place_008f65d0 kTo;
    if (!pfnFind(pkConversion, &kTo))
        return 0;
    Place_008f65d0 kFrom = *pkFrom;
    kFrom.m_uiOffset += iOffset;
    AddFixup_008f65d0(pkConversion, kFrom, kTo);
    Place_008f65d0 kNext = *pkFrom;
    kNext.m_uiOffset += pkConversion->m_ai00[1];
    AddFixup_008f65d0(pkConversion, kNext, kTo);
    return pfnFind(pkConversion, 0);
}
