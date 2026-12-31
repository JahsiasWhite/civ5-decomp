// Sets one of the numbers of the object's part, scaled, and updates it.
// src: GUESS (confidence: low)
struct Part_004bc550
{
    char m_ac00[2164];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004bc550
{
public:
    // src: GUESS (confidence: low) [0x004bc550]
    void OnEvent(float fValue, int, int);
    // src: GUESS (confidence: low) [0x004bba90]
    void Update();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Part_004bc550* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_004bc550::OnEvent(float fValue, int, int)
{
    if (m_pkPart)
    {
        m_pkPart->m_fValue = fValue * 30.0f;
        Update();
    }
}
