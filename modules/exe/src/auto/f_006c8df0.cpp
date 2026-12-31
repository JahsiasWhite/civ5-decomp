// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x004acc40]
bool Call_006c8df0(int iValue);
// src: GUESS (confidence: low)
class Object_006c8df0
{
public:
    // src: GUESS (confidence: low) [0x006c8df0]
    bool Call(int iValue);
};

bool Object_006c8df0::Call(int iValue)
{
    return Call_006c8df0(iValue);
}
