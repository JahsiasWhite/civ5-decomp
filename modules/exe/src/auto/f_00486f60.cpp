// Gives what a function gives for the argument.
// src: GUESS (confidence: low) [0x00462190]
bool Call_00486f60(int iValue);
// src: GUESS (confidence: low)
class Object_00486f60
{
public:
    // src: GUESS (confidence: low) [0x00486f60]
    bool Call(int iValue);
};

bool Object_00486f60::Call(int iValue)
{
    return Call_00486f60(iValue);
}
