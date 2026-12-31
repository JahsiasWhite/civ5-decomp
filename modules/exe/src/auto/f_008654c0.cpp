// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008654c0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cf20]
Object_008654c0* GetObject_008654c0();

// src: GUESS (confidence: low) [0x008654c0]
void CallObject_008654c0()
{
    GetObject_008654c0()->Call();
}
