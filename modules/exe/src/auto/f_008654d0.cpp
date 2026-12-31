// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008654d0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048d1b0]
Object_008654d0* GetObject_008654d0();

// src: GUESS (confidence: low) [0x008654d0]
void CallObject_008654d0()
{
    GetObject_008654d0()->Call();
}
