// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008ff570), so the compiler picks the calling convention.
// Whether the first characters of two strings are the same.

// src: GUESS (confidence: medium) [0x008ff100]
static bool StringsMatch_008ff100(const char* szA, const char* szB, unsigned int uiLength)
{
    if (szA && szB)
    {
        while (uiLength && *szA && *szB && *szA == *szB)
        {
            ++szA;
            ++szB;
            --uiLength;
        }
        return uiLength == 0 || *szA == *szB;
    }
    return szA == szB;
}

// Stands in for the caller, which looks for a piece of a pattern in a string.
// src: GUESS (confidence: low)
__declspec(dllexport) bool FindPiece_008ff100(const char* szPattern, const char* szText)
{
    const char* szEnd = szPattern;
    while (*szEnd && *szEnd != '*')
        ++szEnd;
    unsigned int uiLength = (unsigned int)(szEnd - szPattern);
    while (*szText)
    {
        if (StringsMatch_008ff100(szPattern, szText, uiLength))
            return true;
        ++szText;
    }
    return false;
}
