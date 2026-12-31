// Marks the object done and its part not.
// src: GUESS (confidence: low)
struct Part_0042cf80
{
    char m_ac00[64];  // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042cf80
{
public:
    // src: GUESS (confidence: low) [0x0042cf80]
    void Finish();
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_0042cf80* m_pkPart;  // src: GUESS (confidence: low)
    char m_ac0c[8];  // src: GUESS (confidence: low)
    bool m_b14;  // src: GUESS (confidence: low)
};

void Object_0042cf80::Finish()
{
    m_pkPart->m_b40 = false;
    m_b14 = true;
}
