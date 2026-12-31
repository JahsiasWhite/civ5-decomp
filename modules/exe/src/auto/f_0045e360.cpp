// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the function's ordinary calling convention.
// Adds another wide string's text to the end of this one.
#include <string.h>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e360]
    const String_0045e270& operator+=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    FStringWData_0045e1f0* GetHeader() const { return (FStringWData_0045e1f0*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iDataLength; }
    // Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
    // src: SDK (FString.h)
    __forceinline void SetAt(int iIndex, int iCount, const wchar_t* szText)
    {
        if (iCount > 0 && szText)
        {
            if (iIndex + iCount > GetLength())
            {
                SetLength(iIndex + iCount);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iIndex, szText, iCount * sizeof(wchar_t));
        }
    }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

const String_0045e270& String_0045e270::operator+=(const String_0045e270& kOther)
{
    SetAt(GetLength(), kOther.GetLength(), kOther.m_pszData);
    return *this;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0045e360(String_0045e270* pString, const String_0045e270* pOther, const String_0045e270** ppOut)
{
    __declspec(align(8)) const String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = &(*pString += *pOther);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(const String_0045e270**)apStrings;
    ppOut[2] = (const String_0045e270*)apStrings;
}
#pragma comment(linker, "/include:??YString_0045e270@@QAEABV0@ABV0@@Z")
