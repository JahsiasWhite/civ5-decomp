// c5d-cflags: -/EHsc +/GS-
// FireWorks' wide string (FStringW in the SDK): the functions that manage its buffer, and the ones that put text in
// or take it out with them.
// c5d-review: SetLengthInline, CopyInline and SetAtInline are __forceinline because the original has the bodies of
// SetLength, Copy and SetAt inside some of their callers and a call in others. The #pragma comment keeps GetFileName, which only another file calls.
#include <windows.h>
#include <string.h>
#include <wctype.h>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The game's operator new[]: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireNew_00461750(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// The game's operator delete[].
// src: GUESS (confidence: low)
__forceinline void FireDelete_00461750(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// FireWorks' wide string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class LocalStringW_00461750;
class FStringW;
class TextResult_00461750;
// Some of the string's functions under the names other files give them. The functions below call them by these names, so
// that the functions themselves keep their ordinary arguments, as in the original.
// src: GUESS (confidence: low)
class String_0067b820
{
public:
    // src: SDK (FString.h) [0x00461540]
    void Assign(int iLength, const wchar_t* lpszSource, int iFirst);
};
// src: GUESS (confidence: low)
class String_0067e2b0
{
public:
    // src: SDK (FString.h) [0x004606f0]
    // src: SDK (FString.h) [0x004442d0]
    void Release();
    // src: SDK (FString.h) [0x004606f0]
    void CopyPart(String_0067e2b0& strResult, int iFirst, int iCount) const;
};
// src: GUESS (confidence: low)
struct Text_00478610
{
    // src: SDK (FString.h) [0x0045e1f0]
    Text_00478610(const Text_00478610& strSource);
    // src: SDK (FString.h) [0x0045e270]
    const Text_00478610& operator=(const Text_00478610& strSource);
};
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h)
    struct FStringWData
    {
        // src: SDK (FString.h)
        wchar_t* StringData() { return (wchar_t*)(this + 1); }

        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK (FString.h) [0x0045e1f0]
    FStringW(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x0045e360]
    const FStringW& operator+=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e3c0]
    const FStringW& operator+=(wchar_t ch);
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
            SetLengthInline(0);
    }
    // src: SDK (FString.h) [0x004605e0]
    void SetAt(int iIndex, int iLength, const wchar_t* lpszSource, int iFirst);
    // SetAt's body, for the operators.
    // src: GUESS (confidence: medium)
    void SetAtInline(int iIndex, int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h) [0x00460b10]
    static void __stdcall TrimRight(FStringW* pkThis);
    // src: SDK (FString.h) [0x00460b60]
    static void __stdcall TrimRight(FStringW* pkThis, const wchar_t* lpszTargets);
    // src: SDK (FString.h) [0x00460cd0]
    void Truncate(int iNewLength);
    // src: SDK (FString.h) [0x00461540]
    void Copy(int iLength, const wchar_t* lpszSource, int iFirst);
    // Copy's body, for the operators.
    // src: GUESS (confidence: medium)
    void CopyInline(int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h) [0x004606f0]
    void Mid(FStringW& strResult, int iFirst, int iCount) const;
    // src: SDK (FString.h) [0x004615b0]
    void CopySystemLocale(const char* lpszSource);
    // src: SDK (FString.h) [0x00461610]
    void SetUTF8(const char* lpszSource);
    // src: SDK (FString.h) [0x00461930]
    const FStringW& Append(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x00460650]
    TextResult_00461750 Mid(int iFirst, int iCount) const;
    // The name of a path's file, without the folder.
    // src: SDK (FString.h) [0x00460880]
    LocalStringW_00461750 GetFileName() const;
    // The folder of a path, with the last backslash.
    // src: SDK (FString.h) [0x00460a30]
    void GetFolder(FStringW& strResult) const;
    // The extension of a path, with its dot.
    // src: SDK (FString.h) [0x004607c0]
    void GetExtension(FStringW& strResult) const;
    // Makes every slash a backslash, and puts one at the end if asked to.
    // src: SDK (FString.h) [0x004619a0]
    static void __stdcall FixPath(FStringW* pkThis, bool bAddLast);
    // Takes characters off the end.
    // src: SDK (FString.h) [0x0045e420]
    void CutEnd(int iCount);
    // Takes white space off the start.
    // src: SDK (FString.h) [0x00460be0]
    static void __stdcall TrimLeft(FStringW* pkThis);

protected:
    // Leaves the text unset, for the class derived from this one.
    // src: GUESS (confidence: low)
    __forceinline FStringW() {}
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
    __forceinline void MidInline(FStringW& strResult, int iFirst, int iCount) const
    {
        if (iFirst < 0)
            iFirst = 0;
        if (iCount < 0)
            iCount = 0;
        if (iFirst + iCount > GetLength())
            iCount = GetLength() - iFirst;
        if (iFirst > GetLength())
            iCount = 0;
        if (iFirst == 0 && iCount == GetLength())
            ((Text_00478610&)strResult) = (const Text_00478610&)*this;
        else
            ((String_0067b820&)strResult).Assign(iCount, m_pszString, iFirst);
    }
    // src: SDK (FString.h)
    __forceinline void Left(FStringW& strResult, int iCount) const { MidInline(strResult, 0, iCount); }
    // src: SDK (FString.h)
    wchar_t GetAt(int iIndex) const { return m_pszString[iIndex]; }
    // += for one character, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    __forceinline void AddInline(wchar_t ch) { SetAtInline(GetLength(), ch ? 1 : 0, &ch, 0); }
    // src: SDK (FString.h)
    FStringWData* GetData() const { return ((FStringWData*)m_pszString) - 1; }
    // A plain member function in the SDK; the original's link-time code generation passes `this` on the stack.
    // src: SDK (FString.h) [0x00461750]
    static void __stdcall AllocBuffer(FStringW* pkThis, size_t nChars);
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h)
    __forceinline void ReleaseText() { Release(GetData()); }
    // src: SDK (FString.h)
    void Release(FStringWData* pkData);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(size_t iLength);
    // SetLength's body, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    void SetLengthInline(size_t iLength);

protected:
    // src: SDK (FString.h)
    wchar_t* m_pszString;
};

// The shared empty string's header; its characters come right after it.
// src: SDK [0x060274cc]
extern "C" FStringW::FStringWData s_FStringWInitData;
// src: SDK (FString.h)
#define FStringW_GetStringInitData() (&s_FStringWInitData)

// A wide string with its constructors and its destructor. The other files' FStringW has them written in another way, so
// this one has a name of its own.
// src: GUESS (confidence: low)
class TextResult_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline TextResult_00461750() { m_pszString = FStringW_GetStringInitData()->StringData(); }
    // src: SDK (FString.h) [0x0045e1f0]
    __forceinline TextResult_00461750(const FStringW& strSource)
    {
        ((Text_00478610*)this)->Text_00478610::Text_00478610((const Text_00478610&)strSource);
    }
    // src: SDK (FString.h)
    __forceinline TextResult_00461750(const TextResult_00461750& strSource)
    {
        ((Text_00478610*)this)->Text_00478610::Text_00478610((const Text_00478610&)strSource);
    }
};
class LocalStringW_00461750 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalStringW_00461750() { m_pszString = FStringW_GetStringInitData()->StringData(); }
    // src: SDK (FString.h) [0x0045e1f0]
    __forceinline LocalStringW_00461750(const FStringW& strSource)
    {
        ((Text_00478610*)this)->Text_00478610::Text_00478610((const Text_00478610&)strSource);
    }
    // src: SDK (FString.h)
    __forceinline LocalStringW_00461750(const LocalStringW_00461750& strSource)
    {
        ((Text_00478610*)this)->Text_00478610::Text_00478610((const Text_00478610&)strSource);
    }
    // Frees the text; the empty text and fixed buffers stay.
    // src: SDK (FString.h) [0x004442d0]
    ~LocalStringW_00461750()
    {
        Release(GetData());
        m_pszString = FStringW_GetStringInitData()->StringData();
    }
    // src: SDK (FString.h)
    __forceinline void Set(const FStringW& strSource) { ((Text_00478610&)*this) = (const Text_00478610&)strSource; }
};

// Points the string at a new, empty buffer; the old one is the caller's to free.
void __stdcall FStringW::AllocBuffer(FStringW* pkThis, size_t nChars)
{
    if (nChars > 0)
    {
        FStringWData* pkData = (FStringWData*)FireNew_00461750(sizeof(FStringWData) + (nChars + 1) * sizeof(wchar_t));
        pkData->m_bLocked = 0;
        pkData->m_bFixed = 0;
        pkData->m_iDataLength = 0;
        pkData->m_iAllocLength = nChars;
        pkThis->m_pszString = pkData->StringData();
    }
}

__forceinline void FStringW::Release(FStringWData* pkData)
{
    if (pkData && pkData != FStringW_GetStringInitData() && !pkData->m_bFixed)
        FireDelete_00461750(pkData);
}

// Moves the text to a buffer of another size.
void FStringW::Reallocate(size_t iAllocSize)
{
    if (iAllocSize > 0 && iAllocSize != GetData()->m_iAllocLength)
    {
        FStringWData* pkOldData = GetData();
        AllocBuffer(this, iAllocSize);
        GetData()->m_iDataLength = pkOldData->m_iDataLength;
        const int iLength = pkOldData->m_iDataLength;
        if (iLength > 0)
            memcpy(m_pszString, pkOldData->StringData(), (iLength + 1) * sizeof(wchar_t));
        else
            m_pszString[0] = 0;
        Release(pkOldData);
    }
}

// Buffers grow in steps of 32 bytes.
__forceinline void FStringW::SetLengthInline(size_t iLength)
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
            Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
        GetData()->m_iDataLength = iLength;
        m_pszString[iLength] = 0;
    }
}

void FStringW::SetLength(size_t iLength)
{
    SetLengthInline(iLength);
}

void FStringW::Truncate(int iNewLength)
{
    if ((unsigned int)iNewLength < (unsigned int)GetLength())
    {
        SetLengthInline(iNewLength);
        m_pszString[GetLength()] = 0;
    }
}

__forceinline void FStringW::CopyInline(int iLength, const wchar_t* lpszSource, int iFirst)
{
    if (iLength < 0 || iFirst < 0 || lpszSource == m_pszString)
        return;
    if (iLength == 0 || lpszSource == 0)
    {
        Empty();
        return;
    }
    SetLength(iLength);
    memmove(m_pszString, lpszSource + iFirst, iLength * sizeof(wchar_t));
    m_pszString[GetLength()] = 0;
}

FStringW::FStringW(const FStringW& strSource)
{
    m_pszString = FStringW_GetStringInitData()->StringData();
    CopyInline(strSource.GetLength(), strSource.m_pszString, 0);
}

const FStringW& FStringW::operator=(const FStringW& strSource)
{
    CopyInline(strSource.GetLength(), strSource.m_pszString, 0);
    return *this;
}

// Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
__forceinline void FStringW::SetAtInline(int iIndex, int iLength, const wchar_t* lpszSource, int iFirst)
{
    if (iLength > 0 && iFirst >= 0 && (unsigned int)iIndex <= (unsigned int)GetLength() && lpszSource)
    {
        if (iIndex + iLength > GetLength())
            SetLength(iIndex + iLength);
        m_pszString[GetLength()] = 0;
        memmove(m_pszString + iIndex, lpszSource + iFirst, iLength * sizeof(wchar_t));
    }
}

const FStringW& FStringW::operator+=(wchar_t ch)
{
    SetAtInline(GetLength(), ch ? 1 : 0, &ch, 0);
    return *this;
}

// Takes white space off the end.
void __stdcall FStringW::TrimRight(FStringW* pkThis)
{
    if (pkThis->GetLength() == 0)
        return;
    // Walks back from the last character; pszLast ends on the first of the trailing spaces.
    wchar_t* pszLast = 0;
    for (wchar_t* psz = pkThis->m_pszString + pkThis->GetLength() - 1; psz >= pkThis->m_pszString; --psz)
    {
        if (!iswspace(*psz))
            break;
        pszLast = psz;
    }
    if (pszLast)
        pkThis->SetLength(pszLast - pkThis->m_pszString);
}

// Takes any of the given characters off the end.
void __stdcall FStringW::TrimRight(FStringW* pkThis, const wchar_t* lpszTargets)
{
    if (pkThis->GetLength() == 0 || lpszTargets == 0 || (int)wcslen(lpszTargets) <= 0)
        return;
    wchar_t* pszLast = 0;
    for (wchar_t* psz = pkThis->m_pszString + pkThis->GetLength() - 1; psz >= pkThis->m_pszString; --psz)
    {
        if (!wcschr(lpszTargets, *psz))
            break;
        pszLast = psz;
    }
    if (pszLast)
        pkThis->SetLength(pszLast - pkThis->m_pszString);
}

void FStringW::Mid(FStringW& strResult, int iFirst, int iCount) const
{
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    int iLength = GetLength();
    if (iFirst + iCount > iLength)
        iCount = iLength - iFirst;
    if (iFirst > iLength)
        iCount = 0;
    if (iFirst == 0 && iCount == iLength)
        ((Text_00478610&)strResult) = (const Text_00478610&)*this;
    else
        ((String_0067b820&)strResult).Assign(iCount, m_pszString, iFirst);
}

TextResult_00461750 FStringW::Mid(int iFirst, int iCount) const
{
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    if (iFirst + iCount > GetLength())
        iCount = GetLength() - iFirst;
    if (iFirst > GetLength())
        iCount = 0;
    if (iFirst == 0 && iCount == GetLength())
        return *this;
    LocalStringW_00461750 strResult;
    ((String_0067b820&)strResult).Assign(iCount, m_pszString, iFirst);
    return strResult;
}

LocalStringW_00461750 FStringW::GetFileName() const
{
    LocalStringW_00461750 strResult;
    const int iAt = ReverseFind(L'\\');
    if (iAt == -1)
    {
        const int iColon = Find(L':');
        if (iColon != -1)
        {
            const int iFirst = iColon + 1;
            const TextResult_00461750& strPart = Mid(iFirst, GetLength() - iFirst);
            strResult.Set(strPart);
            ((String_0067e2b0&)strPart).Release();
        }
        else
            strResult.Set(*this);
    }
    else
    {
        const int iFirst = iAt + 1;
        const TextResult_00461750& strPart = Mid(iFirst, GetLength() - iFirst);
        strResult.Set(strPart);
        ((FStringW&)strPart).ReleaseText();
    }
    return strResult;
}

void FStringW::GetFolder(FStringW& strResult) const
{
    const int iAt = ReverseFind(L'\\');
    if (iAt == -1)
    {
        if (Find(L':') == -1)
            Left(strResult, 0);
        else
            strResult.Empty();
    }
    else
        Left(strResult, iAt + 1);
}

void FStringW::GetExtension(FStringW& strResult) const
{
    const int iDot = ReverseFind(L'.');
    if (iDot != -1 && ReverseFind(L'\\') < iDot)
    {
        ((const String_0067e2b0*)this)->CopyPart((String_0067e2b0&)strResult, iDot, GetLength() - iDot);
        return;
    }
    strResult.Empty();
}

const FStringW& FStringW::Append(const wchar_t* lpszSource)
{
    SetAtInline(GetLength(), lpszSource ? wcslen(lpszSource) : 0, lpszSource, 0);
    return *this;
}

void __stdcall FStringW::FixPath(FStringW* pkThis, bool bAddLast)
{
    wchar_t* lpszEnd = pkThis->m_pszString + pkThis->GetLength();
    for (wchar_t* lpsz = pkThis->m_pszString; lpsz < lpszEnd; ++lpsz)
        if (*lpsz == L'/')
            *lpsz = L'\\';
    if (bAddLast && (pkThis->GetLength() == 0 || pkThis->GetAt(pkThis->GetLength() - 1) != L'\\'))
        pkThis->AddInline(L'\\');
}

void __stdcall FStringW::TrimLeft(FStringW* pkThis)
{
    if (pkThis->GetLength() == 0)
        return;
    wchar_t* lpsz = pkThis->m_pszString;
    while (iswspace(*lpsz))
        ++lpsz;
    if (lpsz != pkThis->m_pszString)
    {
        memmove(pkThis->m_pszString, lpsz, pkThis->GetLength() * sizeof(wchar_t));
        pkThis->CutEnd(lpsz - pkThis->m_pszString);
    }
}

#pragma comment(linker, "/include:?GetFileName@FStringW@@QBE?AVLocalStringW_00461750@@XZ")
#pragma comment(linker, "/include:?Mid@FStringW@@QBEXAAV1@HH@Z")
#pragma comment(linker, "/include:?GetExtension@FStringW@@QBEXAAV1@@Z")
#pragma comment(linker, "/include:?GetFolder@FStringW@@QBEXAAV1@@Z")
#pragma comment(linker, "/include:?TrimRight@FStringW@@SGXPAV1@@Z")
#pragma comment(linker, "/include:?TrimLeft@FStringW@@SGXPAV1@@Z")
#pragma comment(linker, "/include:?SetUTF8@FStringW@@QAEXPBD@Z")
