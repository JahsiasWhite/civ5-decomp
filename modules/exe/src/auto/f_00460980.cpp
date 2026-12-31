// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which the original's register saves show.
// The file name of a path: what follows the last separator, or the drive's colon, or else the whole path.
#include <string.h>

// The same string under the name f_004606f0.cpp and f_0045e270.cpp give it: GetFileName calls their functions by it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& strSource);
    // src: SDK (FString.h) [0x004606f0]
    void Mid(String_0045e270& strResult, int iFirst, int iCount) const;
};

// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: GUESS (confidence: medium)
    __forceinline void MidInline(FStringW& strResult, int iFirst, int iCount) const
    {
        ((const String_0045e270*)this)->Mid((String_0045e270&)strResult, iFirst, iCount);
    }
    // src: SDK (FString.h) [0x00460980]
    void GetFileName(FStringW& strResult, wchar_t chSeparator) const;

protected:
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
    __forceinline int Find(wchar_t ch, int iStart = 0) const
    {
        if (iStart < GetLength() && iStart >= 0)
        {
            const wchar_t* lpsz = wcschr(m_pszString + iStart, ch);
            if (lpsz)
                return lpsz - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    __forceinline int ReverseFind(wchar_t ch, int iEnd) const
    {
        if (iEnd <= GetLength() && iEnd >= 0)
        {
            const wchar_t chSaved = m_pszString[iEnd];
            m_pszString[iEnd] = 0;
            const wchar_t* lpsz = wcsrchr(m_pszString, ch);
            m_pszString[iEnd] = chSaved;
            if (lpsz)
                return lpsz - m_pszString;
        }
        return -1;
    }

    // src: SDK (FString.h)
    wchar_t* m_pszString;
};

void FStringW::GetFileName(FStringW& strResult, wchar_t chSeparator) const
{
    const int iAt = ReverseFind(chSeparator, GetLength());
    if (iAt == -1)
    {
        const int iColon = Find(L':');
        if (iColon != -1)
        {
            const int iFirst = iColon + 1;
            MidInline(strResult, iFirst, GetLength() - iFirst);
        }
        else
            (String_0045e270&)strResult = *(const String_0045e270*)this;
    }
    else
    {
        const int iFirst = iAt + 1;
        MidInline(strResult, iFirst, GetLength() - iFirst);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00460980(const FStringW* pkString, FStringW* pkResult, const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkString;
    apPlaces[1] = pkResult;
    pkString->GetFileName(*pkResult, L'\\');
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
}
