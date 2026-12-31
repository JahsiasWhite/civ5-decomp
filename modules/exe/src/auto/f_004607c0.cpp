// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Gives a wide path's file name extension with its dot, or an empty string if the file name has none.
#include <string.h>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x004606f0]
    void Mid(String_0045e270& kOut, int iFirst, int iCount) const;
    // src: SDK (FString.h) [0x004607c0]
    void GetExtension(String_0045e270& kOut) const;

private:
    // src: GUESS (confidence: medium)
    __forceinline FStringWData_0045e1f0* GetHeader() const { return (FStringWData_0045e1f0*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    __forceinline int GetLength() const { return GetHeader()->m_iDataLength; }
    // Makes the string empty; the block stays.
    // src: GUESS (confidence: medium)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            *m_pszData = 0;
            GetHeader()->m_iDataLength = 0;
        }
    }
    // The last place of a character before iEnd, or -1. The text is cut there while it is searched.
    // src: SDK (FString.h)
    __forceinline int ReverseFind(wchar_t ch, int iEnd) const
    {
        if (iEnd >= 0)
        {
            const wchar_t chSaved = m_pszData[iEnd];
            m_pszData[iEnd] = 0;
            const wchar_t* pszFound = wcsrchr(m_pszData, ch);
            m_pszData[iEnd] = chSaved;
            if (pszFound)
                return pszFound - m_pszData;
        }
        return -1;
    }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::GetExtension(String_0045e270& kOut) const
{
    const int iDot = ReverseFind(L'.', GetLength());
    if (iDot != -1 && ReverseFind(L'\\', GetLength()) < iDot)
        Mid(kOut, iDot, GetLength() - iDot);
    else
        kOut.Empty();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_004607c0(const String_0045e270* pString, String_0045e270* pOut)
{
    pString->GetExtension(*pOut);
}
