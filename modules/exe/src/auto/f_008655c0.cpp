// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_008655c0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0084df70]
Object_008655c0* GetObject_008655c0();

// src: GUESS (confidence: low) [0x008655c0]
void CallObject_008655c0()
{
    GetObject_008655c0()->Call();
}
