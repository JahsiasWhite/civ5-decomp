// c5d-cflags: -/EHsc -/GL +/GS-
// Sorts a batch's records and puts them back together so that records of one group stay in order: each time the group whose
// next records the most groups share comes first.
#include <algorithm>
#include <functional>
#include <malloc.h>
#include <string.h>
// src: GUESS (confidence: low)
struct SortRecord_00833600
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned short m_usSecond;
    // src: GUESS (confidence: low)
    short m_s0a;
    // src: GUESS (confidence: low)
    unsigned int m_uiGroup;
    // src: GUESS (confidence: low)
    unsigned int m_uiThird;
    // src: GUESS (confidence: low)
    int m_ai14[4];

    // src: LIB
    bool operator<(const SortRecord_00833600& o) const;
};
// src: LIB [0x00834b60]
template <> void std::_Sort<SortRecord_00833600*, int, std::less<SortRecord_00833600> >(SortRecord_00833600*,
        SortRecord_00833600*, int, std::less<SortRecord_00833600>);
// src: GUESS (confidence: low)
struct Run_00834cf0
{
    // src: GUESS (confidence: low)
    SortRecord_00833600* m_pkAt;
    // src: GUESS (confidence: low)
    SortRecord_00833600* m_pkEnd;
};
// The original's own comparison type, which isn't known; the merged sort is named after std::less.
// src: GUESS (confidence: low)
struct Less_00834cf0
{
};
// src: GUESS (confidence: low)
typedef void (*ExactSort_00834cf0)(SortRecord_00833600*, SortRecord_00833600*, int, std::less<SortRecord_00833600>);
// src: GUESS (confidence: low)
typedef void (*SortFunction_00834cf0)(SortRecord_00833600*, SortRecord_00833600*, int, Less_00834cf0);
// src: GUESS (confidence: low)
__forceinline void Sort_00834cf0(SortRecord_00833600* pkFirst, SortRecord_00833600* pkLast)
{
    ((SortFunction_00834cf0)(ExactSort_00834cf0)&std::_Sort<SortRecord_00833600*, int,
     std::less<SortRecord_00833600> >)(pkFirst, pkLast, pkLast - pkFirst, Less_00834cf0());
}
// src: GUESS (confidence: low)
class Batch_005c8d10
{
public:
    // src: GUESS (confidence: low) [0x00834cf0]
    void Process();

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiRecords;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    SortRecord_00833600* m_pkRecords;
};

// src: GUESS (confidence: low)
void Batch_005c8d10::Process()
{
    unsigned int uiRuns = 0;
    unsigned int ui = 0;
    while (ui < m_uiRecords)
    {
        do
            ++ui;
        while (ui < m_uiRecords && m_pkRecords[ui].m_uiGroup == m_pkRecords[ui - 1].m_uiGroup);
        ++uiRuns;
    }
    if (uiRuns == 0)
        return;
    char* pcMemory = (char*)_alloca(uiRuns * sizeof(Run_00834cf0) + m_uiRecords * (sizeof(SortRecord_00833600) + sizeof(unsigned short)));
    Run_00834cf0* akRuns = (Run_00834cf0*)pcMemory;
    SortRecord_00833600* akCopy = (SortRecord_00833600*)(pcMemory + uiRuns * sizeof(Run_00834cf0));
    unsigned short* ausShared = (unsigned short*)(pcMemory + uiRuns * sizeof(Run_00834cf0) + m_uiRecords * sizeof(SortRecord_00833600));
    memcpy(akCopy, m_pkRecords, m_uiRecords * sizeof(SortRecord_00833600));
    ui = 0;
    unsigned int uiRun = 0;
    while (ui < m_uiRecords)
    {
        akRuns[uiRun].m_pkAt = &akCopy[ui];
        do
        {
            m_pkRecords[ui].m_uiGroup = ui;
            ++ui;
        } while (ui < m_uiRecords && akCopy[ui].m_uiGroup == akCopy[ui - 1].m_uiGroup);
        akRuns[uiRun].m_pkEnd = &akCopy[ui];
        ++uiRun;
    }
    Sort_00834cf0(m_pkRecords, m_pkRecords + m_uiRecords);
    ui = 0;
    unsigned int uiKind = 0;
    do
    {
        do
        {
            akCopy[m_pkRecords[ui].m_uiGroup].m_uiGroup = uiKind;
            ++ui;
        } while (ui < m_uiRecords && m_pkRecords[ui].m_uiFirst == m_pkRecords[ui - 1].m_uiFirst && m_pkRecords[ui].m_uiThird == m_pkRecords[ui - 1].m_uiThird && m_pkRecords[ui].m_usSecond == m_pkRecords[ui - 1].m_usSecond);
        ausShared[uiKind] = 0;
        ++uiKind;
    } while (ui < m_uiRecords);
    SortRecord_00833600* pkOut = m_pkRecords;
    while (uiRun != 0)
    {
        unsigned int uiBest = akRuns[0].m_pkAt->m_uiGroup;
        unsigned int uiMost = 1;
        ausShared[uiBest] = 1;
        for (unsigned int uiOther = 1; uiOther < uiRun; ++uiOther)
        {
            const unsigned int uiNext = akRuns[uiOther].m_pkAt->m_uiGroup;
            const unsigned int uiShared = ausShared[uiNext] + 1;
            ausShared[uiNext] = (unsigned short)uiShared;
            if (uiShared > uiMost)
            {
                uiMost = uiShared;
                uiBest = uiNext;
            }
        }
        unsigned int uiOther = 0;
        do
        {
            Run_00834cf0& kRun = akRuns[uiOther];
            const unsigned int uiNext = kRun.m_pkAt->m_uiGroup;
            ausShared[uiNext] = 0;
            if (uiNext == uiBest)
            {
                *pkOut++ = *kRun.m_pkAt;
                ++kRun.m_pkAt;
                if (kRun.m_pkAt == kRun.m_pkEnd)
                {
                    --uiRun;
                    kRun = akRuns[uiRun];
                }
                else
                    ++uiOther;
            }
            else
                ++uiOther;
        } while (uiOther < uiRun);
    }
}
