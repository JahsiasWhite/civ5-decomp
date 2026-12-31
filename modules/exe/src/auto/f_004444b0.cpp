// Whether two of the object's values are the same.
// src: GUESS (confidence: low)
class Object_004444b0
{
public:
    // src: GUESS (confidence: low) [0x004444b0]
    bool IsSame();
private:
    char m_ac00[24];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    char m_ac1c[4];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
};

bool Object_004444b0::IsSame()
{
    return m_i18 == m_i20;
}
