// Turns a flag off and calls the part.
// src: GUESS (confidence: low)
class Part_00691a10
{
public:
    // src: GUESS (confidence: low) [0x006c3890]
    void Call();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00691a10
{
public:
    // src: GUESS (confidence: low) [0x00691a10]
    void Call();
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[212];  // src: GUESS (confidence: low)
    Part_00691a10 m_kPart;  // src: GUESS (confidence: low)
};

void Object_00691a10::Call()
{
    m_uiFlags &= ~0x10000000;
    m_kPart.Call();
}
