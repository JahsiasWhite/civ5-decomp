// Passes the arguments on.
// src: GUESS (confidence: low) [0x0086a2a0]
void Call_006c6f50(int iFirst, int iSecond, int iThird);
// src: GUESS (confidence: low)
class Object_006c6f50
{
public:
    // src: GUESS (confidence: low) [0x006c6f50]
    void Call(int iFirst, int iSecond, int iThird);
};

void Object_006c6f50::Call(int iFirst, int iSecond, int iThird)
{
    Call_006c6f50(iFirst, iSecond, iThird);
}
