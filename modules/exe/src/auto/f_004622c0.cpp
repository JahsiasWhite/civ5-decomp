// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// The size of a file: from its entry in the file list when it has one, or from the file itself.
#include <wchar.h>
// src: GUESS (confidence: low)
struct Entry_004622c0
{
    int m_i00;            // src: GUESS (confidence: low)
    unsigned long m_ulSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00462dc0]
bool IsPacked_004622c0(const wchar_t* szFile);
// src: GUESS (confidence: low) [0x00462b80]
const Entry_004622c0* FindEntry_004622c0(const wchar_t* szFile, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x0046d850]
unsigned long GetFileSize_0046d850(const wchar_t* szFile);

// src: GUESS (confidence: low) [0x004622c0]
unsigned long GetSize_004622c0(const wchar_t* szFile)
{
    const bool bPacked = IsPacked_004622c0(szFile);
    if ((!wcschr(szFile, L'\\') && !wcschr(szFile, L'/')) || bPacked)
    {
        const Entry_004622c0* pEntry = FindEntry_004622c0(szFile, 0, 1, 0);
        if (pEntry)
            return pEntry->m_ulSize;
    }
    return GetFileSize_0046d850(szFile);
}

// Stands in for the caller.
__declspec(dllexport) unsigned long CallGetSize_004622c0(const wchar_t* szFile)
{
    return GetSize_004622c0(szFile);
}
