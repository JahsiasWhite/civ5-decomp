// c5d-cflags: -/GL
// c5d-review: inline asm for fstcw/fldcw/fistp, as in f_004010e0.cpp.
// c5d-review: the exported caller only stands in for the real ones, so the compiler picks the calling convention.
// Moves a looping animation on by whole rounds, so that its time stays inside one round (Granny).

// src: GUESS (confidence: medium)
struct Control_00401190
{
    int m_ai00[19];
    float m_fLocalTime;       // src: GUESS (confidence: medium)
    int m_i50;
    float m_fDuration;        // src: GUESS (confidence: medium)
    int m_iLoop;              // src: GUESS (confidence: medium)
    int m_iLoopCount;         // 0: without end, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline int Truncate_00401190(float f)
{
    unsigned short cwOld;
    unsigned short cwNew;
    int iResult;
    __asm fstcw cwOld
    cwNew = cwOld | 0x0c00;
    __asm {
        fldcw cwNew
        fld f
        fistp iResult
        fldcw cwOld
    }
    return iResult;
}

// src: GUESS (confidence: medium) [0x00401190]
static void WrapLoops_00401190(Control_00401190* pkControl)
{
    int iLoop = Truncate_00401190(pkControl->m_fLocalTime / pkControl->m_fDuration) + pkControl->m_iLoop;
    if (pkControl->m_fLocalTime < 0.0f)
        --iLoop;
    if (pkControl->m_iLoopCount)
    {
        if (iLoop < 0)
            iLoop = 0;
        else if (iLoop >= pkControl->m_iLoopCount)
            iLoop = pkControl->m_iLoopCount - 1;
    }
    int iChange = iLoop - pkControl->m_iLoop;
    if (iChange)
    {
        pkControl->m_iLoop += iChange;
        pkControl->m_fLocalTime -= iChange * pkControl->m_fDuration;
    }
}
// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallWrapLoops_00401190(Control_00401190* pkControl, float fTime)
{
    pkControl->m_fLocalTime = fTime;
    WrapLoops_00401190(pkControl);
}
