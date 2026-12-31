// Gives one of the five global pairs.
// src: GUESS (confidence: low)
struct Pair_0067cd20
{
    // src: GUESS (confidence: low)
    Pair_0067cd20(int iFirst, int iSecond);
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27170]
extern Pair_0067cd20 g_akPairs_0067cd20[5];

// src: GUESS (confidence: low) [0x0067cd20]
Pair_0067cd20 __stdcall GetPair_0067cd20(int iIndex)
{
    if (iIndex < 0)
        iIndex = 0;
    else if (iIndex > 4)
        iIndex = 4;
    return g_akPairs_0067cd20[iIndex];
}
