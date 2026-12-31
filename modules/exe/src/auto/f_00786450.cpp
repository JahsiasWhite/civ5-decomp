// Calls another method without the argument.
// src: GUESS (confidence: low)
class Object_00786450
{
public:
    // src: GUESS (confidence: low) [0x00786450]
    void OnEvent(int iUnused);
    // src: GUESS (confidence: low) [0x00785e30]
    void Call();
};

// src: GUESS (confidence: low) [0x00786450]
void Object_00786450::OnEvent(int)
{
    Call();
}
