// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the function's ordinary calling convention.
// Makes a wide string a copy of part of a text: so many characters from a given place on.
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
    // src: GUESS (confidence: medium) [0x00461540]
    void Copy(int iCount, const wchar_t* pszText, int iFirst);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    FStringWData_0045e1f0* GetHeader() const { return (FStringWData_0045e1f0*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iDataLength; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iDataLength = 0;
        }
    }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::Copy(int iCount, const wchar_t* pszText, int iFirst)
{
    if (iCount < 0 || iFirst < 0 || pszText == m_pszData)
        return;
    if (iCount == 0 || pszText == 0)
        Empty();
    else
    {
        SetLength(iCount);
        memmove(m_pszData, pszText + iFirst, iCount * sizeof(wchar_t));
        m_pszData[GetLength()] = 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00461540(String_0045e270* pString, const wchar_t* pszText, int iCount, int iFirst, const String_0045e270** ppOut)
{
    __declspec(align(8)) const String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = pString + 1;
    pString->Copy(iCount, pszText, iFirst);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(const String_0045e270**)apStrings;
    ppOut[2] = (const String_0045e270*)apStrings;
}
#pragma comment(linker, "/include:?Copy@String_0045e270@@QAEXHPB_WH@Z")
