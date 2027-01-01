// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// c5d-review: the model pointer is moved on to the ring's head inside the function; the original shares one register for both.
// Calls the fourth callback of each active animation with a weight on a model (Granny).

// src: GUESS (confidence: medium)
struct Control_00915870
{
    char m_ac00[0x40];        // src: GUESS (confidence: low)
    unsigned int m_uiFlags;   // +0x40, bit 0: active. src: GUESS (confidence: medium)
    char m_ac44[0x20];        // src: GUESS (confidence: low)
    float m_fWeight;          // +0x64, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Binding_00915870;
// src: GUESS (confidence: medium)
struct Callbacks_00915870
{
    void* m_apv00[3];           // src: GUESS (confidence: low)
    void (*m_pfnCall)(Binding_00915870* pkBinding, int iA, int iB, int iC, float fD, int iE);  // src: GUESS (confidence: low)
};
// One animation that plays on a model, in the model's ring.
// src: GUESS (confidence: medium)
struct Binding_00915870
{
    Control_00915870* m_pkControl;      // src: GUESS (confidence: medium)
    int m_ai04[4];                      // src: GUESS (confidence: low)
    Binding_00915870* m_pkNext;         // +0x14, src: GUESS (confidence: medium)
    Callbacks_00915870* m_pkCallbacks;  // +0x18, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Model_00915870
{
    int m_ai00[4];               // src: GUESS (confidence: low)
    Binding_00915870 m_kHead;    // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00915870]
void CallBindings_00915870(Model_00915870* pkModel, int iA, int iB, int iC, float fD, int iE)
{
    Binding_00915870* pkBinding = pkModel->m_kHead.m_pkNext;
    pkModel = (Model_00915870*)&pkModel->m_kHead;
    for (; pkBinding != (Binding_00915870*)pkModel; pkBinding = pkBinding->m_pkNext)
    {
        if (!(pkBinding->m_pkControl->m_uiFlags & 1) || pkBinding->m_pkControl->m_fWeight == 0.0f)
            break;
        if (pkBinding->m_pkCallbacks->m_pfnCall)
            pkBinding->m_pkCallbacks->m_pfnCall(pkBinding, iA, iB, iC, fD, iE);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallBindingsCaller_00915870(Model_00915870* pkModel, int iA, int iB, int iC, float fD, int iE)
{
    CallBindings_00915870(pkModel, iA, iB, iC, fD, iE);
}
