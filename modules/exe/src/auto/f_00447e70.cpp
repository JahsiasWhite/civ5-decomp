// Passes the object's part to a function, if there is one.
// src: GUESS (confidence: low) [0x004412f0]
void __stdcall Call_00447e70(int iPart);
// src: GUESS (confidence: low)
class Object_00447e70
{
public:
    // src: GUESS (confidence: low) [0x00447e70]
    void Call();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    int m_iPart;  // src: GUESS (confidence: low)
};

void Object_00447e70::Call()
{
    if (m_iPart)
        Call_00447e70(m_iPart);
}
