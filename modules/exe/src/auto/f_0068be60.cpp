// Moves the object's part.
// src: GUESS (confidence: low)
struct Vector2_0068be60
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    void Set(float fX, float fY) { m_fX = fX; m_fY = fY; }  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0068be60
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Update();
    char m_ac00[52];  // src: GUESS (confidence: low)
    Vector2_0068be60 m_kPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068be60
{
public:
    // src: GUESS (confidence: low) [0x0068be60]
    void Move(float fX, float fY);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Part_0068be60* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_0068be60::Move(float fX, float fY)
{
    if (m_pkPart)
    {
        m_pkPart->m_kPosition.Set(fX, fY);
        m_pkPart->Update();
    }
}
