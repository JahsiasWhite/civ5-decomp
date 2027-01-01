// c5d-review: the exported caller only stands in for the real ones (0x009101c0 is one), so the compiler picks the calling convention.
// Tells whether two strings are the same; null pointers are allowed.

// src: GUESS (confidence: medium) [0x008ff3d0]
static bool StringsAreEqual_008ff3d0(const char* szA, const char* szB)
{
    if (szA && szB)
    {
        while (*szA && *szB && *szA == *szB)
        {
            ++szA;
            ++szB;
        }
        return *szA == *szB;
    }
    return szA == szB;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) bool CallStringsAreEqual_008ff3d0(const char* szName, const char* const* pszNames, int iCount, int* piAt)
{
    for (int i = 0; i < iCount; ++i)
    {
        if (StringsAreEqual_008ff3d0(szName, pszNames[i]))
            return true;
        ++*piAt;
    }
    return false;
}
