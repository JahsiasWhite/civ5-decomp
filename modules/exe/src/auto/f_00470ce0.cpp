// Does a step when its flag is set.
// src: GUESS (confidence: low)
class Object_00470ce0
{
public:
    // src: GUESS (confidence: low) [0x00470ce0]
    void Step(int iFlag, int iValue);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00471360]
void __stdcall Step_00470ce0(Object_00470ce0* pkObject, int iValue);

void Object_00470ce0::Step(int iFlag, int iValue)
{
    if (m_uiFlags & (1 << iFlag))
        Step_00470ce0(this, iValue);
}
