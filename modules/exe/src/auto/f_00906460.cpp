// c5d-cflags: -/EHsc -/GL
// c5d-review: the exported caller only stands in for the real one (0x009065c0), so the linker picks the calling convention.
// Tells whether a Granny file starts with the wanted magic value, as it is or with the bytes of each number reversed.

// src: GUESS (confidence: medium)
struct Magic_00906460
{
    unsigned int m_auiValue[4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
__forceinline unsigned int Reverse_00906460(unsigned int ui)
{
    return (((ui & 0xff0000) | (ui >> 16)) >> 8) | (((ui & 0xff00) | (ui << 16)) << 8);
}
// src: GUESS (confidence: medium)
__forceinline bool AreEqual_00906460(unsigned int uiSize, const void* pA, const void* pB)
{
    const unsigned char* pucA = (const unsigned char*)pA;
    const unsigned char* pucB = (const unsigned char*)pB;
    while (uiSize--)
    {
        if (*pucA++ != *pucB++)
            return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x00906460]
static __declspec(noinline) bool IsMagic_00906460(const Magic_00906460& kFound, const Magic_00906460& kWanted, bool* pbReversed)
{
    if (AreEqual_00906460(sizeof(Magic_00906460), &kWanted, &kFound))
    {
        if (pbReversed)
            *pbReversed = false;
        return true;
    }
    bool bReversed = true;
    for (int i = 0; i < 4; ++i)
    {
        if (kWanted.m_auiValue[i] != Reverse_00906460(kFound.m_auiValue[i]))
            bReversed = false;
    }
    if (pbReversed)
        *pbReversed = bReversed;
    return bReversed;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallIsMagic_00906460(const Magic_00906460& kFound, const Magic_00906460& kWanted, bool* pbReversed)
{
    return IsMagic_00906460(kFound, kWanted, pbReversed);
}
