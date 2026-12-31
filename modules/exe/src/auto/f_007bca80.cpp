// Sets one of the object's values and does the rest.
// src: GUESS (confidence: low)
class Object_007bca80
{
public:
    // src: GUESS (confidence: low) [0x007bca80]
    void Apply();
    // src: GUESS (confidence: low) [0x007ba8d0]
    void Next();
private:
    char m_ac00[112];  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
};

void Object_007bca80::Apply()
{
    m_i70 = 1;
    Next();
}
