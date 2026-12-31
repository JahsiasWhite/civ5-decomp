// Does a step for a number of elements when its flag is set.
// src: GUESS (confidence: low)
class Object_00470bd0
{
public:
    // src: GUESS (confidence: low) [0x00470bd0]
    void Step(int iB, int iCount, int iSize, int iD, int iE, int iF, int iG, int iH, int iI);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00470de0]
void __stdcall Step_00470bd0(Object_00470bd0* pkObject, int iB, int iBytes, int iD, int iE, int iF, int iG, int iH, int iI);

void Object_00470bd0::Step(int iB, int iCount, int iSize, int iD, int iE, int iF, int iG, int iH, int iI)
{
    if (m_uiFlags & 1)
        Step_00470bd0(this, iB, iCount * iSize, iD, iE, iF, iG, iH, iI);
}
