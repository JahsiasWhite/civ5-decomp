// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008656d0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048d150]
Object_008656d0* GetObject_008656d0();

// src: GUESS (confidence: low) [0x008656d0]
void CallObject_008656d0()
{
    GetObject_008656d0()->Call();
}
