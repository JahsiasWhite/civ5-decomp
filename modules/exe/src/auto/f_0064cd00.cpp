// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_0064cd00
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x004dbc10]
Object_0064cd00* GetObject_0064cd00();

// src: GUESS (confidence: low) [0x0064cd00]
void CallObject_0064cd00()
{
    GetObject_0064cd00()->Call();
}
