// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x0046aca0), so the linker picks the calling convention.
// c5d-review: the unused 8-byte-aligned local in Read reproduces the original's aligned frame; its real cause is unknown.
// c5d-review: __forceinline only says where the original has a helper's body; the same helpers are called elsewhere in it.
// Reads the text of a settings file (.ini): [groups] of name=value lines, with ; comments.
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <new>
#include "FSmallObjectAllocator.h"

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The game's operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_0046af00(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_0046af00
{
    // src: SDK (FString.h)
    char* StringData() { return (char*)(this + 1); }

    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// The functions of FireWorks' narrow string (FString.h) that take their arguments in registers of their own.
// src: SDK (FString.h)
class FStringA
{
protected:
    // src: SDK (FString.h) [0x00460530]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h) [0x0045e570]
    void DecLength(size_t iLength);

    // src: SDK (FString.h)
    char* m_pszString;
};
// The same string with what this file needs.
// src: SDK (FString.h)
class String_0046af00 : public FStringA
{
public:
    // src: SDK (FString.h)
    __forceinline String_0046af00();
    // src: SDK (FString.h)
    __forceinline ~String_0046af00();
    // src: SDK (FString.h) [0x00422d30]
    String_0046af00& operator=(const String_0046af00& kOther);
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsEmpty() const { return GetLength() == 0; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
            SetLengthInline(0);
    }
    // Drops the text and uses a buffer that belongs to somebody else.
    // src: GUESS (confidence: low)
    void Attach(StringData_0046af00* pkData)
    {
        Release();
        m_pszString = pkData->StringData();
    }
    // src: SDK (FString.h) [0x0045f300]
    void TrimLeft();
    // src: SDK (FString.h) [0x0045f240]
    void TrimRight();
    // TrimLeft's body.
    // src: GUESS (confidence: medium)
    __forceinline void TrimLeftInline()
    {
        if (GetLength() == 0)
            return;
        const char* psz = m_pszString;
        while (isspace((unsigned char)*psz))
            ++psz;
        if (psz != m_pszString)
        {
            memmove(m_pszString, psz, GetLength());
            SetLengthInline(GetLength() - (psz - m_pszString));
        }
    }
    // TrimRight's body.
    // src: GUESS (confidence: medium)
    __forceinline void TrimRightInline()
    {
        if (GetLength() == 0)
            return;
        char* pLast = 0;
        for (char* p = m_pszString + GetLength() - 1; p >= m_pszString; --p)
        {
            if (!isspace((unsigned char)*p))
                break;
            pLast = p;
        }
        if (pLast)
            SetLengthInline(pLast - m_pszString);
    }
    // src: SDK (FString.h)
    __forceinline void TrimLeft(char ch)
    {
        if (GetLength() == 0)
            return;
        const char* psz = m_pszString;
        while (*psz == ch)
            ++psz;
        if (psz != m_pszString)
        {
            memmove(m_pszString, psz, GetLength());
            DecLength(psz - m_pszString);
        }
    }
    // src: SDK (FString.h)
    __forceinline void TrimRight(char ch)
    {
        if (GetLength() == 0)
            return;
        char* pLast = 0;
        for (char* p = m_pszString + GetLength() - 1; p >= m_pszString; --p)
        {
            if (*p != ch)
                break;
            pLast = p;
        }
        if (pLast)
            SetLength(pLast - m_pszString);
    }
    // src: SDK (FString.h)
    __forceinline int DeleteInline(int iIndex, int iCount)
    {
        if (iIndex < 0)
            iIndex = 0;
        const int iMaxCount = GetLength() - iIndex;
        if (iCount > iMaxCount)
            iCount = iMaxCount;
        if (iIndex == 0 && iCount == GetLength())
        {
            Empty();
        }
        else if (iCount > 0 && iIndex < GetLength())
        {
            memmove(m_pszString + iIndex, m_pszString + iIndex + iCount, iMaxCount - iCount);
            DecLength(iCount);
        }
        return GetLength();
    }
    // src: SDK (FString.h)
    __forceinline int FindInline(char ch, int iStart = 0) const
    {
        if (iStart >= GetLength())
            return -1;
        const char* psz = strchr(m_pszString + iStart, ch);
        return psz ? psz - m_pszString : -1;
    }
    // src: SDK (FString.h) [0x0045e910]
    void Mid(String_0046af00& kResult, int iStart, int iLength) const;
    // Everything from a character on.
    // src: SDK (FString.h)
    __forceinline void Mid(String_0046af00& kResult, int iStart) const { Mid(kResult, iStart, GetLength() - iStart); }
    // The first characters.
    // src: SDK (FString.h)
    __forceinline void Left(String_0046af00& kResult, int iLength) const { MidInline(kResult, 0, iLength); }
    // Mid's body.
    // src: GUESS (confidence: medium)
    __forceinline void MidInline(String_0046af00& kResult, int iStart, int iLength) const
    {
        if (iStart < 0)
            iStart = 0;
        if (iLength < 0)
            iLength = 0;
        int iSize = GetLength();
        if (iStart + iLength > iSize)
            iLength = iSize - iStart;
        if (iStart > iSize)
            iLength = 0;
        if (iStart == 0 && iLength == iSize)
            kResult = *this;
        else
            kResult.Assign(iLength, m_pszString, iStart);
    }

protected:
    // src: SDK (FString.h)
    StringData_0046af00* GetData() const { return ((StringData_0046af00*)m_pszString) - 1; }
    // src: SDK (FString.h) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    // src: SDK (FString.h) [0x0040a6b0]
    void Release();
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);
    // SetLength's body.
    // src: GUESS (confidence: medium)
    __forceinline void SetLengthInline(size_t iLength)
    {
        if (iLength == 0)
        {
            if (GetData()->m_iDataLength != 0)
            {
                m_pszString[0] = 0;
                GetData()->m_iDataLength = 0;
            }
        }
        else if (iLength > 0)
        {
            if ((int)iLength > GetData()->m_iAllocLength)
                Reallocate(((iLength + 1 + 31) & ~31) - 1);
            GetData()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
};
// The header of the shared empty text, and that text.
// src: GUESS (confidence: medium) [0x060274bc]
extern StringData_0046af00 g_kEmptyData_0046af00;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_szEmpty_0046af00[];

__forceinline String_0046af00::String_0046af00()
{
    m_pszString = g_szEmpty_0046af00;
}
__forceinline String_0046af00::~String_0046af00()
{
    StringData_0046af00* pkData = GetData();
    if (pkData != 0 && pkData != &g_kEmptyData_0046af00 && pkData->m_bFixed == 0)
    {
        if (!TryFreeSmallObject_0045dc20(pkData))
            free(pkData);
    }
    m_pszString = g_szEmpty_0046af00;
}

// Room for a string's text on the stack.
// src: GUESS (confidence: medium)
template <int iSize>
struct FixedBuffer_0046af00
{
    // src: GUESS (confidence: medium)
    __forceinline explicit FixedBuffer_0046af00(String_0046af00& kOwner)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_iAllocLength = iSize;
        m_kData.m_iDataLength = 0;
        m_kData.m_bFixed = 1;
        m_szText[0] = 0;
        kOwner.Attach(&m_kData);
    }

    StringData_0046af00 m_kData;  // src: GUESS (confidence: medium)
    char m_szText[iSize + 1];        // src: GUESS (confidence: medium)
};

// Undoes the scrambling of a line that ends with a mark for it.
// src: GUESS (confidence: medium) [0x00460410]
void __stdcall Unscramble_00460410(String_0046af00* pkText);

// A vector that can also grow by a fixed step.
// src: GUESS (confidence: medium)
template <typename T>
class Array_0046aac0
{
public:
    // src: GUESS (confidence: medium) [0x0046c5b0]
    void Reserve(size_t uiCount);
    // src: GUESS (confidence: medium) [0x0046c4f0]
    int Add(const T& kElement);
};
// The same with its members; the linker has folded its functions for both kinds of element into one.
// src: GUESS (confidence: medium)
struct Entry_0046aac0;
// src: GUESS (confidence: medium)
template <typename T>
class PointerArray_0046af00
{
public:
    // src: GUESS (confidence: medium)
    __forceinline PointerArray_0046af00(int iReserve = 0, int iGrow = 0)
    {
        m_ptFirst = 0;
        m_ptLast = 0;
        m_ptEnd = 0;
        ((Array_0046aac0<Entry_0046aac0*>*)this)->Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // src: GUESS (confidence: medium)
    void Add(const T& kElement)
    {
        ((Array_0046aac0<Entry_0046aac0*>*)this)->Add((Entry_0046aac0* const&)kElement);
    }

private:
    int m_i00;     // src: GUESS (confidence: low)
    T* m_ptFirst;  // src: GUESS (confidence: medium)
    T* m_ptLast;   // src: GUESS (confidence: medium)
    T* m_ptEnd;    // src: GUESS (confidence: medium)
    int m_iGrow;   // src: GUESS (confidence: medium)
};

// One named value.
// src: GUESS (confidence: low)
struct Entry_0046af00
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0046af00() {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_0046af00(uiSize); }

    String_0046af00 m_strComment;  // +0x00, src: GUESS (confidence: medium)
    String_0046af00 m_strName;     // +0x04, src: GUESS (confidence: medium)
    String_0046af00 m_strText;     // +0x08, src: GUESS (confidence: medium)
    int m_iValue;           // +0x0c, src: GUESS (confidence: medium)
    float m_fValue;         // +0x10, src: GUESS (confidence: medium)
};
// A group of values.
// src: GUESS (confidence: low)
struct Group_0046af00
{
    // src: GUESS (confidence: low)
    __forceinline Group_0046af00() {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_0046af00(uiSize); }

    String_0046af00 m_strName;                // +0x00, src: GUESS (confidence: medium)
    PointerArray_0046af00<Entry_0046af00*> m_kEntries;  // +0x04, src: GUESS (confidence: medium)
};

// The list of comments: a vector of strings.
// src: GUESS (confidence: low)
struct Iter_0046af00
{
    // src: GUESS (confidence: low)
    Iter_0046af00() {}
    // src: GUESS (confidence: low)
    Iter_0046af00(String_0046af00* pkText) : m_pkText(pkText) {}
    String_0046af00* m_pkText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0046af00
{
public:
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0046af00 Erase(Iter_0046af00 kFirst, Iter_0046af00 kLast);
    // src: GUESS (confidence: low)
    void Clear() { Erase(Iter_0046af00(m_pkFirst), Iter_0046af00(m_pkLast)); }

    int m_i00;            // src: GUESS (confidence: low)
    String_0046af00* m_pkFirst;  // src: GUESS (confidence: low)
    String_0046af00* m_pkLast;   // src: GUESS (confidence: low)
    String_0046af00* m_pkEnd;    // src: GUESS (confidence: low)
};

// A file of text lines.
// src: GUESS (confidence: low)
class TextFile_0046aac0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual bool IsAtEnd();
    // src: GUESS (confidence: low) [0x00483960]
    int ReadLine(String_0046af00* pkLine);
};

// The settings file's function by the name it has in its own file.
// src: GUESS (confidence: low)
class GroupSet_0046b490
{
public:
    // src: GUESS (confidence: low) [0x0046b490]
    void AddLooseLine(const char* szLine);
};
// A settings file.
// src: GUESS (confidence: medium)
class IniFile_0046b580
{
    friend __declspec(dllexport) bool Load_0046af00(IniFile_0046b580* pkFile, TextFile_0046aac0* pkText);

private:
    // src: GUESS (confidence: medium) [0x0046ac40]
    void DeleteGroups();
    // src: GUESS (confidence: medium) [0x0046af00]
    bool __stdcall Read(TextFile_0046aac0& kFile);
    // src: GUESS (confidence: medium)
    __forceinline void Clear()
    {
        m_pkGroup = 0;
        DeleteGroups();
        m_bChanged = true;
        m_kComments.Clear();
    }

    PointerArray_0046af00<Group_0046af00*> m_kGroups;  // +0x00, src: GUESS (confidence: medium)
    Group_0046af00* m_pkGroup;        // +0x14, src: GUESS (confidence: medium)
    int m_i18;                        // +0x18, src: GUESS (confidence: low)
    List_0046af00 m_kComments;        // +0x1c, src: GUESS (confidence: medium)
    int m_iGrow;                      // +0x2c, src: GUESS (confidence: low)
    bool m_bChanged;                  // +0x30, src: GUESS (confidence: medium)
};

bool __stdcall IniFile_0046b580::Read(TextFile_0046aac0& kFile)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it.
    __declspec(align(8)) int iUnused = 0;
    String_0046af00 strComment;
    FixedBuffer_0046af00<0x400> kCommentBuffer(strComment);
    String_0046af00 strLine;
    FixedBuffer_0046af00<0x400> kLineBuffer(strLine);

    Clear();
    while (!kFile.IsAtEnd())
    {
        kFile.ReadLine(&strLine);
        Unscramble_00460410(&strLine);
        strLine.TrimLeftInline();
        strLine.TrimRightInline();
        if (strLine.IsEmpty())
            continue;
        if (strLine[0] == ';')
        {
            strLine.DeleteInline(0, 1);
            strLine.TrimLeft();
            strLine.TrimRight();
            if (!m_pkGroup)
                ((GroupSet_0046b490*)this)->AddLooseLine(strLine);
            else
                strComment = strLine;
        }
        else if (strLine[0] == '[' && strLine[strLine.GetLength() - 1] == ']')
        {
            Group_0046af00* pkGroup = new Group_0046af00;
            strLine.TrimLeft('[');
            strLine.TrimRight(']');
            pkGroup->m_strName = strLine;
            m_kGroups.Add(pkGroup);
            m_pkGroup = pkGroup;
            strComment.Empty();
        }
        else if (m_pkGroup)
        {
            const int iEquals = strLine.FindInline('=');
            if (iEquals > 0)
            {
                Entry_0046af00* pkEntry = new Entry_0046af00;
                pkEntry->m_strComment = strComment;
                strComment.Empty();
                strLine.Left(pkEntry->m_strName, iEquals);
                pkEntry->m_strName.TrimLeft();
                pkEntry->m_strName.TrimRight();
                strLine.Mid(pkEntry->m_strText, iEquals + 1);
                pkEntry->m_strText.TrimLeft();
                pkEntry->m_strText.TrimRight();
                pkEntry->m_iValue = atoi(pkEntry->m_strText);
                pkEntry->m_fValue = (float)atof(pkEntry->m_strText);
                m_pkGroup->m_kEntries.Add(pkEntry);
            }
        }
    }
    m_pkGroup = 0;
    m_bChanged = false;
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Load_0046af00(IniFile_0046b580* pkFile, TextFile_0046aac0* pkText)
{
    return pkFile->Read(*pkText);
}
