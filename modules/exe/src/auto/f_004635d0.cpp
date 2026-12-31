// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps 7 functions, which only other files call.
// Lists the files of a folder (or of its subfolders) that match one or several patterns, in a linked list whose
// elements lie in one array.
// c5d-review: the aligned local in the string's constructor and in the element's destructor stands for one that the
// compiler dropped (as in f_00464c30.cpp), and the linker comments at the end keep those two and the outermost function.
// c5d-review: three more linker comments keep the engine's string functions 00422de0, 0045fda0 and 00460580 as if called
// from outside: without them the whole program's link drops the last write to the piece of text in the loop.
#include <windows.h>
#include <malloc.h>
#include <string.h>
#include <stdlib.h>
#include <new>

// This file's own copies of texts that exist more than once: "*.*", "." and "..".
// src: EXE [0x009f9e84]
extern const char g_szText_009f9e84[];
// src: EXE [0x009f9ebc]
extern const char g_szText_009f9ebc[];
// src: EXE [0x009f9ec0]
extern const char g_szText_009f9ec0[];
// src: EXE [0x009f9ec4]
extern const char g_szText_009f9ec4[];
// src: EXE [0x009f9ec8]
extern const char g_szText_009f9ec8[];
// src: EXE [0x009f9ecc]
extern const char g_szText_009f9ecc[];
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
__forceinline void FireFree_004635d0(void* pBlock)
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

    // Gives the characters back, unless they are shared.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        __declspec(align(8)) int iUnused = 0;
        Header_0040a570* pkHeader = (Header_0040a570*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
            FireFree_004635d0(pkHeader);
        m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }

protected:
    // src: GUESS (confidence: low)
    __forceinline String_0040a570() : m_pszData((char*)(&s_kEmpty_0040a570 + 1)) {}

public:
    char* m_pszData;  // src: GUESS (confidence: low)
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
class Text_00422de0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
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
            FireFree_004635d0(pkHeader);
        m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }

    mutable char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_004637e0
{
public:
    // Puts the slashes of a path right.
    // src: GUESS (confidence: low) [0x00461a30]
    void FixPath(bool bEnd, bool bCase);
};
// src: GUESS (confidence: low)
class String_004635d0 : public String_0040a570
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004635d0() { __declspec(align(8)) int iUnused = 0; }
    // src: GUESS (confidence: low)
    __forceinline String_004635d0(const String_004635d0& kOther) : String_0040a570(kOther) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_004635d0()
    {
        Header_0040a570* pkHeader = (Header_0040a570*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
            FireFree_004635d0(pkHeader);
        m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { *(Text_00422de0*)this = szText; }
    // src: GUESS (confidence: low)
    __forceinline void FixPath(bool bEnd, bool bCase) { ((String_004637e0*)this)->FixPath(bEnd, bCase); }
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
    __forceinline void operator=(const String_004635d0& kOther)
    {
        *(String_00422d30*)this = *(const String_00422d30*)&kOther;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_004635d0& kOther)
    {
        *(String_00422d30*)this += *(const String_00422d30*)&kOther;
    }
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
};


// The FireWorks aligned allocation and its free.
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low)
struct Elem_00464c30;
// src: GUESS (confidence: low)
class Elems_00464c30
{
public:
    // src: GUESS (confidence: low) [0x00464c30]
    void Destroy(Elem_00464c30* pElements, unsigned int uiCount);
};

// The places of an element's neighbours in the array, and whether it is in use.
// src: GUESS (confidence: low)
struct Links_004635d0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiPrevAndUsed;  // src: GUESS (confidence: low)
        struct
        {
            unsigned int m_uiPrev : 31;  // src: GUESS (confidence: low)
            unsigned int m_bUsed : 1;    // src: GUESS (confidence: low)
        };
    };
};
// The attributes that decide whether a file is listed.
// src: GUESS (confidence: low)
enum
{
    SKIPPED_004635d0 = FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM
};

// One element of the list.
// src: GUESS (confidence: low)
struct Node_004635d0 : public Links_004635d0
{
    // src: GUESS (confidence: low)
    __forceinline Node_004635d0(const String_004635d0& strData) : m_strData(strData) {}
    // src: GUESS (confidence: low)
    __forceinline Node_004635d0(const Node_004635d0& kOther)
        : Links_004635d0(kOther), m_strData(kOther.m_strData) {}

    // src: GUESS (confidence: low)
    __forceinline ~Node_004635d0()
    {
        __declspec(align(8)) int iUnused = 0;
        Header_0040a570* pkHeader = (Header_0040a570*)m_strData.m_pszData - 1;
        if (pkHeader != 0 && pkHeader != &s_kEmpty_0040a570 && pkHeader->m_sNoFree == 0)
            FireFree_004635d0(pkHeader);
        m_strData.m_pszData = (char*)(&s_kEmpty_0040a570 + 1);
    }

    String_0040a570 m_strData;       // src: GUESS (confidence: low)
};
// The array that holds the elements.
// src: GUESS (confidence: low)
class Nodes_004635d0
{
public:
    // Adds an element at the end and tells where it is.
    // src: GUESS (confidence: low) [0x00464af0]
    unsigned int Add(const Node_004635d0& kNode);
    // Doubles the room until it is larger than the given count.
    // src: GUESS (confidence: low) [0x00464b40]
    void Grow(unsigned int uiCount);

    Node_004635d0* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
    unsigned int m_uiRoom;     // src: GUESS (confidence: low)
};
// The elements, with a list of the unused ones.
// src: GUESS (confidence: low)
class Pool_004635d0
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0x0fffffff };
    // Puts an element into an unused place, or at the end.
    // src: GUESS (confidence: low) [0x004649c0]
    unsigned int Add(const Node_004635d0& kNode);

    unsigned int m_uiFree;   // src: GUESS (confidence: low)
    unsigned int m_uiUsed;   // src: GUESS (confidence: low)
    Nodes_004635d0 m_kNodes;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_004635d0
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = Pool_004635d0::NONE };
    // Adds a string at the end.
    // src: GUESS (confidence: low) [0x004646b0]
    unsigned int Add(const String_004635d0& strData);
    // Links an element behind another one.
    // src: GUESS (confidence: low) [0x00464a80]
    void Link(unsigned int uiPlace, unsigned int uiPrev);

    Pool_004635d0 m_kPool;   // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;   // src: GUESS (confidence: low)
};

// The list under the name that f_00624120.cpp gives it.
// src: GUESS (confidence: low)
class FoundList_00624120;

// src: GUESS (confidence: low) [0x00463f90]
int FindFiles_00463f90(const String_004635d0& strFolder, List_004635d0* pkFiles, const String_004635d0& strPattern,
                       int iFlags)
{
    String_004635d0 strPath;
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
                    && strcmp(kData.cFileName, g_szText_009f9ebc) != 0 && strcmp(kData.cFileName,
                            g_szText_009f9ec0) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += '\\';
                    pkFiles->Add(strPath);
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
                if ((kData.dwFileAttributes & SKIPPED_004635d0) == 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    pkFiles->Add(strPath);
                    ++iCount;
                }
            } while (FindNextFileA(hFind, &kData));
            FindClose(hFind);
        }
    }
    if ((iFlags & 4) != 0)
    {
        strPath = strFolder;
        strPath += g_szText_009f9ec4;
        HANDLE hFind = FindFirstFileA(strPath.m_pszData, &kData);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & SKIPPED_004635d0) == FILE_ATTRIBUTE_DIRECTORY
                    && strcmp(kData.cFileName, g_szText_009f9ec8) != 0 && strcmp(kData.cFileName,
                            g_szText_009f9ecc) != 0)
                {
                    strPath = strFolder;
                    strPath += kData.cFileName;
                    strPath += '\\';
                    iCount += FindFiles_00463f90(strPath, pkFiles, strPattern, iFlags);
                }
            } while (FindNextFileA(hFind, &kData));
            FindClose(hFind);
        }
    }
    return iCount;
}

// The same for a list of patterns with ';' between them.
// src: GUESS (confidence: low) [0x004635d0]
int FindFiles_004635d0(const char* szFolder, FoundList_00624120* pkFiles, const char* szPatterns, int iFlags);

unsigned int List_004635d0::Add(const String_004635d0& strData)
{
    Node_004635d0 kNode(strData);
    const unsigned int uiPlace = m_kPool.Add(kNode);
    ++m_uiCount;
    const unsigned int uiLast = m_uiLast;
    m_uiLast = uiPlace;
    if (m_uiFirst == NONE)
        m_uiFirst = uiPlace;
    Link(uiPlace, uiLast);
    return uiPlace;
}

unsigned int Pool_004635d0::Add(const Node_004635d0& kNode)
{
    unsigned int uiPlace;
    if (m_uiFree == NONE)
    {
        uiPlace = m_kNodes.m_uiCount;
        const unsigned int uiNew = m_kNodes.Add(kNode);
        Node_004635d0* pkNew = &m_kNodes.m_pkNodes[uiNew];
        pkNew->m_bUsed = 1;
    }
    else
    {
        uiPlace = m_uiFree;
        Node_004635d0* pkNode = &m_kNodes.m_pkNodes[uiPlace];
        m_uiFree = pkNode->m_uiNext;
        pkNode->m_strData.Free();
        new (pkNode) Node_004635d0(kNode);
        pkNode->m_bUsed = 1;
    }
    ++m_uiUsed;
    return uiPlace;
}

void List_004635d0::Link(unsigned int uiPlace, unsigned int uiPrev)
{
    Node_004635d0* pkNode = &m_kPool.m_kNodes.m_pkNodes[uiPlace];
    if (uiPrev == NONE)
    {
        pkNode->m_uiNext = NONE;
        pkNode->m_uiPrev = NONE;
        return;
    }
    Node_004635d0* pkPrev = &m_kPool.m_kNodes.m_pkNodes[uiPrev];
    unsigned int uiNext = pkPrev->m_uiNext;
    pkNode->m_uiPrev = uiPrev;
    pkNode->m_uiNext = uiNext;
    if (pkNode->m_uiNext != NONE)
    {
        const unsigned int uiAfter = pkNode->m_uiNext;
        Node_004635d0* pkNext = &m_kPool.m_kNodes.m_pkNodes[uiAfter];
        pkNext->m_uiPrev = uiPlace;
    }
    pkPrev->m_uiNext = uiPlace;
}

unsigned int Nodes_004635d0::Add(const Node_004635d0& kNode)
{
    if (m_uiCount == m_uiRoom)
        Grow(m_uiRoom);
    new (&m_pkNodes[m_uiCount]) Node_004635d0(kNode);
    return m_uiCount++;
}

// Memory for the elements.
// src: GUESS (confidence: low)
__forceinline void* Allocate_004635d0(unsigned int uiBytes)
{
    void* pBlock = FSBAAllocate((uiBytes + 3) & ~3);
    if (pBlock)
        return pBlock;
    return _aligned_malloc(uiBytes, 4);
}
void Nodes_004635d0::Grow(unsigned int uiCount)
{
    const unsigned int uiOldRoom = m_uiRoom;
    if (m_uiRoom == 0)
        m_uiRoom = 1;
    while (uiCount >= m_uiRoom)
    {
        if (m_uiRoom * 2 < m_uiRoom)
        {
            m_uiRoom = uiCount;
            break;
        }
        m_uiRoom *= 2;
    }
    const unsigned int uiRoom = m_uiRoom;
    if (uiRoom > 0)
    {
        const unsigned int uiBytes = uiRoom * sizeof(Node_004635d0);
        Node_004635d0* pkNodes = (Node_004635d0*)Allocate_004635d0(uiBytes);
        m_uiRoom = uiRoom;
        if (pkNodes)
        {
            for (unsigned int i = 0; i < m_uiCount; ++i)
                new (&pkNodes[i]) Node_004635d0(m_pkNodes[i]);
            Node_004635d0* pkOld = m_pkNodes;
            ((Elems_00464c30*)this)->Destroy((Elem_00464c30*)pkOld, m_uiCount);
            if (!TryFreeSmallObject_0045dc20(pkOld))
                _aligned_free(pkOld);
            m_pkNodes = pkNodes;
            return;
        }
    }
    m_uiRoom = uiOldRoom;
}

#pragma comment(linker, "/include:??0String_004635d0@@QAE@XZ")
#pragma comment(linker, "/include:?Free@String_0040a570@@QAEXXZ")
#pragma comment(linker, "/include:??1Node_004635d0@@QAE@XZ")
#pragma comment(linker, "/include:?FindFiles_004635d0@@YAHPBDPAVFoundList_00624120@@0H@Z")
// Three string functions that the whole program calls: named here so that the linker takes them as called from outside.
#pragma comment(linker, "/include:??4Text_00422de0@@QAEAAV0@PBD@Z")
#pragma comment(linker, "/include:?Assign@Text_0045fda0@@QAEXHPBDH@Z")
#pragma comment(linker, "/include:?SetLength@FStringA@@IAEXI@Z")
