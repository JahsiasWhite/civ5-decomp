// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// c5d-review: the stand-in's local is aligned to 8 bytes and its address goes outside: the original saves its registers before
// the check, as functions do whose callers have an 8-byte aligned frame.
// c5d-review: the unused aligned local stands in for the aligned frame of 0x00915270, which has no source yet.
// Turns a 16-bit float into a 32-bit one (granny_float16.cpp).

// "Output"
// src: EXE [0x009fe78c]
extern const char g_szOutput_009fe78c[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fe794]
extern const char g_szNullFormat_009fe794[];
// "..\\granny_float16.cpp"
// src: EXE [0x009fe7b4]
extern const char g_szFile_009fe7b4[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// The bits of the 32-bit float for those of a 16-bit one.
// src: GUESS (confidence: medium)
static __forceinline unsigned int WidenBits_008fd080(unsigned short usHalf)
{
    const unsigned int uiSign = (usHalf >> 15) << 31;
    const unsigned int uiExponent = (usHalf >> 10) & 0x1f;
    unsigned int uiMantissa = usHalf & 0x3ff;
    if (uiExponent == 0)
    {
        if (uiMantissa == 0)
            return uiSign;
        int iShift = 0;
        while (!(uiMantissa & 0x400))
        {
            uiMantissa *= 2;
            ++iShift;
        }
        uiMantissa &= ~0x400;
        return uiSign | ((113 - iShift) << 23) | (uiMantissa << 13);
    }
    if (uiExponent == 31)
        return uiSign | 0x7f800000 | (uiMantissa << 13);
    return uiSign | ((uiExponent + 112) << 23) | (uiMantissa << 13);
}

// src: GUESS (confidence: medium) [0x008fd080]
void HalfToFloat_008fd080(unsigned short usHalf, float* pfOutput)
{
    __declspec(align(8)) int aiUnused[2];
    if (pfOutput == 0)
    {
        Report_00915270(3, 33, g_szFile_009fe7b4, 131, g_szNullFormat_009fe794, g_szOutput_009fe78c);
        return;
    }
    const unsigned int uiBits = WidenBits_008fd080(usHalf);
    *(unsigned int*)pfOutput = uiBits;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void HalvesToFloats_008fd080(const unsigned short* pusHalves, float* pfOutput, int iCount, void (*pfnUse)(float*))
{
    __declspec(align(8)) float fLast;
    for (int i = 0; i < iCount; ++i)
        HalfToFloat_008fd080(pusHalves[i], pfOutput + i);
    HalfToFloat_008fd080(pusHalves[iCount], &fLast);
    pfnUse(&fLast);
}
