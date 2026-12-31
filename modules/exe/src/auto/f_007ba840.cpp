// Sets a pair of the object's values.
// src: GUESS (confidence: low)
struct Pair_007ba840
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ba840
{
public:
    // src: GUESS (confidence: low) [0x007ba840]
    void SetPair(const Pair_007ba840& kPair);
private:
    char m_ac00[28];  // src: GUESS (confidence: low)
    Pair_007ba840 m_kPair;  // src: GUESS (confidence: low)
};

void Object_007ba840::SetPair(const Pair_007ba840& kPair)
{
    m_kPair.m_iFirst = kPair.m_iFirst;
    m_kPair.m_iSecond = kPair.m_iSecond;
}
