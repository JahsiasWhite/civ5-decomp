// Passes the object on to a function, if one of its flags is on.
// src: GUESS (confidence: low)
class Object_00470ca0;
// src: GUESS (confidence: low) [0x00471360]
void __stdcall Call_00470ca0(Object_00470ca0* pkObject, int iValue);
// src: GUESS (confidence: low)
class Object_00470ca0
{
public:
    // src: GUESS (confidence: low) [0x00470ca0]
    void Call(int iValue);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void Object_00470ca0::Call(int iValue)
{
    if (m_ucFlags & 1)
        Call_00470ca0(this, iValue);
}
