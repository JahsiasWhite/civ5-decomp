// c5d-review: the exported caller only stands in for the real one. It gives the linker the calling convention and a caller with
// an 8-byte aligned frame, which the original's stack layout shows.
// Lends out a wide string's own buffer, with room for a given number of characters.

class Buffer_0045e130;

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    friend class Buffer_0045e130;
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

    // src: GUESS (confidence: medium)
    wchar_t* GetBuffer(int iMinLength)
    {
        if (!IsLocked())
        {
            if (iMinLength > GetHeader()->m_iCapacity)
            {
                const int iLength = GetLength();
                SetLength(iMinLength);
                GetHeader()->m_iLength = iLength;
            }
            GetHeader()->m_sLocked = 1;
            return m_pszData;
        }
        return 0;
    }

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
    bool IsLocked() const { return GetHeader()->m_sLocked != 0; }

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

// The wide twin of FStringA::FBuffer.
// src: GUESS (confidence: medium)
class Buffer_0045e130
{
public:
    // src: GUESS (confidence: medium) [0x0045e130]
    Buffer_0045e130(String_0045e270& kString, int iMinLength, bool bNullTerminated);

    bool m_bNullTerminated;       // src: GUESS (confidence: medium)
    String_0045e270& m_kString;   // src: GUESS (confidence: medium)
    int m_iLength;                // src: GUESS (confidence: medium)
    wchar_t* m_pszBuffer;         // src: GUESS (confidence: medium)
};

Buffer_0045e130::Buffer_0045e130(String_0045e270& kString, int iMinLength, bool bNullTerminated)
    : m_kString(kString)
{
    m_bNullTerminated = bNullTerminated;
    m_iLength = iMinLength;
    m_pszBuffer = kString.GetBuffer(iMinLength);
}

// src: GUESS (confidence: low)
void UseBuffer_0045e130(wchar_t* pszBuffer, int iLength);

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0045e130(String_0045e270* pString, int iLength, bool bNullTerminated)
{
    __declspec(align(8)) Buffer_0045e130 kFirst(*pString, 260, true);
    UseBuffer_0045e130(kFirst.m_pszBuffer, 260);
    __declspec(align(8)) Buffer_0045e130 kSecond(*pString, iLength, bNullTerminated);
    UseBuffer_0045e130(kSecond.m_pszBuffer, iLength);
}
