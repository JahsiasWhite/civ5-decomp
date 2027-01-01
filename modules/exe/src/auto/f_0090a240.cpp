// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00909c30), so the compiler picks the calling convention.
// How a part of an object wants to be handled, from its flags.

// src: GUESS (confidence: low)
struct Part_0090a240
{
    char m_ac00[0x68];        // src: GUESS (confidence: low)
    unsigned short m_usFlags; // +0x68, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x0090a240]
static int GetMode_0090a240(const Part_0090a240* pkPart)
{
    unsigned short usFlags = pkPart->m_usFlags;
    if (usFlags & 1)
        return 1;
    else if (usFlags & 4)
        return 2;
    else
        return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void GetModes_0090a240(Part_0090a240** ppkParts, int iParts, int* piModes)
{
    for (int i = 0; i < iParts; ++i)
        piModes[i] = GetMode_0090a240(ppkParts[i]);
}
