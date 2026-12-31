// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x004620b0]
bool Call_00486f50(int iValue);
// src: GUESS (confidence: low)
class Object_00486f50
{
public:
    // src: GUESS (confidence: low) [0x00486f50]
    bool Call(int iValue);
};

bool Object_00486f50::Call(int iValue)
{
    return Call_00486f50(iValue);
}
