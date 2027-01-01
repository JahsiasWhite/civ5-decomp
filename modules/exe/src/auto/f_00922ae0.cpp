// c5d-cflags: +/GL -/EHsc
// c5d-review: StringsAreEqual is the function of f_008ff3d0.cpp: it takes registers, so the compiler has to see it here.
// c5d-review: the exported caller only stands in for the real ones (0x008fede0 and 0x009068d0), so the compiler picks the calling convention.
// Finds a bone of a skeleton by its name.

// The string comparison that the program gave Granny, or null for Granny's own.
// src: GUESS (confidence: medium)
typedef int (__cdecl* CompareFn_00921c40)(const char* szA, const char* szB);
// src: GUESS (confidence: medium) [0x060273c4]
extern CompareFn_00921c40 g_pfnCompare_00921c40;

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

// src: GUESS (confidence: medium)
static __forceinline bool NamesMatch_00922ae0(const char* szA, const char* szB)
{
    if (g_pfnCompare_00921c40)
        return g_pfnCompare_00921c40(szA, szB) == 0;
    return StringsAreEqual_008ff3d0(szA, szB);
}

// src: GUESS (confidence: medium)
struct Bone_00922ae0
{
    const char* m_szName; // src: GUESS (confidence: medium)
    int m_aiUnk04[37];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Skeleton_00922ae0
{
    const char* m_szName;   // src: GUESS (confidence: medium)
    int m_iBoneCount;       // src: GUESS (confidence: medium)
    Bone_00922ae0* m_pkBones; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00922ae0]
static bool FindBoneByName_00922ae0(const Skeleton_00922ae0* pkSkeleton, const char* szName, int* piBone)
{
    if (pkSkeleton)
    {
        for (*piBone = 0; *piBone < pkSkeleton->m_iBoneCount; ++*piBone)
        {
            if (NamesMatch_00922ae0(szName, pkSkeleton->m_pkBones[*piBone].m_szName))
                return true;
        }
    }
    return false;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CountBones_00922ae0(const Skeleton_00922ae0* pkSkeleton, const char* const* pszNames, int iCount, int* piBones)
{
    int iFound = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (FindBoneByName_00922ae0(pkSkeleton, pszNames[i], &piBones[i]))
            ++iFound;
    }
    return iFound;
}
