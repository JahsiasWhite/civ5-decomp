// Gives how many entries a global array has.
// src: GUESS (confidence: low)
struct Array_004645f0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int* m_piBegin;  // src: GUESS (confidence: low)
    int* m_piEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274dc]
extern Array_004645f0* g_pkArray_004645f0;

// src: GUESS (confidence: low) [0x004645f0]
int GetCount_004645f0()
{
    return g_pkArray_004645f0->m_piEnd - g_pkArray_004645f0->m_piBegin;
}
