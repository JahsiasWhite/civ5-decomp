// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865400
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cec0]
Object_00865400* GetObject_00865400();

// src: GUESS (confidence: low) [0x00865400]
void CallObject_00865400()
{
    GetObject_00865400()->Call();
}
