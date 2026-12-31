// Passes one of the object's values to a function.
// src: GUESS (confidence: low) [0x00442360]
void __stdcall Call_00448900(int iValue);
// src: GUESS (confidence: low)
class Object_00448900
{
public:
    // src: GUESS (confidence: low) [0x00448900]
    void Call();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

void Object_00448900::Call()
{
    Call_00448900(m_i14);
}
