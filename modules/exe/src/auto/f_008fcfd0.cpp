// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x00904940), so the linker picks the calling convention.
// Packs a number into 16 bits: a sign, 5 bits of exponent and 10 bits of mantissa (Granny's 16-bit reals).

// src: GUESS (confidence: medium) [0x008fcfd0]
unsigned short PackReal16_008fcfd0(float fValue)
{
    const float fCopy = fValue;
    const unsigned int uiBits = *(const unsigned int*)&fCopy;
    int iExponent = (int)((uiBits >> 23) & 0xff) - 127;
    int iPacked = iExponent + 15;
    const int iSign = (uiBits >> 16) & 0x8000;
    int iMantissa = uiBits & 0x7fffff;
    if (iPacked > 30)
    {
        // Too large, infinite, or not a number, which has to keep a bit of its mantissa.
        if (iExponent == 128 && iMantissa != 0)
        {
            iMantissa >>= 13;
            if (iMantissa == 0)
                iMantissa = 1;
            return (unsigned short)(iMantissa | iSign | 0x7c00);
        }
        return (unsigned short)(iSign | 0x7c00);
    }
    if (iPacked < -10)
        return (unsigned short)iSign;
    if (iPacked <= 0)
    {
        iMantissa = (iMantissa | 0x800000) >> (1 - iPacked);
        return (unsigned short)(((iMantissa + 0x1000) >> 13) | iSign);
    }
    iMantissa += 0x1000;
    if (iMantissa & 0x800000)
    {
        iMantissa = 0;
        ++iPacked;
    }
    return (unsigned short)((iMantissa >> 13) | (iPacked << 10) | iSign);
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallPackReal16_008fcfd0(const float* pfFrom, unsigned short* pusTo)
{
    *pusTo = PackReal16_008fcfd0(pfFrom[0] * pfFrom[1]);
}
