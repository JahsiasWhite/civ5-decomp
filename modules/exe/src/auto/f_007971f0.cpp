// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a record made of an id, a text of at most 511 characters and a number.
#include <string.h>

// src: GUESS (confidence: low)
struct Guid_007971f0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_007971f0
{
    // src: GUESS (confidence: low) [0x007971f0]
    Record_007971f0(Guid_007971f0 kID, int iValue, const char* szText);

    Guid_007971f0 m_kID;  // src: GUESS (confidence: low)
    char m_szText[512];   // src: GUESS (confidence: low)
    int m_iValue;         // src: GUESS (confidence: low)
};

Record_007971f0::Record_007971f0(Guid_007971f0 kID, int iValue, const char* szText)
{
    m_iValue = iValue;
    m_kID = kID;
    strcpy_s(m_szText, szText);
}
