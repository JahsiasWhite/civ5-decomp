// c5d-cflags: -/EHsc +/GL
// c5d-review: the exported caller only stands in for the real one (0x009067a0), so the linker picks the calling convention.
// c5d-review: iUnused is never used, and the stand-in's local is aligned to 8 bytes with its address going outside: the
// original saves all registers before the early exits, as for an 8-byte aligned frame; these stand for what the compiler
// dropped.
// c5d-review: IsMagic is the function of f_00906460.cpp: the original has it in the same file, and it takes registers.
// Finds the pointer size and byte order of a Granny file by its magic value (granny_file_format.cpp).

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

// src: GUESS (confidence: medium)
struct Platform_00906560
{
    const Magic_00906460* m_pkMagic;  // src: GUESS (confidence: medium)
    int m_iPointerBits;               // 32 or 64, src: GUESS (confidence: medium)
    bool m_bLittleEndian;             // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00b43fe8]
extern Platform_00906560 g_akPlatforms_00906560[4];
// The magic value of old files.
// src: GUESS (confidence: medium) [0x00a05af4]
extern const Magic_00906460 g_kOldMagic_00a05af4;
// "Magic value (0x%x, 0x%x, 0x%x, 0x%x) doesn't match any known file format"
// src: EXE [0x00a05bd0]
extern const char g_szFormat_00a05bd0[];
// "granny_file_format.cpp"
// src: EXE [0x00a05bb4]
extern const char g_szFile_00a05bb4[];
// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium) [0x009065c0]
static __declspec(noinline) bool GetPlatform_009065c0(const Magic_00906460& kMagic, int* piPointerBits, bool* pbLittleEndian)
{
    __declspec(align(8)) int iUnused;
    bool bReversed;
    int iPointerBits;
    bool* pbToLittleEndian = pbLittleEndian ? pbLittleEndian : &bReversed;
    int* piToPointerBits = piPointerBits ? piPointerBits : &iPointerBits;
    if (IsMagic_00906460(g_kOldMagic_00a05af4, kMagic, &bReversed))
    {
        *piToPointerBits = 32;
        *pbToLittleEndian = !bReversed;
        return true;
    }
    for (int i = 0; i < 4; ++i)
    {
        if (IsMagic_00906460(*g_akPlatforms_00906560[i].m_pkMagic, kMagic, &bReversed))
        {
            *piToPointerBits = g_akPlatforms_00906560[i].m_iPointerBits;
            *pbToLittleEndian = g_akPlatforms_00906560[i].m_bLittleEndian;
            return true;
        }
    }
    Report_00915270(2, 17, g_szFile_00a05bb4, 184, g_szFormat_00a05bd0, kMagic.m_auiValue[0], kMagic.m_auiValue[1],
                    kMagic.m_auiValue[2], kMagic.m_auiValue[3]);
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallGetPlatform_009065c0(const Magic_00906460* pkMagic, void (*pfnUse)(int*))
{
    __declspec(align(8)) int iPointerBits;
    bool bLittleEndian;
    pfnUse(&iPointerBits);
    if (GetPlatform_009065c0(*pkMagic, &iPointerBits, &bLittleEndian))
        return bLittleEndian ? iPointerBits : -iPointerBits;
    return 0;
}
