// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_0064ccf0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0064c9b0]
Object_0064ccf0* GetObject_0064ccf0();

// src: GUESS (confidence: low) [0x0064ccf0]
void CallObject_0064ccf0()
{
    GetObject_0064ccf0()->Call();
}
