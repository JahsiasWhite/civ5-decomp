// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one. It gives the linker a caller with an 8-byte aligned frame,
// which the original's stack layout shows.
// Takes any of the given characters off the end of a wide string.
#include <string.h>

// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class String_0045e270
{
public:
    // A plain member function in the SDK; the original's link-time code generation passes `this` on the stack.
    // src: SDK (FString.h) [0x00460b60]
    static void __stdcall TrimRight(String_0045e270* pkThis, const wchar_t* lpszTargets);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(int iLength);

private:
    // src: SDK (FString.h)
    struct FStringWData
    {
        int m_iAllocLength;        // src: SDK (FString.h)
        int m_iDataLength;         // src: SDK (FString.h)
        unsigned short m_bLocked;  // src: SDK (FString.h)
        unsigned short m_bFixed;   // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    int GetLength() const { return ((const FStringWData*)m_pszString - 1)->m_iDataLength; }

    // src: SDK (FString.h)
    wchar_t* m_pszString;
};

void __stdcall String_0045e270::TrimRight(String_0045e270* pkThis, const wchar_t* lpszTargets)
{
    if (pkThis->GetLength() != 0 && lpszTargets != 0 && (int)wcslen(lpszTargets) > 0)
    {
        wchar_t* psz = pkThis->m_pszString + pkThis->GetLength() - 1;
        wchar_t* pszLast = 0;
        while (psz >= pkThis->m_pszString && wcschr(lpszTargets, *psz))
        {
            pszLast = psz;
            --psz;
        }
        if (pszLast)
            pkThis->SetLength(pszLast - pkThis->m_pszString);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00460b60(String_0045e270* pkString, const wchar_t* lpszTargets, const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkString;
    apPlaces[1] = lpszTargets;
    String_0045e270::TrimRight(pkString, lpszTargets);
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
}
