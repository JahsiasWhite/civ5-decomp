// Passes the argument on to a function.
// src: GUESS (confidence: low) [0x007bdc00]
void Call_006c8ce0(int iArg);
// src: GUESS (confidence: low)
class Object_006c8ce0
{
public:
    // src: GUESS (confidence: low) [0x006c8ce0]
    void Call(int iArg);
};

// src: GUESS (confidence: low) [0x006c8ce0]
void Object_006c8ce0::Call(int iArg)
{
    Call_006c8ce0(iArg);
}
