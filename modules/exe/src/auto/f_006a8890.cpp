// Passes two numbers on and updates the object.
// src: GUESS (confidence: low)
class Object_006a8890
{
public:
    // src: GUESS (confidence: low) [0x006a8890]
    void SetBoth(float fFirst, float fSecond);
    // src: GUESS (confidence: low) [0x00699ee0]
    void DoSet(float fFirst, float fSecond);
    // src: GUESS (confidence: low) [0x006a7f20]
    void Update();
};

void Object_006a8890::SetBoth(float fFirst, float fSecond)
{
    DoSet(fFirst, fSecond);
    Update();
}
