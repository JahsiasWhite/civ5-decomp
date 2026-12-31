// Counts the memory a square table takes: as many rows as columns, with 16 bytes for each cell.

// src: GUESS (confidence: low)
class SizeCounter_004922c0
{
public:
    // src: GUESS (confidence: low) [0x004922c0]
    void AddSquareTable(unsigned int uiCount);

    // src: GUESS (confidence: low)
    int m_aiUnknown00[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiTotalBytes;    // +0x10
};

void SizeCounter_004922c0::AddSquareTable(unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        m_uiTotalBytes += uiCount * 16;
}
