// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_004dc730
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x004dbce0]
Object_004dc730* GetObject_004dc730();

// src: GUESS (confidence: low) [0x004dc730]
void CallObject_004dc730()
{
    GetObject_004dc730()->Call();
}
