// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00864ff0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cc20]
Object_00864ff0* GetObject_00864ff0();

// src: GUESS (confidence: low) [0x00864ff0]
void CallObject_00864ff0()
{
    GetObject_00864ff0()->Call();
}
