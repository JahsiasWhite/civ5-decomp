// Does a step when its flag is set.
// src: GUESS (confidence: low)
class Object_00470cc0
{
public:
    // src: GUESS (confidence: low) [0x00470cc0]
    void Step(int iFlag, int iB, int iC, int iD, int iE, int iF, int iG, int iH, int iI);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00470de0]
void __stdcall Step_00470cc0(Object_00470cc0* pkObject, int iB, int iC, int iD, int iE, int iF, int iG, int iH, int iI);

void Object_00470cc0::Step(int iFlag, int iB, int iC, int iD, int iE, int iF, int iG, int iH, int iI)
{
    if (m_uiFlags & (1 << iFlag))
        Step_00470cc0(this, iB, iC, iD, iE, iF, iG, iH, iI);
}
