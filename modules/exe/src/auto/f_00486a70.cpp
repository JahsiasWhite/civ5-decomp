// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x0046d990]
bool Call_00486a70(int iValue);
// src: GUESS (confidence: low)
class Object_00486a70
{
public:
    // src: GUESS (confidence: low) [0x00486a70]
    bool Call(int iValue);
};

bool Object_00486a70::Call(int iValue)
{
    return Call_00486a70(iValue);
}
