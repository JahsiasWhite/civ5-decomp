// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008655e0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048d270]
Object_008655e0* GetObject_008655e0();

// src: GUESS (confidence: low) [0x008655e0]
void CallObject_008655e0()
{
    GetObject_008655e0()->Call();
}
