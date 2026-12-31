// c5d-cflags: +/GS-
// Intel ITT notify: reads which groups of notifications the user asked for from the environment.
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: high)
const int MAX_ENV_VALUE_SIZE = 4096;
// src: GUESS (confidence: low) [0x05f01cf0]
extern char g_szIttEnvBuffer[MAX_ENV_VALUE_SIZE];
// src: GUESS (confidence: low)
typedef void (__cdecl* IttErrorHandler_00407070)(int iError, const char* szDetail);
// src: GUESS (confidence: low) [0x060273d8]
extern IttErrorHandler_00407070 g_pfnIttErrorHandler;

// src: GUESS (confidence: low)
struct IttGroup_004070d0
{
    int m_iId;
    const char* m_szName;
};
// src: GUESS (confidence: low) [0x00b42118]
IttGroup_004070d0 g_akIttGroups_004070d0[] =
{
    { 1, "control" },
    { 2, "thread" },
    { 4, "mark" },
    { 8, "sync" },
    { 16, "fsync" },
    { 32, "jit" },
    { -1, "all" },
    { 0, 0 }
};

// src: GUESS (confidence: low)
struct IttGroupAlias_004070d0
{
    const char* m_szEnvVar;
    int m_iGroups;
};
// The older variables KMP_FOR_TPROFILE and KMP_FOR_TCHECK, each standing for a fixed set of groups.
// src: GUESS (confidence: low) [0x00b42158]
IttGroupAlias_004070d0 g_akIttGroupAliases_004070d0[] =
{
    { "KMP_FOR_TPROFILE", 1 | 2 | 4 | 8 },
    { "KMP_FOR_TCHECK", 1 | 2 | 4 | 16 },
    { 0, 0 }
};

// The same static function as in f_00406fb0.cpp: the original has both in one file, so it's repeated here.
// src: GUESS (confidence: high) [0x00406fb0]
static const char* __itt_fsplit(const char* s, const char* sep, const char** out, int* len)
{
    if (!s || !sep || !out || !len)
        return 0;

    // Separators in front of the name.
    int i;
    int j;
    for (i = 0; s[i]; i++)
    {
        bool bSeparator = false;
        for (j = 0; sep[j]; j++)
        {
            if (s[i] == sep[j])
            {
                bSeparator = true;
                break;
            }
        }
        if (!bSeparator)
            break;
    }
    if (!s[i])
        return 0;

    *len = 0;
    *out = &s[i];
    for (; s[i]; i++, (*len)++)
    {
        bool bSeparator = false;
        for (j = 0; sep[j]; j++)
        {
            if (s[i] == sep[j])
            {
                bSeparator = true;
                break;
            }
        }
        if (bSeparator)
            break;
    }

    // Separators behind it.
    for (; s[i]; i++)
    {
        bool bSeparator = false;
        for (j = 0; sep[j]; j++)
        {
            if (s[i] == sep[j])
            {
                bSeparator = true;
                break;
            }
        }
        if (!bSeparator)
            break;
    }
    return &s[i];
}

// src: GUESS (confidence: low)
inline void ReportIttError_004070d0(int iError, const char* szDetail)
{
    if (g_pfnIttErrorHandler)
        g_pfnIttErrorHandler(iError, szDetail);
}

// The value of an environment variable, or null when it's not set or too long.
// src: GUESS (confidence: low)
inline const char* GetIttEnvVar_004070d0(const char* szName)
{
    memset(g_szIttEnvBuffer, 0, MAX_ENV_VALUE_SIZE);
    DWORD dwLength = GetEnvironmentVariableA(szName, g_szIttEnvBuffer, MAX_ENV_VALUE_SIZE - 1);
    if (dwLength >= MAX_ENV_VALUE_SIZE)
        ReportIttError_004070d0(4, szName);
    else if (dwLength != 0)
        return g_szIttEnvBuffer;
    return 0;
}

// src: GUESS (confidence: low)
inline void CopyIttName_004070d0(char* szTo, const char* szFrom, int iLength)
{
    if (szTo && szFrom)
    {
        for (int i = 0; i < iLength; i++)
            szTo[i] = szFrom[i];
        szTo[iLength] = 0;
    }
}

// src: GUESS (confidence: low)
inline int CompareIttNames_004070d0(const char* szA, const char* szB)
{
    if (!szA || !szB)
        return -1;
    for (int i = 0; szA[i] || szB[i]; i++)
    {
        if (szA[i] > szB[i])
            return 1;
        if (szA[i] < szB[i])
            return -1;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x004070d0]
int GetIttGroups_004072a0()
{
    int iGroups = 0;
    const char* szList = GetIttEnvVar_004070d0("INTEL_ITTNOTIFY_GROUPS");
    if (szList)
    {
        const char* szName;
        int iLength;
        while ((szList = __itt_fsplit(szList, ",; ", &szName, &iLength)) != 0)
        {
            char szGroup[256];
            CopyIttName_004070d0(szGroup, szName, iLength);
            bool bFound = false;
            for (int i = 0; g_akIttGroups_004070d0[i].m_szName != 0; i++)
            {
                if (CompareIttNames_004070d0(szGroup, g_akIttGroups_004070d0[i].m_szName) == 0)
                {
                    iGroups |= g_akIttGroups_004070d0[i].m_iId;
                    bFound = true;
                    break;
                }
            }
            if (!bFound)
                ReportIttError_004070d0(3, szGroup);
        }
        return iGroups;
    }
    for (int i = 0; g_akIttGroupAliases_004070d0[i].m_szEnvVar != 0; i++)
    {
        if (GetIttEnvVar_004070d0(g_akIttGroupAliases_004070d0[i].m_szEnvVar))
            return g_akIttGroupAliases_004070d0[i].m_iGroups;
    }
    return 0;
}
