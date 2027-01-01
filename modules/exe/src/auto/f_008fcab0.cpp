// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008fcd30), so the compiler picks the calling convention.
// Turns a game time into an animation's own time: scales and shifts it, then holds it at either end if asked to.

// src: GUESS (confidence: medium)
struct TimeMapping_008fcab0
{
    float m_fScale;    // src: GUESS (confidence: medium)
    float m_fOffset;   // src: GUESS (confidence: medium)
    int m_bHoldStart;  // src: GUESS (confidence: medium)
    int m_bHoldEnd;    // src: GUESS (confidence: medium)
    float m_fDuration; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008fcab0]
static float MapTime_008fcab0(const TimeMapping_008fcab0* pkMapping, float fTime)
{
    float fResult = pkMapping->m_fScale * fTime + pkMapping->m_fOffset;
    if (pkMapping->m_bHoldStart)
    {
        if (fResult < pkMapping->m_fOffset)
            fResult = pkMapping->m_fOffset;
    }
    if (pkMapping->m_bHoldEnd)
    {
        float fEnd = pkMapping->m_fDuration * pkMapping->m_fScale + pkMapping->m_fOffset;
        if (fResult > fEnd)
            fResult = fEnd;
    }
    return fResult;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int Play_008fcab0(int (*pfnPlay)(int, float), char* pBase, int iAt, float fTime)
{
    return pfnPlay(iAt, MapTime_008fcab0((const TimeMapping_008fcab0*)(pBase + iAt), fTime));
}
