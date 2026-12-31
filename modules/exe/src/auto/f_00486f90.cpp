// Calls a function and gives its first argument back.
// src: GUESS (confidence: low) [0x00462920]
void Call_00486f90(int iFirst, int iSecond);
// src: GUESS (confidence: low)
class Object_00486f90
{
public:
    // src: GUESS (confidence: low) [0x00486f90]
    int Call(int iFirst, int iSecond);
};

int Object_00486f90::Call(int iFirst, int iSecond)
{
    Call_00486f90(iFirst, iSecond);
    return iFirst;
}
