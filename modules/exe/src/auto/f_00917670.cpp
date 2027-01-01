// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x0091f510), so the linker picks the calling convention.
// Gives the same three values to everything that hangs on a control (Granny): each one in the control's ring that
// has a state gets them.
// src: GUESS (confidence: low)
struct Triple_00917670
{
    float m_afValues[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00917670
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Triple_00917670 m_kValues;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00917670;
// src: GUESS (confidence: low)
struct Callbacks_00917670
{
    State_00917670* (*m_pfnGetState)(Node_00917670* pkNode);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00917670
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Node_00917670* m_pkNext;  // +0x08, src: GUESS (confidence: low)
    char m_ac0c[0xc];  // src: GUESS (confidence: low)
    Callbacks_00917670* m_pkCallbacks;  // +0x18, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00917670]
void SetAll_00917670(Node_00917670* pkRing, const Triple_00917670* pkValues)
{
    for (Node_00917670* pkNode = pkRing->m_pkNext; pkNode != pkRing; pkNode = pkNode->m_pkNext)
    {
        State_00917670* pkState = pkNode->m_pkCallbacks->m_pfnGetState(pkNode);
        if (pkState)
            pkState->m_kValues = *pkValues;
    }
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void SetAllCaller_00917670(Node_00917670* pkRing, const Triple_00917670* pkValues)
{
    SetAll_00917670(pkRing, pkValues);
}
