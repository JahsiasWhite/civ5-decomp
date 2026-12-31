// Calls another method without the argument.
// src: GUESS (confidence: low)
class Object_00665dc0
{
public:
    // src: GUESS (confidence: low) [0x00665dc0]
    void OnEvent(int iUnused);
    // src: GUESS (confidence: low) [0x00665d50]
    void Call();
};

// src: GUESS (confidence: low) [0x00665dc0]
void Object_00665dc0::OnEvent(int)
{
    Call();
}
