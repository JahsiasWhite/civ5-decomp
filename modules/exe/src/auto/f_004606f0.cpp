// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the function's ordinary calling convention.
// Copies part of a wide string into another one: so many characters from a given place on, cut to what there is.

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
    // src: GUESS (confidence: medium) [0x004606f0]
    void Mid(String_0045e270& kOut, int iFirst, int iCount) const;
    // src: GUESS (confidence: medium) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461540]
    void Copy(int iCount, const wchar_t* pszText, int iFirst);

private:
    // src: GUESS (confidence: medium)
    int GetLength() const { return ((FStringWData_0045e1f0*)m_pszData - 1)->m_iDataLength; }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::Mid(String_0045e270& kOut, int iFirst, int iCount) const
{
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    if (iFirst + iCount > GetLength())
        iCount = GetLength() - iFirst;
    if (iFirst > GetLength())
        iCount = 0;
    if (iFirst == 0 && iCount == GetLength())
        kOut = *this;
    else
        kOut.Copy(iCount, m_pszData, iFirst);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_004606f0(const String_0045e270* pString, String_0045e270* pOut, int iFirst, int iCount, const String_0045e270** ppOut)
{
    __declspec(align(8)) const String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = pString + 1;
    pString->Mid(*pOut, iFirst, iCount);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(const String_0045e270**)apStrings;
    ppOut[2] = (const String_0045e270*)apStrings;
}
#pragma comment(linker, "/include:?Mid@String_0045e270@@QBEXAAV1@HH@Z")
