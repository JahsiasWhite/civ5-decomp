// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865010
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cbc0]
Object_00865010* GetObject_00865010();

// src: GUESS (confidence: low) [0x00865010]
void CallObject_00865010()
{
    GetObject_00865010()->Call();
}
