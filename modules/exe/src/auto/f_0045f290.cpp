// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// FStringA::TrimRight(szTargets): removes any of the given characters from the end of the string.
#include <string.h>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK (FString.h) [0x0045f290]
    void TrimRight(const char* szTargets);

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }

protected:
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);

    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

void FStringA::TrimRight(const char* szTargets)
{
    if (GetLength() == 0 || !szTargets || (int)strlen(szTargets) <= 0)
        return;
    // Walks back from the last character; pLast ends on the first of the characters to drop.
    char* pLast = 0;
    for (char* p = m_pszString + GetLength() - 1; p >= m_pszString; --p)
    {
        if (!strchr(szTargets, *p))
            break;
        pLast = p;
    }
    if (pLast)
        SetLength(pLast - m_pszString);
}

// Stands in for the caller, 0x00483fc0.
__declspec(dllexport) void CallTrimRight_0045f290(FStringA& strText, const char* szTargets)
{
    strText.TrimRight(szTargets);
}
