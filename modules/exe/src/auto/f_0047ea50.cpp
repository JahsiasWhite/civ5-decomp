// c5d-cflags: -/EHsc +/GS-
// c5d-review: __forceinline says which of the string's and the lists' steps the original has in line.
// c5d-review: the string's CutEnd (0x0045e420) stands here with its body, under a name of its own and with
// __declspec(noinline): the original calls it, while the linker puts the copy in f_00483610.cpp in line. It matches too.
// c5d-review: the exported caller only stands in for the real ones. It gives the linker a caller with an 8-byte aligned frame,
// which shows in where the original saves its registers.
// Looks for the files of a folder that match some patterns, and keeps their names without the folder in front.
#include <string.h>
#include <vector>

// What stands before a string's characters.
// src: SDK (FString.h)
struct StringData_0047ea50
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The string's assignments, under the name other files give them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: SDK (FString.h) [0x0045e2e0]
    const String_0045e270& operator=(const wchar_t* pszText);
    // Makes every slash of a path a backslash and, if asked to, puts one at the end.
    // src: GUESS (confidence: medium) [0x004619a0]
    static void __stdcall FixSlashes(String_0045e270* pString, bool bAddLast);
};
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline int GetLength_0047ea50() const { return GetData_0047ea50()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline const wchar_t* c_str_0047ea50() const { return m_pszString; }
    // src: SDK (FString.h)
    __forceinline void Empty_0047ea50()
    {
        if (GetLength_0047ea50() != 0)
        {
            m_pszString[0] = 0;
            GetData_0047ea50()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void SetLength_0047ea50(size_t iLength)
    {
        if (iLength == 0)
            Empty_0047ea50();
        else if (iLength > 0)
        {
            if ((int)iLength > GetData_0047ea50()->m_iAllocLength)
                Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
            GetData_0047ea50()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
    // Takes characters out.
    // src: GUESS (confidence: medium)
    __forceinline void Delete_0047ea50(int iIndex, int iCount)
    {
        if (iIndex + iCount > GetLength_0047ea50())
            iCount = GetLength_0047ea50() - iIndex;
        const int iLength = GetLength_0047ea50();
        if (iIndex == 0 && iCount == iLength)
            Empty_0047ea50();
        else if (iCount > 0 && iLength > 0)
        {
            memmove(m_pszString + iIndex, m_pszString + iIndex + iCount, (iLength - iIndex - iCount) * sizeof(wchar_t));
            CutEnd_0047ea50(iCount);
        }
    }
    // src: SDK (FString.h)
    __forceinline void FreeExtra_0047ea50()
    {
        if (!GetData_0047ea50()->m_bFixed)
            SetLength_0047ea50(GetLength_0047ea50());
    }
    // Takes characters off the end.
    // src: GUESS (confidence: medium) [0x0045e420]
    __declspec(noinline) void CutEnd_0047ea50(int iCount) { SetLength_0047ea50(GetLength_0047ea50() - iCount); }

protected:
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h)
    __forceinline StringData_0047ea50* GetData_0047ea50() const { return (StringData_0047ea50*)m_pszString - 1; }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};

// src: GUESS (confidence: low)
class TextArray_00463bd0;
// Lists the files of a folder that match any of several patterns; tells how many names it added.
// src: GUESS (confidence: medium) [0x00463210]
int FindFilesList_00463210(const wchar_t* szFolder, TextArray_00463bd0* pkFiles, const wchar_t* szPatterns, int iFlags);

// src: GUESS (confidence: low)
struct Iter_00477590
{
    // src: GUESS (confidence: low)
    Iter_00477590() {}
    // src: GUESS (confidence: low)
    Iter_00477590(int* piNode) : m_piNode(piNode) {}
    int* m_piNode;  // src: GUESS (confidence: low)
};
// A list of strings.
// src: GUESS (confidence: low)
class List_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize_0047ea50() const { return m_piLast - m_piFirst; }
    // src: GUESS (confidence: low)
    __forceinline FStringW& At_0047ea50(unsigned int ui) { return ((FStringW*)m_piFirst)[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Clear_0047ea50() { Erase(Iter_00477590(m_piFirst), Iter_00477590(m_piLast)); }

private:
    // src: GUESS (confidence: low) [0x00478110]
    Iter_00477590 Erase(Iter_00477590 kFirst, Iter_00477590 kLast);
    int m_i0;        // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;   // src: GUESS (confidence: low)
    int* m_piEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <typename T>
class Allocator_00478440 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00478440<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00478440() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00478440(const Allocator_00478440<U>&) {}
};
// src: GUESS (confidence: low)
struct Elem_00478440
{
    // src: GUESS (confidence: low)
    Elem_00478440() : m_i0(0) {}
    int m_i0;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Elem_00478440, Allocator_00478440<Elem_00478440> > Elems_00478440;
// src: LIB [0x00478080]
template <> void Elems_00478440::resize(size_type);

// One bit for each name.
// src: GUESS (confidence: medium)
class Bits_0047ea50
{
public:
    // src: GUESS (confidence: medium)
    __forceinline void Clear_0047ea50() { m_uiBits = 0; }
    // src: GUESS (confidence: medium)
    __forceinline void SetSize_0047ea50(unsigned int uiBits)
    {
        m_uiBits = uiBits;
        if (uiBits)
            m_kWords.resize((uiBits >> 5) + 1);
    }

    Elems_00478440 m_kWords;  // src: GUESS (confidence: medium)
    unsigned int m_uiBits;    // src: GUESS (confidence: medium), +0x10
};

// Looks for files in a folder; other files name this class Console_00477590 too.
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: medium) [0x0047ea50]
    unsigned int Search(const wchar_t* szFolder, const wchar_t* szPatterns, int iFlags);

private:
    Bits_0047ea50 m_kBits;      // src: GUESS (confidence: medium)
    FStringW m_strFolder;       // src: GUESS (confidence: medium), +0x14
    FStringW m_strPath;         // src: GUESS (confidence: medium), +0x18
    List_00477590 m_kNames;     // src: GUESS (confidence: medium), +0x1c
    int m_i2c;                  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;   // src: GUESS (confidence: medium), +0x30
};

unsigned int Console_00477590::Search(const wchar_t* szFolder, const wchar_t* szPatterns, int iFlags)
{
    (String_0045e270&)m_strFolder = szFolder;
    String_0045e270::FixSlashes((String_0045e270*)&m_strFolder, true);
    (String_0045e270&)m_strPath = (const String_0045e270&)m_strFolder;
    m_kNames.Clear_0047ea50();
    FindFilesList_00463210(m_strFolder.c_str_0047ea50(), (TextArray_00463bd0*)&m_kNames, szPatterns, iFlags);
    m_uiCurrent = m_kNames.GetSize_0047ea50();
    for (unsigned int ui = 0; ui < m_kNames.GetSize_0047ea50(); ++ui)
    {
        m_kNames.At_0047ea50(ui).Delete_0047ea50(0, m_strFolder.GetLength_0047ea50());
        m_kNames.At_0047ea50(ui).FreeExtra_0047ea50();
    }
    m_kBits.Clear_0047ea50();
    if ((iFlags & 8) && m_kNames.GetSize_0047ea50() != 0)
        m_kBits.SetSize_0047ea50(m_kNames.GetSize_0047ea50());
    return m_kNames.GetSize_0047ea50();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0047ea50(Console_00477590* pkSearch, const wchar_t* const* ppText, int iFlags, void (*pfnUse)(unsigned int*))
{
    __declspec(align(8)) unsigned int auiCounts[2];
    pfnUse(auiCounts);
    auiCounts[0] = pkSearch->Search(ppText[0], ppText[1], iFlags);
    pfnUse(auiCounts);
}
