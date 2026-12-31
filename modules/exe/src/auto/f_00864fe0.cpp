// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00864fe0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x00863530]
Object_00864fe0* GetObject_00864fe0();

// src: GUESS (confidence: low) [0x00864fe0]
void CallObject_00864fe0()
{
    GetObject_00864fe0()->Call();
}
