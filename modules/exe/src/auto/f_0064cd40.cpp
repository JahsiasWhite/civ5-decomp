// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_0064cd40
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0064cc70]
Object_0064cd40* GetObject_0064cd40();

// src: GUESS (confidence: low) [0x0064cd40]
void CallObject_0064cd40()
{
    GetObject_0064cd40()->Call();
}
