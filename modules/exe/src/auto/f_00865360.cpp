// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865360
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048ce60]
Object_00865360* GetObject_00865360();

// src: GUESS (confidence: low) [0x00865360]
void CallObject_00865360()
{
    GetObject_00865360()->Call();
}
