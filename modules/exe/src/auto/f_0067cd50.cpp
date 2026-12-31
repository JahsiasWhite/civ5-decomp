// Gives the pair for a level from 0 to 4.
// src: GUESS (confidence: low)
struct Pair_0067cd50
{
    // src: GUESS (confidence: low)
    Pair_0067cd50(const Pair_0067cd50& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(kOther.m_iSecond) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27190]
extern Pair_0067cd50 g_akPairs_0067cd50[];
// src: GUESS (confidence: low)
class Object_0067cd50
{
public:
    // src: GUESS (confidence: low) [0x0067cd50]
    Pair_0067cd50 GetPair(int iLevel);
};

Pair_0067cd50 Object_0067cd50::GetPair(int iLevel)
{
    if (iLevel < 0)
        iLevel = 0;
    else if (iLevel > 4)
        iLevel = 4;
    return g_akPairs_0067cd50[iLevel];
}
