// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Averages how far the animations of a model move and turn it (Granny).

// src: GUESS (confidence: medium)
struct Control_00915800
{
    char m_ac00[0x40];        // src: GUESS (confidence: low)
    unsigned int m_uiFlags;   // +0x40, bit 0: active. src: GUESS (confidence: medium)
    char m_ac44[0x20];        // src: GUESS (confidence: low)
    float m_fWeight;          // +0x64, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Binding_00915800;
// src: GUESS (confidence: medium)
struct Callbacks_00915800
{
    void* m_apv00[5];           // src: GUESS (confidence: low)
    void (*m_pfnCall)(Binding_00915800* pkBinding, float fA, int iB, int iC, int iD, int iE);  // src: GUESS (confidence: low)
};
// One animation that plays on a model, in the model's ring.
// src: GUESS (confidence: medium)
struct Binding_00915800
{
    Control_00915800* m_pkControl;      // src: GUESS (confidence: medium)
    int m_ai04[4];                      // src: GUESS (confidence: low)
    Binding_00915800* m_pkNext;         // +0x14, src: GUESS (confidence: medium)
    Callbacks_00915800* m_pkCallbacks;  // +0x18, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Model_00915800
{
    int m_ai00[4];               // src: GUESS (confidence: low)
    Binding_00915800 m_kHead;    // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00915800]
static void CallBindings_00915800(Model_00915800* pkModel, float fA, int iB, int iC, int iD, int iE)
{
    Binding_00915800* pkBinding = pkModel->m_kHead.m_pkNext;
    pkModel = (Model_00915800*)&pkModel->m_kHead;
    for (; pkBinding != (Binding_00915800*)pkModel; pkBinding = pkBinding->m_pkNext)
    {
        if (!(pkBinding->m_pkControl->m_uiFlags & 1) || pkBinding->m_pkControl->m_fWeight == 0.0f)
            break;
        if (pkBinding->m_pkCallbacks->m_pfnCall)
            pkBinding->m_pkCallbacks->m_pfnCall(pkBinding, fA, iB, iC, iD, iE);
    }
}


// src: GUESS (confidence: medium) [0x00915aa0]
static void GetAverageMotion_00915aa0(Model_00915800* pkModel, float fSeconds, int iInverse, float* pfMove, float* pfTurn)
{
    float fWeight = 0.0f;
    pfMove[2] = 0.0f;
    pfMove[1] = 0.0f;
    pfMove[0] = 0.0f;
    pfTurn[2] = 0.0f;
    pfTurn[1] = 0.0f;
    pfTurn[0] = 0.0f;
    CallBindings_00915800(pkModel, fSeconds, (int)&fWeight, (int)pfMove, (int)pfTurn, iInverse);
    if (fWeight > 0.001f)
    {
        float fScale = 1.0f / fWeight;
        pfMove[0] *= fScale;
        pfMove[1] *= fScale;
        pfMove[2] *= fScale;
        pfTurn[0] *= fScale;
        pfTurn[1] *= fScale;
        pfTurn[2] *= fScale;
    }
}
// src: GUESS (confidence: low)
void Use_00915aa0(const float* pfMove, const float* pfTurn);
// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallGetAverageMotion_00915aa0(float fSeconds, Model_00915800* pkModel, int iInverse)
{
    float afMove[3];
    float afTurn[3];
    GetAverageMotion_00915aa0(pkModel, fSeconds, iInverse, afMove, afTurn);
    Use_00915aa0(afMove, afTurn);
}
