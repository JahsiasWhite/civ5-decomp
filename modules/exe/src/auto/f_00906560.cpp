// c5d-review: the exported caller only stands in for the real one (0x009067a0), so the compiler picks the calling convention.
// Finds the magic value of a Granny file section for a size of pointers and a byte order.

// src: GUESS (confidence: medium)
struct Magic_00906560
{
    unsigned int m_auiValue[8];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Platform_00906560
{
    const Magic_00906560* m_pkMagic;  // src: GUESS (confidence: medium)
    int m_iPointerBits;               // 32 or 64, src: GUESS (confidence: medium)
    bool m_bLittleEndian;             // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00b43fe8]
extern Platform_00906560 g_akPlatforms_00906560[4];

// src: GUESS (confidence: medium) [0x00906560]
static bool FindMagic_00906560(int iPointerBits, bool bLittleEndian, Magic_00906560& kMagic)
{
    for (int i = 0; i < 4; ++i)
    {
        if (g_akPlatforms_00906560[i].m_iPointerBits == iPointerBits && g_akPlatforms_00906560[i].m_bLittleEndian == bLittleEndian)
        {
            kMagic = *g_akPlatforms_00906560[i].m_pkMagic;
            return true;
        }
    }
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallFindMagic_00906560(int iPointerBits, bool bLittleEndian, Magic_00906560* pkMagic)
{
    return FindMagic_00906560(iPointerBits, bLittleEndian, *pkMagic) ? iPointerBits : -1;
}
