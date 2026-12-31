// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives the object's position.
// src: GUESS (confidence: low)
struct Vector2_00699f30
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    Vector2_00699f30(const Vector2_00699f30& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00699f30
{
public:
    // src: GUESS (confidence: low) [0x00699f30]
    Vector2_00699f30 GetPosition();
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    Vector2_00699f30 m_kPosition;  // src: GUESS (confidence: low)
};

Vector2_00699f30 Object_00699f30::GetPosition()
{
    return m_kPosition;
}
