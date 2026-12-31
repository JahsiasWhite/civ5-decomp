// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00865580
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x0048d210]
Object_00865580* GetObject_00865580();

// src: GUESS (confidence: low) [0x00865580]
void CallObject_00865580()
{
    GetObject_00865580()->Call();
}
