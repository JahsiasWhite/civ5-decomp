// Passes the argument on to a function.
// src: GUESS (confidence: low) [0x007d28e0]
void Call_006c8e40(int iValue, int iFlag);
// src: GUESS (confidence: low)
class Object_006c8e40
{
public:
    // src: GUESS (confidence: low) [0x006c8e40]
    void Call(int iValue);
};

void Object_006c8e40::Call(int iValue)
{
    Call_006c8e40(iValue, 0);
}
