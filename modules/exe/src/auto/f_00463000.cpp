// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps 5 functions, which only other files call.
// Lists the files of a folder that match a pattern: folders first, then plain files, then the same for the folders
// below it. Tells how many names it added.
// c5d-review: the aligned local in the string's constructor stands for one that the compiler dropped (as in
// f_0040a6b0.cpp), and the linker comment at the end keeps that constructor, as in f_0045e860.cpp.
// c5d-review: three more linker comments keep the engine's string functions 00422de0, 0045fda0 and 00460580 as if called
// from outside: without them the whole program's link drops the last write to the piece of text in the loop.
#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <new>

// This file's own copies of texts that exist more than once: "*.*", "." and "..".
// src: EXE [0x009f9e7c]
extern const char g_szText_009f9e7c[];
// src: EXE [0x009f9e8c]
extern const char g_szText_009f9e8c[];
// src: EXE [0x009f9e90]
extern const char g_szText_009f9e90[];
// src: EXE [0x009f9e94]
extern const char g_szText_009f9e94[];
// src: EXE [0x009f9e98]
extern const char g_szText_009f9e98[];
// src: EXE [0x009f9e9c]
extern const char g_szText_009f9e9c[];
// src: GUESS (confidence: low)
struct Header_0040a570
{
    int m_iCapacity;   // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_s08;       // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
};
// The empty string's header; the string text that follows it is the empty text.
// src: GUESS (confidence: low) [0x060274bc]
extern "C" Header_0040a570 s_kEmpty_0040a570;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The FireWorks free: small blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_004637e0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The engine's string under the names that its functions have elsewhere.
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422d30& operator+=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
class Text_00463000
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00463000& operator=(const char* szText);
};
// src: GUESS (confidence: low)
class String_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x00429410]
    const String_0078e3e0& operator+=(const char* szText);
};
// The same, as f_0045e860.cpp calls it.
// src: GUESS (confidence: low)
class String_0045e860
{
public:
    // src: GUESS (confidence: low)
    String_0045e860(const String_0045e860& kOther);
    // src: GUESS (confidence: low) [0x0045e860]
    String_0045e860 Mid(int iFirst, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0040a570*)m_pszData)[-1].m_iLength; }
    // Gives the characters back, unless they are shared.
    // src: GUESS (confidence: low)
    __forceinline void Free() const
    {
        Header_0040a570* pkHeader = (Header_0040a570*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
            FireFree_004637e0(pkHeader);
        m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }

    mutable char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_004637e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004637e0()
        : m_pszData((char*)(&s_kEmpty_0040a570 + 1)) { __declspec(align(8)) int iUnused = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004637e0()
    {
        Header_0040a570* pkHeader = (Header_0040a570*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
            FireFree_004637e0(pkHeader);
        m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { *(Text_00463000*)this = szText; }
    // Puts the slashes of a path right.
    // src: GUESS (confidence: low) [0x00461a30]
    void FixPath(bool bEnd, bool bCase);
    // src: GUESS (confidence: low)
    __forceinline void Assign(const char* pszText, int iLength)
    {
        if (iLength >= 0 && pszText != m_pszData)
        {
            if (iLength != 0 && pszText != 0)
            {
                Reserve(iLength);
                memmove(m_pszData, pszText, iLength);
                m_pszData[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_pszData[0] = 0;
                ((Header_0040a570*)m_pszData)[-1].m_iLength = 0;
            }
        }
    }
    // src: GUESS (confidence: low)
    __forceinline int Find(char cLetter, int iFrom) const
    {
        if (iFrom < GetLength() && iFrom >= 0)
        {
            const char* pc = strchr(m_pszData + iFrom, cLetter);
            if (pc)
                return pc - m_pszData;
        }
        return -1;
    }
    // The next piece of a list; moves the place behind it, or sets it to -1.
    // src: GUESS (confidence: low)
    __forceinline String_0045e860 Next(char cLetter, int& iPlace) const
    {
        const int iFrom = iPlace;
        iPlace = Find(cLetter, iFrom);
        if (iPlace >= 0)
            return ((const String_0045e860*)this)->Mid(iFrom, iPlace++ - iFrom);
        return ((const String_0045e860*)this)->Mid(iFrom, GetLength() - iFrom);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_004637e0& kOther) { *(String_00422d30*)this = *(const String_00422d30*)&kOther; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_004637e0& kOther) { *(String_00422d30*)this += *(const String_00422d30*)&kOther; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { *(String_0078e3e0*)this += szText; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(char cLetter)
    {
        Write(GetLength(), &cLetter, 1);
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0040a570*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(int iLength) { ((String_0040a570*)this)->Reserve(iLength); }
    // src: GUESS (confidence: low)
    __forceinline void Write(int iPlace, const char* pcText, int iCount)
    {
        if (iPlace + iCount > GetLength())
        {
            Reserve(iPlace + iCount);
            m_pszData[GetLength()] = 0;
        }
        memmove(m_pszData + iPlace, pcText, iCount);
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct String_004650c0;
// The list's strings, as f_004650c0.cpp calls them.
// src: GUESS (confidence: low)
class Vector_004650c0
{
public:
    // src: LIB [0x00465320]
    void _Insert_n(String_004650c0* pWhere, unsigned int uiCount, const String_004650c0& strElem);
};
// src: GUESS (confidence: low)
class List_00464c90
{
public:
    // src: GUESS (confidence: low) [0x00464c90]
    int Add(void* const& pItem);
    // The same, in place.
    // src: GUESS (confidence: low)
    __forceinline void AddInline(const String_004637e0& strItem)
    {
        if (m_iGrow != 0 && GetCapacity() == GetSize())
            Reserve(GetSize() + m_iGrow);
        push_back(strItem);
    }

private:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCapacity);
    // src: LIB
    __forceinline void push_back(const String_004637e0& strElem)
    {
        if ((unsigned int)(m_pkLast - m_pkFirst) < (unsigned int)GetCapacity())
        {
            String_004637e0* pLast = m_pkLast;
            new ((void*)pLast) String_0040a570(*(const String_0040a570*)&strElem);
            m_pkLast = pLast + 1;
        }
        else
        {
            ((Vector_004650c0*)this)->_Insert_n((String_004650c0*)m_pkLast, 1, *(const String_004650c0*)&strElem);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline int GetSize() const { return m_pkLast - m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline int GetCapacity() const { return m_pkFirst == 0 ? 0 : m_pkEnd - m_pkFirst; }

    int m_i0;                     // src: GUESS (confidence: low)
    String_004637e0* m_pkFirst;   // src: GUESS (confidence: low)
    String_004637e0* m_pkLast;    // src: GUESS (confidence: low)
    String_004637e0* m_pkEnd;     // src: GUESS (confidence: low)
    int m_iGrow;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Files_004637e0
{
    int m_i00;              // src: GUESS (confidence: low)
    List_00464c90 m_kList;  // +0x04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004637e0]
int FindFiles_004637e0(const String_004637e0& strFolder, Files_004637e0* pkFiles, const String_004637e0& strPattern,
                       int iFlags)
{
    String_004637e0 strPath;
    int iCount = 0;
    WIN32_FIND_DATAA kData;
    if ((iFlags & 2) == 0)
    {
        strPath = strFolder;
        strPath += strPattern;
        HANDLE hFind = FindFirstFileA(strPath.m_pszData, &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0
                    && (kData.dwFileAttributes & (FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == 0
                    && strcmp(kData.cFileName, g_szText_009f9e8c) != 0 && strcmp(kData.cFileName,
                            g_szText_009f9e90) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += '\\';
                    pkFiles->m_kList.Add(*(void* const*)&strPath);
                    ++iCount;
                }
            } while (FindNextFileA(hFind, &kData));
            FindClose(hFind);
        }
    }
    if ((iFlags & 1) == 0)
    {
        strPath = strFolder;
        strPath += strPattern;
        HANDLE hFind = FindFirstFileA(strPath.m_pszData, &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    pkFiles->m_kList.AddInline(strPath);
                    ++iCount;
                }
            } while (FindNextFileA(hFind, &kData));
            FindClose(hFind);
        }
    }
    if ((iFlags & 4) != 0)
    {
        strPath = strFolder;
        strPath += g_szText_009f9e94;
        HANDLE hFind = FindFirstFileA(strPath.m_pszData, &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) == FILE_ATTRIBUTE_DIRECTORY
                    && strcmp(kData.cFileName, g_szText_009f9e98) != 0 && strcmp(kData.cFileName,
                            g_szText_009f9e9c) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += '\\';
                    iCount += FindFiles_004637e0(strPath, pkFiles, strPattern, iFlags);
                }
            } while (FindNextFileA(hFind, &kData));
            FindClose(hFind);
        }
    }
    return iCount;
}

// The same for a list of patterns with ';' between them.
// src: GUESS (confidence: low) [0x00463000]
int FindFiles_00463000(const char* szFolder, void* pkFiles, const char* szPatterns, int iFlags);

#pragma comment(linker, "/include:??0String_004637e0@@QAE@XZ")
// Three string functions that the whole program calls: named here so that the linker takes them as called from outside.
#pragma comment(linker, "/include:??4Text_00422de0@@QAEAAV0@PBD@Z")
#pragma comment(linker, "/include:?Assign@Text_0045fda0@@QAEXHPBDH@Z")
#pragma comment(linker, "/include:?SetLength@FStringA@@IAEXI@Z")
#pragma comment(linker, "/include:?FindFiles_004637e0@@YAHABVString_004637e0@@PAUFiles_004637e0@@0H@Z")
