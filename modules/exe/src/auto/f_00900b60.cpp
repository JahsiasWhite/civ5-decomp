// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00900c20), so the compiler picks the calling convention.
// Ties a new Granny control to its clock and to the model it plays on, by putting it in the list that each of them keeps.

struct Control_00900b60;
// The links of a control in its clock's list. The clock itself starts with the same fields, which are the two ends.
// src: GUESS (confidence: medium)
struct Clock_00900b60
{
    int m_i00;                     // src: GUESS (confidence: low)
    Control_00900b60* m_pkPrev;    // src: GUESS (confidence: medium)
    Control_00900b60* m_pkNext;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Control_00900b60
{
    Clock_00900b60* m_pkClock;             // src: GUESS (confidence: medium)
    Control_00900b60* m_pkClockPrev;       // src: GUESS (confidence: medium)
    Control_00900b60* m_pkClockNext;       // src: GUESS (confidence: medium)
    struct Model_00900b60* m_pkModel;      // src: GUESS (confidence: medium)
    Control_00900b60* m_pkModelPrev;       // src: GUESS (confidence: medium)
    Control_00900b60* m_pkModelNext;       // src: GUESS (confidence: medium)
    int m_ai18[10];                        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Model_00900b60
{
    int m_ai00[4];             // src: GUESS (confidence: low)
    Control_00900b60 m_kEnds;  // only its links in the model's list count, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00900b60]
static void LinkControl_00900b60(Control_00900b60* pkControl, Clock_00900b60* pkClock, Model_00900b60* pkModel, bool bFirst)
{
    pkControl->m_pkClock = pkClock;
    pkControl->m_pkClockPrev = (Control_00900b60*)pkClock;
    pkControl->m_pkClockNext = pkClock->m_pkNext;
    pkClock->m_pkNext = pkControl;
    pkControl->m_pkClockNext->m_pkClockPrev = pkControl;
    Control_00900b60* pkEnds = &pkModel->m_kEnds;
    pkControl->m_pkModel = pkModel;
    if (bFirst)
    {
        pkControl->m_pkModelPrev = pkEnds;
        pkControl->m_pkModelNext = pkEnds->m_pkModelNext;
    }
    else
    {
        pkControl->m_pkModelPrev = pkEnds->m_pkModelPrev;
        pkControl->m_pkModelNext = pkEnds;
    }
    pkControl->m_pkModelPrev->m_pkModelNext = pkControl;
    pkControl->m_pkModelNext->m_pkModelPrev = pkControl;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) Control_00900b60* NewControl_00900b60(Control_00900b60* (*pfnNew)(), Clock_00900b60* pkClock, Model_00900b60* pkModel,
                                                           bool bFirst, void (*pfnStart)(Control_00900b60*))
{
    Control_00900b60* pkControl = pfnNew();
    if (pkControl)
    {
        pkControl->m_ai18[9] = 0;
        LinkControl_00900b60(pkControl, pkClock, pkModel, bFirst);
        if (pfnStart)
            pfnStart(pkControl);
    }
    return pkControl;
}
