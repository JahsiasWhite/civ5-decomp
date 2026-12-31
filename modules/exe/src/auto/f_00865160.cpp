// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865160
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cd40]
Object_00865160* GetObject_00865160();

// src: GUESS (confidence: low) [0x00865160]
void CallObject_00865160()
{
    GetObject_00865160()->Call();
}
