// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_0064cd10
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0064cae0]
Object_0064cd10* GetObject_0064cd10();

// src: GUESS (confidence: low) [0x0064cd10]
void CallObject_0064cd10()
{
    GetObject_0064cd10()->Call();
}
