// Sets the object's colour.
// src: GUESS (confidence: low)
struct Color_00697de0
{
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00697de0
{
public:
    // src: GUESS (confidence: low) [0x00697de0]
    void SetColor(Color_00697de0 kColor);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Color_00697de0 m_kColor;  // src: GUESS (confidence: low)
};

void Object_00697de0::SetColor(Color_00697de0 kColor)
{
    m_kColor.m_fR = kColor.m_fR;
    m_kColor.m_fG = kColor.m_fG;
    m_kColor.m_fB = kColor.m_fB;
    m_kColor.m_fA = kColor.m_fA;
}
