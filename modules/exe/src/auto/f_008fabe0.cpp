// c5d-cflags: -/GL -/EHsc
// c5d-review: inline assembly for a 64-bit number divided by a 32-bit one.
// c5d-review: the exported caller only stands in for the real ones, so the compiler picks the calling convention.
// Writes a 64-bit number out in any base.

// src: GUESS (confidence: medium)
static __forceinline void Divide_008fabe0(unsigned __int64 ulNumber, unsigned int uiBy, unsigned __int64* pulQuotient, unsigned int* puiRest)
{
    __asm
    {
        push ebx
        mov ecx, uiBy
        mov eax, dword ptr ulNumber[4]
        xor edx, edx
        div ecx
        mov ebx, eax
        mov eax, dword ptr ulNumber
        div ecx
        mov ecx, puiRest
        mov [ecx], edx
        mov ecx, pulQuotient
        mov [ecx], eax
        mov [ecx + 4], ebx
        pop ebx
    }
}
// src: GUESS (confidence: medium)
static __forceinline unsigned int WriteDigit_008fabe0(char* pcTo, unsigned int uiSize, char cDigit)
{
    unsigned int uiWritten = 0;
    if (uiSize > 1)
    {
        *pcTo = cDigit;
        uiWritten = 1;
    }
    return uiWritten;
}

// Returns how many digits it wrote.
// src: GUESS (confidence: medium) [0x008fabe0]
static unsigned int WriteNumber_008fabe0(char* pcTo, unsigned int uiSize, unsigned __int64 ulNumber, unsigned int uiBase, const char* szDigits)
{
    unsigned int uiDone = 0;
    if (ulNumber != 0)
    {
        unsigned __int64 ulLeft = ulNumber;
        while (ulLeft > 0)
        {
            unsigned __int64 ulQuotient;
            unsigned int uiDigit;
            Divide_008fabe0(ulLeft, uiBase, &ulQuotient, &uiDigit);
            ulLeft = ulQuotient;
            uiDone += WriteDigit_008fabe0(pcTo + uiDone, uiSize - uiDone, szDigits[(unsigned char)uiDigit]);
        }
        if (uiDone > 0)
        {
            char* pcFront = pcTo;
            char* pcBack = pcTo + uiDone - 1;
            while (pcFront < pcBack)
            {
                char c = *pcBack;
                *pcBack = *pcFront;
                *pcFront = c;
                ++pcFront;
                --pcBack;
            }
        }
    }
    else
        uiDone = WriteDigit_008fabe0(pcTo, uiSize, szDigits[0]);
    return uiDone;
}
// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallWriteNumber_008fabe0(char* pcTo, int iSize, unsigned __int64 ulNumber, unsigned int uiBase, const char* szDigits)
{
    for (int i = 0; i < 4; ++i)
        pcTo += WriteNumber_008fabe0(pcTo, iSize - i, ulNumber, uiBase, szDigits);
    *pcTo = 0;
}
