// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x00916000), so the linker picks the calling convention.
// c5d-review: the parameter is moved on to the list's head inside the function; the original shares one register for both.
// Moves the clocks of a list's entries to a new time, and adds the time that went by to what each has gathered.

// src: GUESS (confidence: low)
struct Clock_009157c0
{
    int m_ai00[17];    // src: GUESS (confidence: low)
    float m_fTime;     // src: GUESS (confidence: low)
    float m_fElapsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Link_009157c0
{
    Clock_009157c0* m_pkClock;  // src: GUESS (confidence: low)
    int m_ai04[4];              // src: GUESS (confidence: low)
    Link_009157c0* m_pkNext;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Clocks_009157c0
{
    int m_ai00[4];          // src: GUESS (confidence: low)
    Link_009157c0 m_kHead;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009157c0]
void SetTime_009157c0(Clocks_009157c0* pkClocks, float fTime)
{
    Link_009157c0* pkLink = pkClocks->m_kHead.m_pkNext;
    pkClocks = (Clocks_009157c0*)&pkClocks->m_kHead;
    while (pkLink != (Link_009157c0*)pkClocks)
    {
        Clock_009157c0* pkClock = pkLink->m_pkClock;
        pkLink = pkLink->m_pkNext;
        pkClock->m_fElapsed += fTime - pkClock->m_fTime;
        pkClock->m_fTime = fTime;
    }
}

// src: GUESS (confidence: low)
struct Node_009157c0
{
    int m_i00;                      // src: GUESS (confidence: low)
    int m_iChildren;                // src: GUESS (confidence: low)
    Node_009157c0** m_ppkChildren;  // src: GUESS (confidence: low)
    int m_ai0c[3];                  // src: GUESS (confidence: low)
    int m_iType;                    // src: GUESS (confidence: low)
    Clocks_009157c0* m_pkClocks;    // src: GUESS (confidence: low)
    void (*m_pfnSetTime)(void* pData, float fTime);  // src: GUESS (confidence: low)
    int m_i24;                      // src: GUESS (confidence: low)
    void* m_pData;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) void SetNodeTime_009157c0(Node_009157c0* pkNode, float fTime)
{
    switch (pkNode->m_iType)
    {
    case 0:
        SetTime_009157c0(pkNode->m_pkClocks, fTime);
        break;
    case 1:
        break;
    case 2:
        if (pkNode->m_pfnSetTime)
            pkNode->m_pfnSetTime(pkNode->m_pData, fTime);
        break;
    case 3:
    case 4:
        break;
    case 5:
        for (int i = 0; i < pkNode->m_iChildren; ++i)
            SetNodeTime_009157c0(pkNode->m_ppkChildren[i], fTime);
        break;
    }
}
