// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008652b0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048ce00]
Object_008652b0* GetObject_008652b0();

// src: GUESS (confidence: low) [0x008652b0]
void CallObject_008652b0()
{
    GetObject_008652b0()->Call();
}
