// Calls another method without the argument.
// src: GUESS (confidence: low)
class Object_00788200
{
public:
    // src: GUESS (confidence: low) [0x00788200]
    void OnEvent(int iUnused);
    // src: GUESS (confidence: low) [0x00786b00]
    void Call();
};

// src: GUESS (confidence: low) [0x00788200]
void Object_00788200::OnEvent(int)
{
    Call();
}
