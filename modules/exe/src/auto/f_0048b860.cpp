// Counts one more round and starts its values again.
// src: GUESS (confidence: low)
class Object_0048b860
{
public:
    // src: GUESS (confidence: low) [0x0048b860]
    void Reset();
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    short m_s14;  // src: GUESS (confidence: low)
    short m_s16;  // src: GUESS (confidence: low)
};

void Object_0048b860::Reset()
{
    ++m_s16;
    m_f10 = 0.0f;
    m_s14 = 0;
}
