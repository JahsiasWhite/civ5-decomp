// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x0090a620), so the compiler picks the calling convention.
// Finds an entry of a Granny object by name: stores its number and returns whether there is one.

// The string comparison that the program gave Granny, or null for Granny's own.
// src: GUESS (confidence: medium)
typedef int (__cdecl* CompareFn_00921c40)(const char* szA, const char* szB);
// src: GUESS (confidence: medium) [0x060273c4]
extern CompareFn_00921c40 g_pfnCompare_00921c40;
// src: GUESS (confidence: medium) [0x008ff2c0]
bool StringsAreEqualLowercase_008ff2c0(const char* szA, const char* szB);
// src: GUESS (confidence: medium)
static __forceinline bool NamesMatch_00920ac0(const char* szA, const char* szB)
{
    if (g_pfnCompare_00921c40)
        return g_pfnCompare_00921c40(szA, szB) == 0;
    return StringsAreEqualLowercase_008ff2c0(szA, szB);
}

// src: GUESS (confidence: low)
struct Entry_00920ac0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Owner_00920ac0
{
    int m_ai00[4];                 // src: GUESS (confidence: low)
    int m_iEntryCount;             // src: GUESS (confidence: medium)
    Entry_00920ac0** m_ppkEntries; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00920ac0]
bool FindEntry_00920ac0(const Owner_00920ac0* pkOwner, const char* szName, int& riIndex)
{
    for (riIndex = 0; riIndex < pkOwner->m_iEntryCount; ++riIndex)
    {
        if (NamesMatch_00920ac0(pkOwner->m_ppkEntries[riIndex]->m_szName, szName))
            return true;
    }
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallFindEntry_00920ac0(const Owner_00920ac0* pkOwner, const char* szName)
{
    int iIndex;
    return FindEntry_00920ac0(pkOwner, szName, iIndex) ? iIndex : -1;
}
