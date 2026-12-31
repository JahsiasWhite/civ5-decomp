// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865210
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048cda0]
Object_00865210* GetObject_00865210();

// src: GUESS (confidence: low) [0x00865210]
void CallObject_00865210()
{
    GetObject_00865210()->Call();
}
