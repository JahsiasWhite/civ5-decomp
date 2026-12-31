// FireWorks' narrow string (FStringA in the SDK): the functions that manage its buffer, and the two that take
// characters out of it with them (TrimLeft and Delete).
// c5d-review: SetLengthInline is __forceinline because the original has SetLength's body inside some of its callers and
// a call in others.
#include <ctype.h>
#include <string.h>
#include "FSmallObjectAllocator.h"

// The game's operator new[]: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireNew_004604c0(size_t uiSize)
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

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        // src: SDK (FString.h)
        char* StringData() { return (char*)(this + 1); }

        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
            SetLengthInline(0);
    }
    // src: SDK (FString.h) [0x0045f300]
    void TrimLeft();
    // src: SDK (FString.h) [0x0045f360]
    static void __stdcall TrimLeft(FStringA* pkThis, const char* lpszTargets);
    // src: SDK (FString.h) [0x0045f410]
    int Delete(int iIndex, int iCount);

protected:
    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }
    // A plain member function in the SDK; the original's link-time code generation passes `this` on the stack.
    // src: SDK (FString.h) [0x004604c0]
    static void __stdcall AllocBuffer(FStringA* pkThis, size_t nChars);
    // src: SDK (FString.h) [0x00460530]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h) [0x0040a670]
    void Release(FStringAData* pkData);
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);
    // SetLength's body, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    void SetLengthInline(size_t iLength);
    // src: SDK (FString.h) [0x0045e570]
    void DecLength(size_t iLength);

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

// Points the string at a new, empty buffer; the old one is the caller's to free.
void __stdcall FStringA::AllocBuffer(FStringA* pkThis, size_t nChars)
{
    if (nChars > 0)
    {
        FStringAData* pkData = (FStringAData*)FireNew_004604c0(sizeof(FStringAData) + nChars + 1);
        pkData->m_bLocked = 0;
        pkData->m_bFixed = 0;
        pkData->m_iDataLength = 0;
        pkData->m_iAllocLength = nChars;
        pkThis->m_pszString = pkData->StringData();
    }
}

// Moves the text to a buffer of another size.
void FStringA::Reallocate(size_t iAllocSize)
{
    if (iAllocSize > 0 && iAllocSize != GetData()->m_iAllocLength)
    {
        FStringAData* pkOldData = GetData();
        AllocBuffer(this, iAllocSize);
        GetData()->m_iDataLength = pkOldData->m_iDataLength;
        const int iLength = pkOldData->m_iDataLength;
        if (iLength > 0)
            memcpy(m_pszString, pkOldData->StringData(), iLength + 1);
        else
            m_pszString[0] = 0;
        Release(pkOldData);
    }
}

// Buffers grow in steps of 32 characters.
__forceinline void FStringA::SetLengthInline(size_t iLength)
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

void FStringA::SetLength(size_t iLength)
{
    SetLengthInline(iLength);
}

void FStringA::DecLength(size_t iLength)
{
    SetLengthInline(GetLength() - iLength);
}

// Takes white space off the start.
void FStringA::TrimLeft()
{
    if (GetLength() == 0)
        return;
    const char* psz = m_pszString;
    while (isspace((unsigned char)*psz))
        ++psz;
    if (psz != m_pszString)
    {
        memmove(m_pszString, psz, GetLength());
        DecLength(psz - m_pszString);
    }
}

// Takes any of the given characters off the start.
void __stdcall FStringA::TrimLeft(FStringA* pkThis, const char* lpszTargets)
{
    if (pkThis->GetLength() == 0 || lpszTargets == 0 || (int)strlen(lpszTargets) <= 0)
        return;
    const char* psz = pkThis->m_pszString;
    while (*psz && strchr(lpszTargets, *psz))
        ++psz;
    if (psz != pkThis->m_pszString)
    {
        memmove(pkThis->m_pszString, psz, pkThis->GetLength());
        pkThis->DecLength(psz - pkThis->m_pszString);
    }
}

// Takes a run of characters out and returns the new length.
int FStringA::Delete(int iIndex, int iCount)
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
