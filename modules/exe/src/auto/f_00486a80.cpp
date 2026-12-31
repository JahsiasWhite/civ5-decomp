// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x0046db20]
bool Call_00486a80(int iValue);
// src: GUESS (confidence: low)
class Object_00486a80
{
public:
    // src: GUESS (confidence: low) [0x00486a80]
    bool Call(int iValue);
};

bool Object_00486a80::Call(int iValue)
{
    return Call_00486a80(iValue);
}
