// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008656f0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cff0]
Object_008656f0* GetObject_008656f0();

// src: GUESS (confidence: low) [0x008656f0]
void CallObject_008656f0()
{
    GetObject_008656f0()->Call();
}
