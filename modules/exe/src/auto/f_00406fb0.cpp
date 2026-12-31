// c5d-review: the exported caller only stands in for the real one (0x004070d0), so the linker picks the calling convention.
// Intel's ITT notify library: finds the next name in a list such as INTEL_ITTNOTIFY_GROUPS, and gives back where to go on.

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
__declspec(dllexport) int CountNames_00406fb0(const char* szList)
{
    const char* szName;
    int iLength;
    int iTotal = 0;
    while ((szList = __itt_fsplit(szList, ",; ", &szName, &iLength)) != 0)
        iTotal += iLength + *szName;
    return iTotal;
}
