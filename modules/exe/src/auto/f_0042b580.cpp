// Gives a pair of the object's values.
// src: GUESS (confidence: low)
struct Pair_0042b580
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042b580
{
public:
    // src: GUESS (confidence: low) [0x0042b580]
    Pair_0042b580 GetPair() const;
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    Pair_0042b580 m_kPair;  // src: GUESS (confidence: low)
};

Pair_0042b580 Object_0042b580::GetPair() const
{
    return m_kPair;
}
