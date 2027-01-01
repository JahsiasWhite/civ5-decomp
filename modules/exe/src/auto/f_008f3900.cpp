// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the
// calling convention and sees that the counts are a local array.
// Turns the sixteen counts of a model into running totals. First makes sure that a model that needs it has an escape count.

// src: GUESS (confidence: low)
struct Model_008f3900
{
    unsigned short m_ausTotals[16];  // src: GUESS (confidence: medium)
    unsigned short m_us20;           // src: GUESS (confidence: low)
    unsigned short m_us22;           // src: GUESS (confidence: low)
    unsigned short m_us24;           // src: GUESS (confidence: low)
    unsigned short m_aus26[3];       // src: GUESS (confidence: low)
    unsigned short m_us2c;           // src: GUESS (confidence: low)
    unsigned short m_aus2e[5];       // src: GUESS (confidence: low)
    unsigned short m_usEscape;       // +0x38, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008f3900]
void SumCounts_008f3900(Model_008f3900* pkModel, unsigned int* puiCounts)
{
    if (pkModel->m_us20 != pkModel->m_us2c && pkModel->m_usEscape == 0)
    {
        pkModel->m_usEscape = 2;
        puiCounts[0 < pkModel->m_us24 ? 0 : 15] += 2;
    }
    pkModel->m_ausTotals[0] = (unsigned short)puiCounts[0];
    for (int i = 1; i < 16; ++i)
        pkModel->m_ausTotals[i] = (unsigned short)(pkModel->m_ausTotals[i - 1] + puiCounts[i]);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SumCountsCaller_008f3900(Model_008f3900* pkModel, const unsigned char* pucData, int iData)
{
    unsigned int auiCounts[16];
    for (int i = 0; i < 16; ++i)
        auiCounts[i] = 1;
    for (int i = 0; i < iData; ++i)
        ++auiCounts[pucData[i] & 15];
    SumCounts_008f3900(pkModel, auiCounts);
}
