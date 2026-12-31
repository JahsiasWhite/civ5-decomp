// Calls the given object with a value.
// src: GUESS (confidence: low)
class Target_007b9720
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iValue);
};

// src: GUESS (confidence: low) [0x007b9720]
int __stdcall Call_007b9720(int, int iValue, Target_007b9720* pkTarget)
{
    pkTarget->Call(iValue);
    return 0;
}
