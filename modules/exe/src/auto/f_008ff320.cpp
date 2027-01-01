// c5d-review: the exported caller only stands in for the real ones (0x008fc790 is one), so the compiler picks the calling convention.
// Tells whether a string starts with another one, in upper or lower case; null pointers are allowed.

// src: GUESS (confidence: medium)
static __forceinline char ToLower_008ff320(char c)
{
    if (c >= 'A' && c <= 'Z')
        c += 'a' - 'A';
    return c;
}

// src: GUESS (confidence: medium) [0x008ff320]
static bool StartsWith_008ff320(const char* szText, const char* szStart)
{
    if (szText && szStart)
    {
        while (*szText && *szStart && ToLower_008ff320(*szText) == ToLower_008ff320(*szStart))
        {
            ++szText;
            ++szStart;
        }
        return *szStart == 0;
    }
    return szText == szStart;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallStartsWith_008ff320(const char* szText, const char* const* pszStarts, int iCount)
{
    for (int i = 0; i < iCount; ++i)
    {
        if (StartsWith_008ff320(szText, pszStarts[i]))
            return i;
    }
    return -1;
}
