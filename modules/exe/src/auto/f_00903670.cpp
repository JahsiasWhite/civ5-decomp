// Marks an object's value as unknown.
// src: GUESS (confidence: low)
struct Object_00903670
{
    char m_ac00[20];  // src: GUESS (confidence: low)
    bool m_bUnknown;  // src: GUESS (confidence: low)
    char m_ac15[3];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00903670]
void Clear_00903670(Object_00903670* pkObject)
{
    pkObject->m_bUnknown = true;
    pkObject->m_iValue = -1;
}
