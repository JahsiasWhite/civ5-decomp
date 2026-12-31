// c5d-review: the exported caller only stands in for the real one (0x0079c100). It gives the linker a caller with an 8-byte
// aligned frame, which the original's stack layout shows.
// Writes part of another text over a wide string from a given place on, making the string longer if it has to.
#include <string.h>

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x004605e0]
    void SetAt(int iStart, int iCount, const wchar_t* pszText, int iOffset);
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

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

void String_0045e270::SetAt(int iStart, int iCount, const wchar_t* pszText, int iOffset)
{
    if (iCount > 0 && iOffset >= 0 && (unsigned int)iStart <= (unsigned int)GetLength() && pszText != 0)
    {
        if (iStart + iCount > GetLength())
        {
            SetLength(iStart + iCount);
            m_pszData[GetLength()] = 0;
        }
        memmove(m_pszData + iStart, pszText + iOffset, iCount * sizeof(wchar_t));
    }
}

// src: GUESS (confidence: low)
typedef void (String_0045e270::*SetAtFn_004605e0)(int, int, const wchar_t*, int);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_004605e0(String_0045e270* pString, const wchar_t* pszText, int iStart, int iCount,
    int** ppOut, SetAtFn_004605e0* ppfnOut)
{
    __declspec(align(8)) int aiPlaces[2];
    aiPlaces[0] = iStart;
    aiPlaces[1] = iCount;
    pString->SetAt(iStart, iCount, pszText, iCount - iStart);
    *ppOut = aiPlaces;
    *ppfnOut = &String_0045e270::SetAt;  // called from elsewhere too, so it keeps the usual calling convention
}
