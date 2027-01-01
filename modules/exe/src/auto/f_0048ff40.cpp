// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real ones (0x00466480, 0x004665a0). It gives the linker a caller with an
// 8-byte aligned frame, which the original's order of saving registers shows.
// c5d-review: __forceinline says where the original has a string function's body and where it has a call.
// c5d-review: the string's Mid (0x00460650) stands here with its body, under a name of its own, as in f_00463210.cpp; it matches too.
// The linker has to see that it doesn't keep the addresses of the strings it is given, or it reads their text pointers again.
// Makes every folder of a path.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_0048ff40
{
    int m_iAllocLength;        // src: GUESS (confidence: low)
    int m_iDataLength;         // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0048ff40 s_FStringWInitData;

// src: GUESS (confidence: low)
class Part_0048ff40;
// The same string as the files of its matched functions name it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);
    // src: SDK (FString.h) [0x00461540]
    void Copy(int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h) [0x0045e2e0]
    const String_0045e270& operator=(const wchar_t* lpszSource);
    // src: SDK (FString.h) [0x0045e3c0]
    const String_0045e270& operator+=(wchar_t ch);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(int iLength);
};
// src: GUESS (confidence: low)
class Part_0048ff40;
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x00460650]
    Part_0048ff40 Mid_0048ff40(int iFirst, int iCount) const;
    // src: SDK (FString.h)
    __forceinline Part_0048ff40 MidRest_0048ff40(int iFirst) const;
    // The part from iStart to the next ch. Moves iStart behind that one, or makes it negative at the end.
    // src: GUESS (confidence: medium)
    __forceinline Part_0048ff40 Tokenize_0048ff40(wchar_t ch, int& iStart) const;

    // src: SDK (FString.h)
    __forceinline int GetLength_0048ff40() const { return GetData_0048ff40()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline const wchar_t* c_str_0048ff40() const { return m_pszString; }
    // src: SDK (FString.h)
    __forceinline wchar_t GetAt_0048ff40(int iIndex) const { return m_pszString[iIndex]; }
    // src: GUESS (confidence: medium)
    __forceinline wchar_t GetLast_0048ff40() const { return GetLength_0048ff40() != 0 ? m_pszString[GetLength_0048ff40() - 1] : 0; }
    // src: SDK (FString.h)
    __forceinline void Empty_0048ff40()
    {
        if (GetLength_0048ff40() != 0)
        {
            m_pszString[0] = 0;
            GetData_0048ff40()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline int Find_0048ff40(wchar_t ch, int iStart) const
    {
        if (iStart >= GetLength_0048ff40() || iStart < 0)
            return -1;
        const wchar_t* lpsz = wcschr(m_pszString + iStart, ch);
        return lpsz ? lpsz - m_pszString : -1;
    }
    // SetLength's body, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    __forceinline void SetLengthInline_0048ff40(size_t iLength)
    {
        if (iLength == 0)
            Empty_0048ff40();
        else if (iLength > 0)
        {
            if ((int)iLength > GetData_0048ff40()->m_iAllocLength)
                Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
            GetData_0048ff40()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void Copy_0048ff40(int iLength, const wchar_t* lpszSource)
    {
        if (iLength < 0 || lpszSource == m_pszString)
            return;
        if (iLength == 0 || lpszSource == 0)
        {
            Empty_0048ff40();
            return;
        }
        ((String_0045e270*)this)->SetLength(iLength);
        memmove(m_pszString, lpszSource, iLength * sizeof(wchar_t));
        m_pszString[GetLength_0048ff40()] = 0;
    }
    // Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
    // src: GUESS (confidence: medium)
    __forceinline void Write_0048ff40(int iIndex, int iLength, const wchar_t* lpszSource)
    {
        if (iLength > 0)
        {
            if (iIndex + iLength > GetLength_0048ff40())
            {
                SetLengthInline_0048ff40(iIndex + iLength);
                m_pszString[GetLength_0048ff40()] = 0;
            }
            memmove(m_pszString + iIndex, lpszSource, iLength * sizeof(wchar_t));
        }
    }
    // src: SDK (FString.h)
    __forceinline void Add_0048ff40(const FStringW& str)
    {
        Write_0048ff40(GetLength_0048ff40(), str.GetLength_0048ff40(), str.m_pszString);
    }
    // src: SDK (FString.h)
    __forceinline void Add_0048ff40(wchar_t ch) { Write_0048ff40(GetLength_0048ff40(), ch ? 1 : 0, &ch); }

protected:
    // src: SDK (FString.h)
    __forceinline StringData_0048ff40* GetData_0048ff40() const { return (StringData_0048ff40*)m_pszString - 1; }
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);

    wchar_t* m_pszString;  // src: SDK (FString.h)
};

// Gives a block back to the small-block allocator, or to free: the game's operator delete in place.
// src: GUESS (confidence: low)
__forceinline void FireFree_0048ff40(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        const char* p = (const char*)pBlock;
        if (p >= pkAllocator->m_pRegionBase && p < pkAllocator->m_pRegionBase + pkAllocator->m_uiRegionSize)
        {
            unsigned int uiSize;
            {
                Lock_0045dc20 kLock(pkAllocator->m_cs);
                uiSize = pkAllocator->m_pSizeTable[(p - pkAllocator->m_pRegionBase) >> pkAllocator->m_iBlockShift];
            }
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return;
        }
    }
    free(pBlock);
}

// A part of a string, as a function returns it.
// src: SDK (FString.h)
class Part_0048ff40 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline Part_0048ff40() {}  // its text is set right after
    // src: SDK (FString.h)
    Part_0048ff40(const Part_0048ff40& strSource);
    // Starts out as a copy of another string.
    // src: GUESS (confidence: medium)
    __forceinline void Construct_0048ff40(const FStringW& strSource)
    {
        ((String_0045e270*)this)->String_0045e270::String_0045e270((const String_0045e270&)strSource);
    }
    // src: SDK (FString.h)
    __forceinline ~Part_0048ff40()
    {
        StringData_0048ff40* pkData = GetData_0048ff40();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
            FireFree_0048ff40(pkData);
        m_pszString = (wchar_t*)(&s_FStringWInitData + 1);
    }
};

Part_0048ff40 FStringW::MidRest_0048ff40(int iFirst) const
{
    return Mid_0048ff40(iFirst, GetLength_0048ff40() - iFirst);
}

Part_0048ff40 FStringW::Tokenize_0048ff40(wchar_t ch, int& iStart) const
{
    const int iFirst = iStart;
    iStart = Find_0048ff40(ch, iFirst);
    if (iStart >= 0)
        return Mid_0048ff40(iFirst, iStart++ - iFirst);
    return MidRest_0048ff40(iFirst);
}

// A wide string that is a local variable.
// src: SDK (FString.h)
class LocalString_0048ff40 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalString_0048ff40() { m_pszString = (wchar_t*)(&s_FStringWInitData + 1); }
    // src: SDK (FString.h)
    __forceinline ~LocalString_0048ff40()
    {
        StringData_0048ff40* pkData = GetData_0048ff40();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK (FString.h)
    __forceinline void Set_0048ff40(const wchar_t* lpszSource) { *(String_0045e270*)this = lpszSource; }
};

// A part of the string: so many characters from a given place on.
// src: SDK (FString.h) [0x00460650]
__declspec(noinline) Part_0048ff40 FStringW::Mid_0048ff40(int iFirst, int iCount) const
{
    Part_0048ff40 strPart;
    if (iFirst < 0)
        iFirst = 0;
    if (iCount < 0)
        iCount = 0;
    if (iFirst + iCount > GetLength_0048ff40())
        iCount = GetLength_0048ff40() - iFirst;
    if (iFirst > GetLength_0048ff40())
        iCount = 0;
    if (iFirst == 0 && iCount == GetLength_0048ff40())
        strPart.Construct_0048ff40(*this);
    else
    {
        LocalString_0048ff40 strResult;
        ((String_0045e270&)strResult).Copy(iCount, m_pszString, iFirst);
        strPart.Construct_0048ff40(strResult);
    }
    return strPart;
}

// src: GUESS (confidence: medium) [0x0046d6d0]
bool FileExists_0046d6d0(const wchar_t* szPath);

// Makes a folder and those above it. False if the last one couldn't be made.
// src: GUESS (confidence: medium) [0x0048ff40]
bool MakeFolders_0048ff40(const wchar_t* szPath)
{
    bool bDone = true;
    if (!FileExists_0046d6d0(szPath))
    {
        LocalString_0048ff40 strPath;
        LocalString_0048ff40 strFolder;
        strPath.Set_0048ff40(szPath);
        if (strPath.GetLast_0048ff40() != L'\\')
            (String_0045e270&)strPath += L'\\';
        // Starts behind the drive and its first backslash.
        int iStart = strPath.Find_0048ff40(L':', 0) + 1;
        while (iStart < strPath.GetLength_0048ff40() && strPath.GetAt_0048ff40(iStart) == L'\\')
            ++iStart;
        strFolder.Copy_0048ff40(iStart, strPath.c_str_0048ff40());
        do
        {
            strFolder.Add_0048ff40(strPath.Tokenize_0048ff40(L'\\', iStart));
            strFolder.Add_0048ff40(L'\\');
            bDone = CreateDirectoryW(strFolder.c_str_0048ff40(), 0) != 0;
        } while (iStart >= 0 && iStart < strPath.GetLength_0048ff40());
    }
    return bDone;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallMakeFolders_0048ff40(const wchar_t* const* pszPath, int** ppOut)
{
    __declspec(align(8)) int aiSizes[2];
    aiSizes[0] = (int)pszPath[0][0];
    aiSizes[1] = 0;
    *ppOut = aiSizes;
    return MakeFolders_0048ff40(*pszPath);
}
