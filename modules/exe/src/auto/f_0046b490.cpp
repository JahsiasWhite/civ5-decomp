// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0046af00), so the linker picks the calling convention.
// c5d-review: the unused 8-byte-aligned local in AddLooseLine reproduces the original's aligned frame; its real cause is unknown.
// Keeps a line of a text file that comes before the first group, and notes that there is one.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0046b490(void* pBlock);

// src: GUESS (confidence: medium)
struct StringHeader_0046b490
{
    int m_iCapacity;  // src: GUESS (confidence: medium)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_s08;      // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x060274bc]
extern StringHeader_0046b490 g_kInitData_0046b490;
// The characters every empty string points at.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_szEmpty_0046b490[];
// src: GUESS (confidence: medium)
class String_0046b490
{
public:
    // src: GUESS (confidence: medium) [0x004218f0]
    String_0046b490(const char* szText);
    // src: GUESS (confidence: medium)
    __forceinline ~String_0046b490()
    {
        StringHeader_0046b490* pkHeader = (StringHeader_0046b490*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != &g_kInitData_0046b490 && pkHeader->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0046b490(pkHeader))
                free(pkHeader);
        }
        m_szText = g_szEmpty_0046b490;
    }

    char* m_szText;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class StringVector_0046b490
{
public:
    // src: LIB [0x004650c0]
    void push_back(const String_0046b490& strElem);

private:
    int m_ai00[4];  // src: GUESS (confidence: low)
};

// The groups of a text file.
// src: GUESS (confidence: low)
class GroupSet_0046b490
{
public:
    // src: GUESS (confidence: low) [0x0046b490]
    void AddLooseLine(const char* szLine);

private:
    int m_ai00[7];                         // src: GUESS (confidence: low)
    StringVector_0046b490 m_kLooseLines;   // +0x1c, src: GUESS (confidence: low)
    int m_i2c;                             // src: GUESS (confidence: low)
    bool m_bHasLooseLines;                 // +0x30, src: GUESS (confidence: low)
};

void GroupSet_0046b490::AddLooseLine(const char* szLine)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    m_bHasLooseLines = true;
    String_0046b490 strLine(szLine);
    m_kLooseLines.push_back(strLine);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReadLine_0046b490(GroupSet_0046b490* pkGroups, const char** pszLine)
{
    pkGroups->AddLooseLine(*pszLine);
}
