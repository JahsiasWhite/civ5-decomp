// c5d-cflags: -/GL +/GS-
// Whether a handler is among the best ones for an event: first the exact matches are tried, then the possible ones, with
// less and less detail.
#include <malloc.h>

// src: GUESS (confidence: low)
struct UnkBitset256_005c3c90;
// src: GUESS (confidence: low)
struct List_005c4e00
{
    int* m_piFirst;  // src: GUESS (confidence: low)
    int m_iCount;    // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Finder_005c4e00
{
public:
    // src: GUESS (confidence: low) [0x005c4cd0]
    int Find(int iX, int iY, int iDetail, int iA, UnkBitset256_005c3c90* pkMask, List_005c4e00* pkList);
    // src: GUESS (confidence: low) [0x005c4e00]
    int FindAll(int iX, int iY, int iDetail, int iA, UnkBitset256_005c3c90* pkMask, List_005c4e00* pkList,
                int* piFound);
};
// src: GUESS (confidence: low)
class BitSet_00653fe0;
// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
private:
    // src: GUESS (confidence: low) [0x00653f30]
    bool Matches_00653f30(int iWanted, int iX, int iY, int iDetail, int iA, BitSet_00653fe0* pkMask);

    int m_ai00[9];  // src: GUESS (confidence: low)
    Finder_005c4e00* m_pkFinder;  // +0x24, src: GUESS (confidence: low)
    int m_ai28[44];  // src: GUESS (confidence: low)
    List_005c4e00 m_kBest;        // +0xd8, src: GUESS (confidence: low)
    List_005c4e00 m_kAll;         // +0xe4, src: GUESS (confidence: low)
};

bool HandlerSet_00655a20::Matches_00653f30(int iWanted, int iX, int iY, int iDetail, int iA, BitSet_00653fe0* pkMask)
{
    unsigned int uiDetail = iDetail;
    int* piFound = (int*)_alloca(m_kAll.m_iCount * sizeof(int));
    int iBest = -1;
    unsigned int uiFound = 0;
    do
    {
        if (uiDetail > 4)
            break;
        iBest = m_pkFinder->Find(iX, iY, uiDetail, iA, (UnkBitset256_005c3c90*)pkMask, &m_kBest);
        if (iBest != -1)
        {
            bool bMatch = iWanted == iBest;
            return bMatch;
        }
        uiFound = m_pkFinder->FindAll(iX, iY, uiDetail, iA, (UnkBitset256_005c3c90*)pkMask, &m_kAll, piFound);
        if (uiFound > 0)
        {
            do
            {
                --uiFound;
                if (piFound[uiFound] == iWanted)
                    return true;
            } while (uiFound != 0);
            break;
        }
        --uiDetail;
    } while (iBest == -1);
    return false;
}
