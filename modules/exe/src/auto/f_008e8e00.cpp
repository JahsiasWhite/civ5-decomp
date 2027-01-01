// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008e9100), so the linker picks the calling convention.
// Halves the weights of an adaptive model (as in f_008e8d50.cpp), so that it forgets what it saw long ago. Symbols whose
// weight falls to nothing are dropped, and the commonest symbol goes to the end.

// src: GUESS (confidence: medium)
struct Model_008e8e00
{
    unsigned short m_usTotal;          // the weights' sum, src: GUESS (confidence: medium)
    unsigned short m_usNextRebuild;    // src: GUESS (confidence: medium)
    unsigned short m_usMaxStep;        // src: GUESS (confidence: medium)
    unsigned short m_usStep;           // src: GUESS (confidence: medium)
    unsigned short m_usMaxTotal;       // src: GUESS (confidence: medium)
    unsigned short m_usSeen;           // src: GUESS (confidence: medium)
    unsigned short m_usSeenAtRebuild;  // src: GUESS (confidence: medium)
    unsigned short m_usSymbols;        // src: GUESS (confidence: medium)
    unsigned short* m_pusValues;       // src: GUESS (confidence: medium)
    unsigned short* m_pusWeights;      // the first is the escape code's, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008e8e00]
void HalveWeights_008e8e00(Model_008e8e00* pkModel)
{
    pkModel->m_pusWeights[0] /= 2;
    pkModel->m_usTotal = pkModel->m_pusWeights[0];

    unsigned int uiMost = 0;
    unsigned int uiCommonest = (unsigned int)-1;
    unsigned int ui = 1;
    while (ui <= pkModel->m_usSeen)
    {
        while (pkModel->m_pusWeights[ui] <= 1)
        {
            if (ui < pkModel->m_usSeen)
            {
                pkModel->m_pusWeights[ui] = pkModel->m_pusWeights[pkModel->m_usSeen];
                pkModel->m_pusWeights[pkModel->m_usSeen] = 0;
                pkModel->m_pusValues[ui] = pkModel->m_pusValues[pkModel->m_usSeen];
                --pkModel->m_usSeen;
            }
            else
            {
                pkModel->m_pusWeights[ui] = 0;
                --pkModel->m_usSeen;
                goto Halved;
            }
        }
        pkModel->m_pusWeights[ui] /= 2;
        pkModel->m_usTotal += pkModel->m_pusWeights[ui];
        if (pkModel->m_pusWeights[ui] > uiMost)
        {
            uiMost = pkModel->m_pusWeights[ui];
            uiCommonest = ui;
        }
        ++ui;
    }

Halved:
    if (uiMost && pkModel->m_usSeen && uiCommonest != pkModel->m_usSeen)
    {
        ui = pkModel->m_usSeen;
        unsigned short us = pkModel->m_pusWeights[ui];
        pkModel->m_pusWeights[ui] = pkModel->m_pusWeights[uiCommonest];
        pkModel->m_pusWeights[uiCommonest] = us;
        us = pkModel->m_pusValues[ui];
        pkModel->m_pusValues[ui] = pkModel->m_pusValues[uiCommonest];
        pkModel->m_pusValues[uiCommonest] = us;
    }

    if (pkModel->m_usSeen != pkModel->m_usSymbols && pkModel->m_pusWeights[0] == 0)
    {
        ++pkModel->m_pusWeights[0];
        ++pkModel->m_usTotal;
    }
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) int Update_008e8e00(Model_008e8e00* pkModel, int (*pfnRebuild)(Model_008e8e00*))
{
    if (pkModel->m_usTotal >= pkModel->m_usMaxTotal)
        HalveWeights_008e8e00(pkModel);
    return pfnRebuild(pkModel);
}
