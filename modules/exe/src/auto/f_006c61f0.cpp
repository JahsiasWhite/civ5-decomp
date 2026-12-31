// Calls another method without the argument.
// src: GUESS (confidence: low)
class Object_006c61f0
{
public:
    // src: GUESS (confidence: low) [0x006c61f0]
    void OnEvent(int iUnused);
    // src: GUESS (confidence: low) [0x006c5730]
    void Call();
};

// src: GUESS (confidence: low) [0x006c61f0]
void Object_006c61f0::OnEvent(int)
{
    Call();
}
