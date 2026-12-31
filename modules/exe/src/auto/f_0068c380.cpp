// Works out a number between two others.
// src: GUESS (confidence: low)
class Object_0068c380
{
public:
    // src: GUESS (confidence: low) [0x0068c380]
    void SetPlace(float fPlace);
private:
    char m_ac00[68];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    char m_ac48[104];  // src: GUESS (confidence: low)
    float m_fFrom;  // src: GUESS (confidence: low)
    float m_fTo;  // src: GUESS (confidence: low)
};

void Object_0068c380::SetPlace(float fPlace)
{
    m_fValue = m_fTo * fPlace + (1.0f - fPlace) * m_fFrom;
}
