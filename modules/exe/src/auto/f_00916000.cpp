// c5d-cflags: +/GL
// Moves the clocks of a node and all its children to a new time.

// src: GUESS (confidence: low)
struct Clocks_009157c0;
// src: GUESS (confidence: low) [0x009157c0]
void SetTime_009157c0(Clocks_009157c0* pkClocks, float fTime);

// src: GUESS (confidence: low)
struct Node_00916000
{
    int m_i00;
    int m_iChildren;              // +0x04, src: GUESS (confidence: low)
    int* m_piChildren;            // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];
    int m_iType;                  // +0x18, src: GUESS (confidence: low)
    Clocks_009157c0* m_pkClocks;  // +0x1c, src: GUESS (confidence: low)
    void (*m_pfnSetTime)(void* pData, float fTime);  // +0x20, src: GUESS (confidence: low)
    int m_i24;
    void* m_pData;                // +0x28, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00916000]
void Apply_0091f4f0(int iTarget, float fValue)
{
    Node_00916000* pkNode = (Node_00916000*)iTarget;
    switch (pkNode->m_iType)
    {
    case 0:
        SetTime_009157c0(pkNode->m_pkClocks, fValue);
        break;
    case 1:
        return;
    case 2:
        if (pkNode->m_pfnSetTime)
            pkNode->m_pfnSetTime(pkNode->m_pData, fValue);
        break;
    case 3:
        return;
    case 4:
    case 5:
        for (int i = 0; i < pkNode->m_iChildren; ++i)
            Apply_0091f4f0(pkNode->m_piChildren[i], fValue);
        break;
    }
}
