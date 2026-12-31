// Clears two of the object's parts.
// src: GUESS (confidence: low)
class First_00651e80
{
public:
    // src: GUESS (confidence: low) [0x004f62d0]
    void Clear();
private:
    int m_ai00[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00651e80
{
public:
    // src: GUESS (confidence: low) [0x004eea00]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00651e80
{
public:
    // src: GUESS (confidence: low) [0x00651e80]
    void Clear();
private:
    char m_ac00[660];  // src: GUESS (confidence: low)
    First_00651e80 m_kFirst;  // src: GUESS (confidence: low)
    Second_00651e80 m_kSecond;  // src: GUESS (confidence: low)
};

void Object_00651e80::Clear()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
}
