// Copies an array of an object's part.
#include <string.h>
// src: GUESS (confidence: low)
struct Part_0091c4e0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int* m_piEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c4e0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c4e0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c4e0]
void Copy_0091c4e0(Object_0091c4e0* pkTo, const Object_0091c4e0* pkFrom)
{
    memcpy(pkTo->m_pkPart->m_piEntries, pkFrom->m_pkPart->m_piEntries, pkTo->m_pkPart->m_iCount * 4);
}
