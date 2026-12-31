// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008655a0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x00864c30]
Object_008655a0* GetObject_008655a0();

// src: GUESS (confidence: low) [0x008655a0]
void CallObject_008655a0()
{
    GetObject_008655a0()->Call();
}
