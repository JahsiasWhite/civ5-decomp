// Reads two strings, a byte and two more strings from a message buffer and, when all of them were there, passes them to
// a handler member function.
#include <string.h>

// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// Reads from a byte buffer: a cursor and the bytes left.
// src: GUESS (confidence: low)
class BufferReader_007a5fb0
{
public:
    // Reads a NUL-terminated string in place; on overrun yields the default string,
    // empties the reader and fails.
    bool ReadString(const char*& szOut)
    {
        const char* pCursor = m_pCursor;
        szOut = pCursor;
        unsigned int uiSize = strlen(pCursor) + 1;
        if (uiSize > m_uiRemaining)
        {
            szOut = aDefault_009dea08;
            m_uiRemaining = 0;
            return false;
        }
        m_uiRemaining -= uiSize;
        m_pCursor = szOut + uiSize;
        return true;
    }

    // src: GUESS (confidence: low)
    // Reads one byte; without one left it empties the reader and fails.
    // src: GUESS (confidence: low)
    bool ReadByte(unsigned char& ucOut)
    {
        if (m_uiRemaining < 1)
        {
            m_uiRemaining = 0;
            return false;
        }
        ucOut = *m_pCursor;
        m_uiRemaining -= 1;
        m_pCursor += 1;
        return true;
    }

    const char* m_pCursor;          // +0
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;     // +4
};

// src: GUESS (confidence: low)
class Handler_007a5fb0
{
public:
    // src: GUESS (confidence: low)
    typedef void (Handler_007a5fb0::*Handle)(const char*, const char*, unsigned char, const char*, const char*);
    // src: GUESS (confidence: low) [0x007a5fb0]
    void Dispatch(Handle pfnHandler, BufferReader_007a5fb0& kReader);
};

// src: GUESS (confidence: low) [0x007a5fb0]
void Handler_007a5fb0::Dispatch(Handle pfnHandler, BufferReader_007a5fb0& kReader)
{
    const char* szFirst;
    const char* szSecond;
    unsigned char ucKind;
    const char* szThird;
    const char* szFourth;
    const bool b0 = kReader.ReadString(szFirst);
    const bool b1 = kReader.ReadString(szSecond);
    bool bRead = b0 & b1;
    bRead &= kReader.ReadByte(ucKind);
    bRead &= kReader.ReadString(szThird);
    bRead &= kReader.ReadString(szFourth);
    if (bRead)
        (this->*pfnHandler)(szFirst, szSecond, ucKind, szThird, szFourth);
}
