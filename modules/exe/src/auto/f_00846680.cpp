// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00846680
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x00846590]
Object_00846680* GetObject_00846680();

// src: GUESS (confidence: low) [0x00846680]
void CallObject_00846680()
{
    GetObject_00846680()->Call();
}
