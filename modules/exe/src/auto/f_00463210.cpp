// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x0047ea50), so the linker picks the calling convention.
// c5d-review: __forceinline says which of the string's steps the original has in line.
// c5d-review: the string's Mid (0x00460650) stands here with its body, under a name of its own; it matches too. The linker has to
// see that it doesn't keep the addresses of the strings it is given, or it reads their text pointers again after every call.
// Writing its result with a constructor in a return statement hides that, so the result is a named object that is filled in.
// Lists the files of a folder that match any of several patterns, which a semicolon separates ("*.dds;*.tga"). Tells how
// many names it added.
#include <stdlib.h>
#include <string.h>

// This file's own copy of the text "*".
// src: EXE [0x009f9e80]
extern const wchar_t g_wszText_009f9e80[];
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// What stands before a string's characters.
// src: SDK (FString.h)
struct StringData_00463210
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The empty string's header; the empty text follows it.
// src: SDK [0x060274cc]
extern "C" StringData_00463210 s_FStringWInitData;

// The same string as other files name it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);
    // src: SDK (FString.h) [0x00461540]
    void Copy(int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h) [0x0045e2e0]
    const String_0045e270& operator=(const wchar_t* pszText);
    // src: SDK (FString.h) [0x004619a0]
    static void __stdcall FixSlashes(String_0045e270* pString, bool bAddLast);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(int iLength);
};
// src: GUESS (confidence: low)
class TextResult_00461750;
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x00460650]
    TextResult_00461750 Mid_00460650(int iFirst, int iCount) const;
    // src: SDK (FString.h)
    int GetLength_00463210() const { return GetData_00463210()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline int Find_00463210(wchar_t ch, int iStart) const
    {
        if (iStart < GetLength_00463210() && iStart >= 0)
        {
            const wchar_t* szFound = wcschr(m_pszString + iStart, ch);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // The part up to the next separator, or the rest of the string. iStart becomes the place after the separator, or -1 if
    // there was none.
    // src: GUESS (confidence: medium)
    TextResult_00461750 GetToken_00463210(wchar_t chSeparator, int& iStart) const;
    // Becomes a copy of another string.
    // src: SDK (FString.h)
    __forceinline void CopyInline_00463210(const FStringW& strSource)
    {
        const int iLength = strSource.GetLength_00463210();
        const wchar_t* szSource = strSource.m_pszString;
        if (iLength < 0 || szSource == m_pszString)
            return;
        if (iLength == 0 || szSource == 0)
        {
            Empty_00463210();
            return;
        }
        ((String_0045e270*)this)->SetLength(iLength);
        memmove(m_pszString, szSource, iLength * sizeof(wchar_t));
        m_pszString[GetLength_00463210()] = 0;
    }

protected:
    // src: SDK (FString.h)
    void Empty_00463210()
    {
        if (GetLength_00463210() != 0)
        {
            m_pszString[0] = 0;
            GetData_00463210()->m_iDataLength = 0;
        }
    }
    // Frees the text; the empty text and fixed buffers stay.
    // src: SDK (FString.h)
    __forceinline void Free_00463210()
    {
        StringData_00463210* pkData = GetData_00463210();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK (FString.h)
    StringData_00463210* GetData_00463210() const { return (StringData_00463210*)m_pszString - 1; }
    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// A string that a function gives back.
// src: SDK (FString.h)
class TextResult_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline TextResult_00461750() {}  // its text is set right after
    // src: SDK (FString.h)
    TextResult_00461750(const TextResult_00461750& strSource);
    // Starts out as a copy of another string.
    // src: GUESS (confidence: medium)
    __forceinline void Construct_00463210(const FStringW& strSource)
    {
        ((String_0045e270*)this)->String_0045e270::String_0045e270((const String_0045e270&)strSource);
    }
    // src: SDK (FString.h)
    __forceinline ~TextResult_00461750() 
    {
        Free_00463210();
        m_pszString = (wchar_t*)(&s_FStringWInitData + 1);
    }
};
__forceinline TextResult_00461750 FStringW::GetToken_00463210(wchar_t chSeparator, int& iStart) const
{
    const int iFirst = iStart;
    iStart = Find_00463210(chSeparator, iFirst);
    if (iStart >= 0)
        return Mid_00460650(iFirst, iStart++ - iFirst);
    return Mid_00460650(iFirst, GetLength_00463210() - iFirst);
}
// A wide string that is a local variable.
// src: SDK (FString.h)
class Path_00463210 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline Path_00463210() { m_pszString = (wchar_t*)(&s_FStringWInitData + 1); }
    // src: SDK (FString.h)
    __forceinline ~Path_00463210() { Free_00463210(); }
    // src: SDK (FString.h)
    __forceinline void operator=(const FStringW& strSource) { CopyInline_00463210(strSource); }
};

// A part of the string: so many characters from a given place on.
// src: SDK (FString.h) [0x00460650]
__declspec(noinline) TextResult_00461750 FStringW::Mid_00460650(int iFirst, int iCount) const
{
    TextResult_00461750 strPart;
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    if (iFirst + iCount > GetLength_00463210())
        iCount = GetLength_00463210() - iFirst;
    if (iFirst > GetLength_00463210())
        iCount = 0;
    if (iFirst == 0 && iCount == GetLength_00463210())
        strPart.Construct_00463210(*this);
    else
    {
        Path_00463210 strResult;
        ((String_0045e270&)strResult).Copy(iCount, m_pszString, iFirst);
        strPart.Construct_00463210(strResult);
    }
    return strPart;
}

// The same string as the lists of file names hold it.
// src: GUESS (confidence: medium)
class FileName_00463bd0;
// A list of file names.
// src: GUESS (confidence: medium)
class TextArray_00463bd0;
// Lists the files of a folder that match one pattern.
// src: GUESS (confidence: low) [0x00463bd0]
int FindFiles_00463bd0(const FileName_00463bd0& strFolder, TextArray_00463bd0* pkFiles,
                       const FileName_00463bd0& strPattern, int iFlags);

// src: GUESS (confidence: medium) [0x00463210]
int FindFilesList_00463210(const wchar_t* szFolder, TextArray_00463bd0* pkFiles, const wchar_t* szPatterns, int iFlags)
{
    Path_00463210 strPattern;
    Path_00463210 strFolder;
    Path_00463210 strPatterns;
    int iCount = 0;
    int iStart = 0;
    (String_0045e270&)strFolder = szFolder;
    String_0045e270::FixSlashes((String_0045e270*)&strFolder, true);
    if (szPatterns && *szPatterns)
        (String_0045e270&)strPatterns = szPatterns;
    else
        (String_0045e270&)strPatterns = g_wszText_009f9e80;
    do
    {
        strPattern = strPatterns.GetToken_00463210(L';', iStart);
        iCount += FindFiles_00463bd0((const FileName_00463bd0&)strFolder, pkFiles, (const FileName_00463bd0&)strPattern, iFlags);
    } while (iStart >= 0);
    return iCount;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int Caller_00463210(const wchar_t* szFolder, TextArray_00463bd0* pkFiles, const wchar_t* szPatterns, int iFlags)
{
    return FindFilesList_00463210(szFolder, pkFiles, szPatterns, iFlags);
}
