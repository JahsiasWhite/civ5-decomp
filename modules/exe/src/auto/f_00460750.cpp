// c5d-review: the exported caller only stands in for the real one. It gives the linker the calling convention and a caller with
// an 8-byte aligned frame, which the original's stack layout shows.
// The drive part of a wide path: everything up to and including the first ':', or nothing.
#include <wchar.h>

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x00460750]
    void GetDrive(String_0045e270& kDrive) const;
    // src: GUESS (confidence: medium) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    struct Header
    {
        // src: GUESS (confidence: medium)
        int m_iCapacity;
        // src: GUESS (confidence: medium)
        int m_iLength;
        // src: GUESS (confidence: medium)
        short m_sLocked;
        // src: GUESS (confidence: medium)
        short m_sNoFree;
    };

    // src: GUESS (confidence: medium)
    Header* GetHeader() const { return (Header*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }
    // src: GUESS (confidence: medium)
    __forceinline int Find(wchar_t ch, int iStart = 0) const
    {
        if (iStart < 0 || iStart >= GetLength())
            return -1;
        const wchar_t* pFound = wcschr(m_pszData + iStart, ch);
        return pFound ? (int)(pFound - m_pszData) : -1;
    }
    // src: GUESS (confidence: medium) [0x00461540]
    void Copy(int iLength, const wchar_t* pszText, int iOffset);
    // src: GUESS (confidence: medium)
    __forceinline void Mid(String_0045e270& kResult, int iStart, int iLength) const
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
            kResult.Copy(iLength, m_pszData, iStart);
    }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::GetDrive(String_0045e270& kDrive) const
{
    int iColon = Find(L':');
    if (iColon != -1)
        Mid(kDrive, 0, iColon + 1);
    else
        kDrive.Empty();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00460750(String_0045e270* pString, String_0045e270* pDrive, String_0045e270*** pppOut)
{
    __declspec(align(8)) String_0045e270* apStrings[2];
    apStrings[0] = pString;
    apStrings[1] = pDrive;
    pString->GetDrive(*pDrive);
    *pppOut = apStrings;
}
