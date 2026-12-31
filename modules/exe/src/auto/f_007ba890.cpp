// Sets a pair of the object's values.
// src: GUESS (confidence: low)
struct Pair_007ba890
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ba890
{
public:
    // src: GUESS (confidence: low) [0x007ba890]
    void SetPair(const Pair_007ba890& kPair);
private:
    char m_ac00[36];  // src: GUESS (confidence: low)
    Pair_007ba890 m_kPair;  // src: GUESS (confidence: low)
};

void Object_007ba890::SetPair(const Pair_007ba890& kPair)
{
    m_kPair.m_iFirst = kPair.m_iFirst;
    m_kPair.m_iSecond = kPair.m_iSecond;
}
