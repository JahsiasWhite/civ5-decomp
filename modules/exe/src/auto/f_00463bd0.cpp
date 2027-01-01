// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00463210), so the linker picks the calling convention. It has an
// 8-byte aligned frame, as the real one does.
// c5d-review: __declspec(noinline) and __forceinline say which steps of the vector the original calls and which it has in line. The
// list's Add and the vector's steps stand here with their bodies, because the linker has to see them to pick their registers; they
// match too.
// c5d-review: #pragma comment keeps the ordinary calling convention of the string's Append, which the whole program calls.
// Lists the files of a folder that match a pattern: folders first, then plain files, then the same for the folders
// below it. Tells how many names it added.
#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <vector>

// This file's own copies of texts that exist more than once: "*", "." and "..".
// src: EXE [0x009f9ea0]
extern const wchar_t g_wszText_009f9ea0[];
// src: EXE [0x009f9ea4]
extern const wchar_t g_wszText_009f9ea4[];
// src: EXE [0x009f9eac]
extern const wchar_t g_wszText_009f9eac[];
// src: EXE [0x009f9eb0]
extern const wchar_t g_wszText_009f9eb0[];
// src: EXE [0x009f9eb4]
extern const wchar_t g_wszText_009f9eb4[];
// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
extern "C"
{
    // The empty string's header; the empty text follows it.
    // src: SDK (FString.h) [0x060274cc]
    extern FStringWData_0045e1f0 s_FStringWInitData;
}
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The FireWorks free: small blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_00463bd0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0045e270() {}
    // src: GUESS (confidence: medium) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: SDK (FString.h) [0x0045e360]
    const String_0045e270& operator+=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461930]
    String_0045e270& Append(const wchar_t* wszText);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);
    // src: GUESS (confidence: medium)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

protected:
    // src: GUESS (confidence: medium)
    __forceinline FStringWData_0045e1f0* GetHeader() const { return (FStringWData_0045e1f0*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    __forceinline int GetLength() const { return GetHeader()->m_iDataLength; }
    // Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
    // src: SDK (FString.h)
    __forceinline void SetAt(int iIndex, int iCount, const wchar_t* szText)
    {
        if (iIndex + iCount > GetLength())
        {
            SetLength(iIndex + iCount);
            m_pszData[GetLength()] = 0;
        }
        memmove(m_pszData + iIndex, szText, iCount * sizeof(wchar_t));
    }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};
// FireWorks' wide string as the lists hold it.
// src: GUESS (confidence: medium)
class FileName_00463bd0 : public String_0045e270
{
public:
    // src: SDK (FString.h)
    __forceinline FileName_00463bd0() {}
    // src: SDK (FString.h)
    __forceinline FileName_00463bd0(const FileName_00463bd0& strSource) : String_0045e270(strSource) {}
    // src: SDK (FString.h) [0x004442d0]
    ~FileName_00463bd0();
    // src: SDK (FString.h)
    __forceinline FileName_00463bd0& operator=(const FileName_00463bd0& strSource)
    {
        String_0045e270::operator=(strSource);
        return *this;
    }
};
// The path that the search builds: the same string with its first and last steps in line.
// src: GUESS (confidence: low)
class Path_00463bd0 : public String_0045e270
{
public:
    // src: SDK (FString.h)
    __forceinline Path_00463bd0()
    {
        m_pszData = (wchar_t*)(&s_FStringWInitData + 1);
    }
    // src: SDK (FString.h)
    __forceinline ~Path_00463bd0()
    {
        FStringWData_0045e1f0* pkHeader = GetHeader();
        if (pkHeader != 0 && pkHeader != &s_FStringWInitData && pkHeader->m_bFixed == 0)
            FireFree_00463bd0(pkHeader);
        m_pszData = (wchar_t*)(&s_FStringWInitData + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline const FileName_00463bd0& AsText() const { return *(const FileName_00463bd0*)this; }
    // src: SDK (FString.h)
    __forceinline void operator=(const String_0045e270& strSource) { String_0045e270::operator=(strSource); }
    // src: SDK (FString.h)
    __forceinline void operator+=(const String_0045e270& strSource) { String_0045e270::operator+=(strSource); }
    // src: SDK (FString.h)
    __forceinline void operator+=(const wchar_t* wszText) { Append(wszText); }
    // src: SDK (FString.h)
    __forceinline void operator+=(wchar_t cLetter) { SetAt(GetLength(), 1, &cLetter); }
};
// src: GUESS (confidence: low)
struct Text_004652e0;
// src: GUESS (confidence: low) [0x004652e0]
Text_004652e0* __stdcall FillTexts_004652e0(Text_004652e0* pkFirst, unsigned int uiCount, const Text_004652e0& kValue);
// The same strings as f_00465af0.cpp calls them.
// src: GUESS (confidence: low)
class Text_00465af0;
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
class AlignedAllocator_00463bd0 : public std::allocator<FileName_00463bd0>
{
public:
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef AlignedAllocator_00463bd0 other;  // src: LIB
    };
    // src: LIB [0x004652b0]
    FileName_00463bd0* allocate(size_t uiCount);
    // src: LIB [0x004649a0]
    void deallocate(FileName_00463bd0* pkBlock, size_t uiCount);
};
// src: LIB
typedef std::vector<FileName_00463bd0, AlignedAllocator_00463bd0> Texts_00463bd0;

// The library's steps that are compiled in other files.
// src: LIB [0x00475740]
template <> void Texts_00463bd0::_Xlen();
// src: LIB [0x00465120]
template <> void Texts_00463bd0::reserve(size_type uiCount);
// src: LIB [0x00465af0]
template <> Text_00465af0* std::_Copy_backward_opt(Text_00465af0*, Text_00465af0*, Text_00465af0*, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004659a0]
template <> void std::_Destroy_range(FileName_00463bd0*, FileName_00463bd0*, AlignedAllocator_00463bd0&,
    std::_Nonscalar_ptr_iterator_tag);
// The vector's steps, as calls of those.
// src: LIB
template <>
__forceinline FileName_00463bd0* Texts_00463bd0::_Ufill(FileName_00463bd0* pkFirst, size_type uiCount,
    const FileName_00463bd0& strValue)
{
    return (FileName_00463bd0*)FillTexts_004652e0((Text_004652e0*)pkFirst, uiCount, (const Text_004652e0&)strValue);
}
// The library's loop of its copy to raw storage.
// src: LIB
__forceinline FileName_00463bd0* CopyToNew_00463bd0(FileName_00463bd0* pkFirst, FileName_00463bd0* pkLast, FileName_00463bd0* pkTo,
    AlignedAllocator_00463bd0&)
{
    for (; pkFirst != pkLast; ++pkTo, ++pkFirst)
        new ((void*)pkTo) FileName_00463bd0(*pkFirst);
    return pkTo;
}
// src: LIB [0x00465b60]
template <>
__declspec(noinline) FileName_00463bd0* stdext::_Unchecked_uninitialized_move(FileName_00463bd0* pkFirst,
    FileName_00463bd0* pkLast, FileName_00463bd0* pkTo, AlignedAllocator_00463bd0& kAllocator)
{
    return CopyToNew_00463bd0(pkFirst, pkLast, pkTo, kAllocator);
}
// src: LIB
template <> template <>
__forceinline FileName_00463bd0* Texts_00463bd0::_Umove(FileName_00463bd0* pkFirst, FileName_00463bd0* pkLast,
    FileName_00463bd0* pkTo)
{
    return stdext::_Unchecked_uninitialized_move(pkFirst, pkLast, pkTo, _Alval);
}
// src: LIB
template <>
__forceinline FileName_00463bd0* stdext::_Unchecked_move_backward(FileName_00463bd0* pkFirst,
    FileName_00463bd0* pkLast, FileName_00463bd0* pkTo)
{
    return (FileName_00463bd0*)std::_Copy_backward_opt((Text_00465af0*)pkFirst, (Text_00465af0*)pkLast, (Text_00465af0*)pkTo,
        std::_Iter_random(pkFirst, pkTo), std::_Ptr_cat(pkFirst, pkTo), std::_Range_checked_iterator_tag());
}
// The library's step that sets elements to a value.
// src: LIB [0x00465970]
template <>
__declspec(noinline) void std::fill(FileName_00463bd0* pkFirst, FileName_00463bd0* pkLast,
    const FileName_00463bd0& strValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        *pkFirst = strValue;
}
// The list of file names that a search fills: it can also grow by a fixed step.
// src: GUESS (confidence: medium)
class TextArray_00463bd0 : public Texts_00463bd0
{
public:
    // Adds a text and returns its place.
    // src: GUESS (confidence: medium) [0x00464f00]
    __declspec(noinline) int Add(const FileName_00463bd0& strText)
    {
        if (m_iGrow != 0 && capacity() == size())
            reserve(size() + m_iGrow);
        Append(strText);
        return size() - 1;
    }

private:
    // src: LIB
    __forceinline void Append(const FileName_00463bd0& strText)
    {
        if (size() < capacity())
        {
            FileName_00463bd0* pkLast = _Mylast;
            new ((void*)pkLast) FileName_00463bd0(strText);
            _Mylast = pkLast + 1;
        }
        else
            _Insert_n(end(), 1, strText);
    }

    int m_iGrow;  // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00463bd0]
int FindFiles_00463bd0(const FileName_00463bd0& strFolder, TextArray_00463bd0* pkFiles,
                       const FileName_00463bd0& strPattern, int iFlags)
{
    Path_00463bd0 strPath;
    int iCount = 0;
    WIN32_FIND_DATAW kData;
    if ((iFlags & 2) == 0)
    {
        strPath = strFolder;
        strPath += strPattern;
        HANDLE hFind = FindFirstFileW(strPath.c_str(), &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0
                    && (kData.dwFileAttributes & (FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == 0
                    && wcscmp(kData.cFileName, g_wszText_009f9ea0) != 0
                    && wcscmp(kData.cFileName, g_wszText_009f9ea4) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += L'\\';
                    pkFiles->Add(strPath.AsText());
                    ++iCount;
                }
            } while (FindNextFileW(hFind, &kData));
            FindClose(hFind);
        }
    }
    if ((iFlags & 1) == 0)
    {
        strPath = strFolder;
        strPath += strPattern;
        HANDLE hFind = FindFirstFileW(strPath.c_str(), &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    pkFiles->Add(strPath.AsText());
                    ++iCount;
                }
            } while (FindNextFileW(hFind, &kData));
            FindClose(hFind);
        }
    }
    if ((iFlags & 4) != 0)
    {
        strPath = strFolder;
        strPath += g_wszText_009f9eac;
        HANDLE hFind = FindFirstFileW(strPath.c_str(), &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == FILE_ATTRIBUTE_DIRECTORY
                    && wcscmp(kData.cFileName, g_wszText_009f9eb0) != 0
                    && wcscmp(kData.cFileName, g_wszText_009f9eb4) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += L'\\';
                    iCount += FindFiles_00463bd0(strPath.AsText(), pkFiles, strPattern, iFlags);
                }
            } while (FindNextFileW(hFind, &kData));
            FindClose(hFind);
        }
    }
    return iCount;
}

// src: GUESS (confidence: low)
void UsePaths_00463bd0(const FileName_00463bd0** ppPaths);

// src: GUESS (confidence: low)
__declspec(dllexport) int AlignedCaller_00463bd0(const FileName_00463bd0* pkFolder, TextArray_00463bd0* pkFiles,
                                                 const FileName_00463bd0* pkPattern, int iFlags)
{
    __declspec(align(8)) const FileName_00463bd0* apPaths[2];
    apPaths[0] = pkFolder;
    apPaths[1] = pkPattern;
    UsePaths_00463bd0(apPaths);
    return FindFiles_00463bd0(*pkFolder, pkFiles, *pkPattern, iFlags);
}
// Names called from all over the program keep the ordinary calling convention.
#pragma comment(linker, "/include:?Append@String_0045e270@@QAEAAV1@PB_W@Z")
