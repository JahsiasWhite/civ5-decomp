// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_0064cd20
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0064cbb0]
Object_0064cd20* GetObject_0064cd20();

// src: GUESS (confidence: low) [0x0064cd20]
void CallObject_0064cd20()
{
    GetObject_0064cd20()->Call();
}
