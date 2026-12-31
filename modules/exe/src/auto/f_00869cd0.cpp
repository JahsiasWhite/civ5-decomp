// c5d-cflags: -/EHsc
// Gives memory back to the scratch buffer's allocator, and adds a text to a list written into a buffer.
#include <stdio.h>
// Texts that the program holds more than once.
extern const char g_szText_009cd788[];  // src: EXE [0x009cd788]

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
extern char g_acScratch_0086a0d0[];  // src: GUESS (confidence: low) [0x05dfb990]
extern long g_lOwner_0086a0d0;       // src: GUESS (confidence: low) [0x00b32868]

// src: GUESS (confidence: low) [0x00869cd0]
void __stdcall FreeScratch_00869cd0(void* pBlock)
{
    if (pBlock == g_acScratch_0086a0d0)
        g_lOwner_0086a0d0 = (long)g_acScratch_0086a0d0;
    else
        FStringFree(pBlock);
}

// src: GUESS (confidence: low)
class ListWriter_00869f60
{
public:
    // src: GUESS (confidence: low) [0x00869f60]
    void Add(const char* szText);

private:
    bool m_bUsed;               // src: GUESS (confidence: low)
    char** m_ppcText;           // src: GUESS (confidence: low)
    int* m_piLeft;              // src: GUESS (confidence: low)
    const char* m_szSeparator;  // src: GUESS (confidence: low)
};

void ListWriter_00869f60::Add(const char* szText)
{
    m_bUsed = true;
    int iWritten = sprintf_s(*m_ppcText, *m_piLeft, "%s%s", m_szSeparator, szText);
    m_szSeparator = g_szText_009cd788;
    if (iWritten > 0)
    {
        *m_ppcText += iWritten;
        *m_piLeft -= iWritten;
    }
}
