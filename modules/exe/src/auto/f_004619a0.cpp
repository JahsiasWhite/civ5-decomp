// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows. #pragma comment keeps the function's ordinary calling convention.
// Makes every slash of a path a backslash and, if asked to, puts one at the end when there is none.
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
    // A plain member function in the SDK; the original's link-time code generation passes `this` on the stack.
    // src: GUESS (confidence: medium) [0x004619a0]
    static void __stdcall FixSlashes(String_0045e270* pString, bool bAddLast);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // The last character, or a zero character for an empty string.
    // src: GUESS (confidence: low)
    __forceinline wchar_t GetLast() const { return GetLength() ? m_pszData[GetLength() - 1] : 0; }
    // src: SDK (FString.h)
    __forceinline void Add(wchar_t ch) { SetAt(GetLength(), ch != 0, &ch); }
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

void __stdcall String_0045e270::FixSlashes(String_0045e270* pString, bool bAddLast)
{
    wchar_t* pszEnd = pString->m_pszData + pString->GetLength();
    for (wchar_t* psz = pString->m_pszData; psz < pszEnd; ++psz)
    {
        if (*psz == L'/')
            *psz = L'\\';
    }
    if (bAddLast && pString->GetLast() != L'\\')
        pString->Add(L'\\');
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_004619a0(String_0045e270* pString, bool bAddLast, String_0045e270** ppOut)
{
    __declspec(align(8)) String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = pString + 1;
    String_0045e270::FixSlashes(pString, bAddLast);
    ppOut[0] = apStrings[0];
    ppOut[1] = *(String_0045e270**)apStrings;
    ppOut[2] = (String_0045e270*)apStrings;
}
#pragma comment(linker, "/include:?FixSlashes@String_0045e270@@SGXPAV1@_N@Z")
