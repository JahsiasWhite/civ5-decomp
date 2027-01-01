// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00903d60), so the compiler picks the calling convention.
// Finds the last underscore in a name, or null.

// src: GUESS (confidence: medium) [0x008ff2a0]
static const char* FindLastUnderscore_008ff2a0(const char* szName)
{
    const char* szLast = 0;
    while (*szName)
    {
        if (*szName == '_')
            szLast = szName;
        ++szName;
    }
    return szLast;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int GetSuffix_008ff2a0(int (*pfnParse)(const char*), const char* szName)
{
    const char* szSuffix = FindLastUnderscore_008ff2a0(szName);
    if (!szSuffix)
        return -1;
    return pfnParse(szSuffix + 1);
}
