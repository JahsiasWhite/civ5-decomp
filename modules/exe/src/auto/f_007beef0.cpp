// Makes one of the object's values the global one.
// src: GUESS (confidence: low) [0x00b29dac]
extern int g_iValue_007beef0;
// src: GUESS (confidence: low)
class Object_007beef0
{
public:
    // src: GUESS (confidence: low) [0x007beef0]
    void Apply(int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
};

void Object_007beef0::Apply(int)
{
    g_iValue_007beef0 = m_i30;
}
