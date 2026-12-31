// Fills an array of an object's part with a width.
#include <string.h>
// src: GUESS (confidence: low)
struct Part_0091c7b0
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_sWidth;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int* m_piEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c7b0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c7b0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c7b0]
void Fill_0091c7b0(Object_0091c7b0* pkObject, int iHeight, int iWidth, int, const int* piEntries)
{
    Part_0091c7b0* pkPart = pkObject->m_pkPart;
    pkPart->m_sWidth = (short)iWidth;
    memcpy(pkPart->m_piEntries, piEntries, iHeight * iWidth * 4);
}
