// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_009282b0
{
public:
    // src: GUESS (confidence: low) [0x004a06f0]
    void Call();
};
// src: GUESS (confidence: low) [0x00b4c450]
extern Object_009282b0 g_kObject_009282b0;

// src: GUESS (confidence: low) [0x009282b0]
void CallObject_009282b0()
{
    g_kObject_009282b0.Call();
}
