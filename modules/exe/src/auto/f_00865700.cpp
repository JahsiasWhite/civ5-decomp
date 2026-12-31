// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865700
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cf80]
Object_00865700* GetObject_00865700();

// src: GUESS (confidence: low) [0x00865700]
void CallObject_00865700()
{
    GetObject_00865700()->Call();
}
