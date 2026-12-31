// Finishes an animation of the object, or the object itself.
// src: GUESS (confidence: low)
class Part_00589d20
{
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Stop();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00589d20
{
public:
    // src: GUESS (confidence: low) [0x00589d20]
    void OnEvent(int);
    // src: GUESS (confidence: low) [0x00589c50]
    void Finish();
private:
    char m_ac00[26636];  // src: GUESS (confidence: low)
    int m_i680c;  // src: GUESS (confidence: low)
    char m_ac6810[440];  // src: GUESS (confidence: low)
    Part_00589d20 m_kPart;  // src: GUESS (confidence: low)
    char m_ac69cc[60];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};

void Object_00589d20::OnEvent(int)
{
    if (m_i680c)
    {
        if (m_bOn)
        {
            m_bOn = false;
            m_kPart.Stop();
        }
        else
            Finish();
    }
}
