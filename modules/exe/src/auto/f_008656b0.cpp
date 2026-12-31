// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008656b0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048d060]
Object_008656b0* GetObject_008656b0();

// src: GUESS (confidence: low) [0x008656b0]
void CallObject_008656b0()
{
    GetObject_008656b0()->Call();
}
