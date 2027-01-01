// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x004914e0). It gives the linker the calling convention and a
// caller with an 8-byte aligned frame, which the original's register saves show.
// The file name of a path: what follows the last backslash, or the drive's colon, or else the whole path.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// What FStringW::Mid returns (f_00461750.cpp).
// src: GUESS (confidence: low)
class TextResult_00461750
{
public:
    // src: SDK (FString.h)
    TextResult_00461750(const TextResult_00461750& strSource);

private:
    // src: SDK (FString.h)
    wchar_t* m_pszString;
};

// FireWorks' wide string (FString.h); only what this file needs. f_00461750.cpp has the rest.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x00460650]
    TextResult_00461750 Mid(int iFirst, int iCount) const;
};

// The same string under the names that f_0045e270.cpp and f_0067e2b0.cpp give it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& strSource);
};
// src: GUESS (confidence: low)
class String_0067e2b0
{
public:
    // src: SDK (FString.h) [0x004442d0]
    void Release();
};

// The header of a wide string's characters.
// src: SDK (FString.h)
struct FStringWData_00460880
{
    // src: SDK (FString.h)
    wchar_t* StringData() { return (wchar_t*)(this + 1); }

    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The shared empty string's header; its characters come right after it.
// src: SDK (FString.h) [0x060274cc]
extern "C" FStringWData_00460880 s_FStringWInitData;

// The same string, with the functions that the original has inlined here.
// src: GUESS (confidence: low)
class FileName_00460880;
// src: GUESS (confidence: low)
class Path_00460880
{
public:
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        FStringWData_00460880* pkData = GetData();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK (FString.h) [0x00460880]
    FileName_00460880 GetFileName() const;

protected:
    // Leaves the text unset, for the class derived from this one.
    // src: GUESS (confidence: low)
    __forceinline Path_00460880() {}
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
    __forceinline int ReverseFind(wchar_t ch) const { return ReverseFind(ch, GetLength()); }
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
    FStringWData_00460880* GetData() const { return ((FStringWData_00460880*)m_pszString) - 1; }

    // src: SDK (FString.h)
    wchar_t* m_pszString;
};

// The same string with its constructors.
// src: GUESS (confidence: low)
class FileName_00460880 : public Path_00460880
{
public:
    // src: SDK (FString.h)
    __forceinline FileName_00460880() { m_pszString = (&s_FStringWInitData)->StringData(); }
    // src: SDK (FString.h)
    FileName_00460880(const FileName_00460880& strSource);
    // src: SDK (FString.h) [0x004442d0]
    ~FileName_00460880();
    // src: SDK (FString.h)
    __forceinline void Set(const void* pkSource) { *(String_0045e270*)this = *(const String_0045e270*)pkSource; }
};

FileName_00460880 Path_00460880::GetFileName() const
{
    FileName_00460880 strResult;
    const int iAt = ReverseFind(L'\\');
    if (iAt == -1)
    {
        const int iColon = Find(L':');
        if (iColon != -1)
        {
            const int iFirst = iColon + 1;
            const TextResult_00461750& strPart = ((const FStringW*)this)->Mid(iFirst, GetLength() - iFirst);
            strResult.Set(&strPart);
            ((String_0067e2b0&)strPart).Release();
        }
        else
            strResult.Set(this);
    }
    else
    {
        const int iFirst = iAt + 1;
        const TextResult_00461750& strPart = ((const FStringW*)this)->Mid(iFirst, GetLength() - iFirst);
        strResult.Set(&strPart);
        ((Path_00460880&)strPart).Release();
    }
    return strResult;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int AlignedCaller_00460880(const Path_00460880* pkPath, const void** ppOut)
{
    __declspec(align(8)) const void* apPlaces[2];
    apPlaces[0] = pkPath;
    apPlaces[1] = ppOut;
    const FileName_00460880& strName = pkPath->GetFileName();
    ppOut[0] = apPlaces[0];
    ppOut[1] = *(const void**)apPlaces;
    ppOut[2] = apPlaces;
    ((Path_00460880&)strName).Release();
    return 0;
}
