// c5d-cflags: -/EHsc
// The order of the display modes: by height, then by width, then by refresh rate.

// src: GUESS (confidence: low)
struct Mode_004b38f0
{
    unsigned int m_uiWidth;    // src: GUESS (confidence: medium)
    unsigned int m_uiHeight;   // src: GUESS (confidence: medium)
    unsigned int m_uiRefresh;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004b38f0]
int __cdecl CompareModes_004b38f0(const void* pkFirst, const void* pkSecond)
{
    const Mode_004b38f0* pkA = (const Mode_004b38f0*)pkFirst;
    const Mode_004b38f0* pkB = (const Mode_004b38f0*)pkSecond;
    if (pkA->m_uiHeight > pkB->m_uiHeight)
        return 1;
    if (pkA->m_uiHeight < pkB->m_uiHeight)
        return -1;
    if (pkA->m_uiWidth > pkB->m_uiWidth)
        return 1;
    if (pkA->m_uiWidth < pkB->m_uiWidth)
        return -1;
    if (pkA->m_uiRefresh > pkB->m_uiRefresh)
        return 1;
    return pkA->m_uiRefresh < pkB->m_uiRefresh ? -1 : 0;
}
