// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x007d1230]
bool Call_006c8a00(int iValue);
// src: GUESS (confidence: low)
class Object_006c8a00
{
public:
    // src: GUESS (confidence: low) [0x006c8a00]
    bool Call(int iValue);
};

bool Object_006c8a00::Call(int iValue)
{
    return Call_006c8a00(iValue);
}
