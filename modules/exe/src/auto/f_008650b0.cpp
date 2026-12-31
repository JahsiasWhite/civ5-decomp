// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008650b0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cce0]
Object_008650b0* GetObject_008650b0();

// src: GUESS (confidence: low) [0x008650b0]
void CallObject_008650b0()
{
    GetObject_008650b0()->Call();
}
