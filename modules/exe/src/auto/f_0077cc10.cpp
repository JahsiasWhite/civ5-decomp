// c5d-cflags: -/EHsc
// Adds a piece of text to a report, with the separator that is due before it.
#include <stdio.h>

// The report has its own copies of these two texts.
// src: EXE [0x009a29c0]
extern const char g_szFormat_009a29c0[];
// src: EXE [0x009a29c8]
extern const char g_szNewLine_009a29c8[];

// src: GUESS (confidence: low)
class Report_0077cc10
{
public:
    // src: GUESS (confidence: low) [0x0077cc10]
    void Add(const char* szText);

    bool m_bUsed;               // src: GUESS (confidence: low)
    char m_acText[0x800];       // src: GUESS (confidence: low)
    char* m_pcEnd;              // +0x804, src: GUESS (confidence: low)
    int m_iRoom;                // src: GUESS (confidence: low)
    const char* m_szSeparator;  // src: GUESS (confidence: low)
};

void Report_0077cc10::Add(const char* szText)
{
    m_bUsed = true;
    const int iWritten = sprintf_s(m_pcEnd, m_iRoom, g_szFormat_009a29c0, m_szSeparator, szText);
    m_szSeparator = g_szNewLine_009a29c8;
    if (iWritten > 0)
    {
        m_pcEnd += iWritten;
        m_iRoom -= iWritten;
    }
}
