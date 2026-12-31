// Clears three of the object's parts.
// src: GUESS (confidence: low)
class First_0065a6b0
{
public:
    // src: GUESS (confidence: low) [0x0065e9a0]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0065a6b0
{
public:
    // src: GUESS (confidence: low) [0x00656de0]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0065a6b0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0065a6b0
{
public:
    // src: GUESS (confidence: low) [0x0065a6b0]
    void Clear();
private:
    char m_ac00[36];  // src: GUESS (confidence: low)
    Second_0065a6b0 m_kSecond;  // src: GUESS (confidence: low)
    char m_ac28[133056];  // src: GUESS (confidence: low)
    Third_0065a6b0 m_kThird;  // src: GUESS (confidence: low)
    char m_ac207ec[236];  // src: GUESS (confidence: low)
    First_0065a6b0 m_kFirst;  // src: GUESS (confidence: low)
};

void Object_0065a6b0::Clear()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_kThird.Clear();
}
