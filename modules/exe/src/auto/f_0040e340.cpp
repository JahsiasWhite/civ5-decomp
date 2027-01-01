// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: the exported caller only stands in for the real one (0x0040abc0), so the linker picks the calling convention.
// Looks a name up in a vector: the place of the entry with the same number and the same text, or the vector's size.
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
struct NameKey_0040e340
{
    // src: GUESS (confidence: low)
    bool operator==(const NameKey_0040e340& kOther) const
    {
        return m_iHash == kOther.m_iHash && _strnicmp(m_acText, kOther.m_acText, sizeof(m_acText)) == 0;
    }
    char m_acText[0x40];  // src: GUESS (confidence: low)
    int m_iHash;          // +0x40, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0040e340]
unsigned int FindName_0040e340(const std::vector<NameKey_0040e340>& kNames, const NameKey_0040e340& kName)
{
    unsigned int i;
    for (i = 0; i < kNames.size(); ++i)
    {
        if (kNames[i] == kName)
            break;
    }
    return i;
}

// src: GUESS (confidence: low)
struct Node_0040e340
{
    Node_0040e340* m_pNext;    // src: GUESS (confidence: low)
    Node_0040e340* m_pPrev;    // src: GUESS (confidence: low)
    NameKey_0040e340 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void __stdcall CountNames_0040e340(Node_0040e340* pHead, int* piCounts, NameKey_0040e340* pFirst,
                                                                     NameKey_0040e340* pLast)
{
    std::vector<NameKey_0040e340> kNames(pFirst, pLast);
    for (Node_0040e340* pNode = pHead->m_pNext; pNode != pHead; pNode = pNode->m_pNext)
        --piCounts[FindName_0040e340(kNames, pNode->m_kName)];
}
