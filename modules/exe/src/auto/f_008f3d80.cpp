// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008f43a0), so the compiler picks the calling convention.
// Adds to one symbol's count in an adaptive model, and to the running total of every block that ends after it.
// The running totals are 16-bit, but it adds to two of them at a time.

// src: GUESS (confidence: low)
struct BlockModel_008f3d80
{
    // src: GUESS (confidence: medium)
    union
    {
        unsigned short m_ausTotals[18]; // +0x00, 16 of them running totals, src: GUESS (confidence: medium)
        unsigned int m_auiTotals[9];    // +0x00, two at a time, src: GUESS (confidence: medium)
    };
    unsigned short m_usTotalSize;       // +0x24, src: GUESS (confidence: low)
    unsigned short m_usShift;           // +0x26, src: GUESS (confidence: medium)
    unsigned short m_ausPad28[8];       // +0x28, src: GUESS (confidence: low)
    unsigned short m_ausCounts[1];      // +0x38, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008f3d80]
static void AddCount_008f3d80(BlockModel_008f3d80* pkModel, unsigned int uiSymbol, unsigned int uiAddTwice)
{
    if (uiSymbol >= pkModel->m_usTotalSize)
    {
        pkModel->m_ausTotals[15] += (unsigned short)uiAddTwice;
    }
    else
    {
        unsigned int uiBlock = uiSymbol >> pkModel->m_usShift;
        if (uiBlock & 1)
        {
            pkModel->m_ausTotals[uiBlock] += (unsigned short)uiAddTwice;
            ++uiBlock;
        }
        switch (uiBlock >> 1)
        {
        case 0: pkModel->m_auiTotals[0] += uiAddTwice;
        case 1: pkModel->m_auiTotals[1] += uiAddTwice;
        case 2: pkModel->m_auiTotals[2] += uiAddTwice;
        case 3: pkModel->m_auiTotals[3] += uiAddTwice;
        case 4: pkModel->m_auiTotals[4] += uiAddTwice;
        case 5: pkModel->m_auiTotals[5] += uiAddTwice;
        case 6: pkModel->m_auiTotals[6] += uiAddTwice;
        case 7: pkModel->m_auiTotals[7] += uiAddTwice;
        }
    }
    pkModel->m_ausCounts[uiSymbol] += (unsigned short)uiAddTwice;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountSymbol_008f3d80(BlockModel_008f3d80* pkModel, unsigned int uiSymbol)
{
    AddCount_008f3d80(pkModel, uiSymbol, 0x20002);
    if (pkModel->m_ausTotals[16] == pkModel->m_ausTotals[17])
    {
        unsigned short usEscape = (unsigned short)-pkModel->m_ausCounts[0];
        AddCount_008f3d80(pkModel, 0, (usEscape - 1) << 16 | usEscape);
    }
    return pkModel->m_ausTotals[16];
}
