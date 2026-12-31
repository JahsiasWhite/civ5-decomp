// c5d-cflags: -/EHsc
// A new frame's settings have come: keeps them and sets the constants of the water for every view and step.

// src: GUESS (confidence: low)
struct Frame_004dd1e0
{
    int m_ai[0x213];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Water_004dbef0
{
public:
    // src: GUESS (confidence: low) [0x004dbef0]
    void SetConstants(int iView, int iStep);
};
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004dd1e0]
    void OnEvent_004dd1e0(int iFrame);

    char m_ac000[0x6c4];     // src: GUESS (confidence: low)
    Frame_004dd1e0 m_kFrame;  // src: GUESS (confidence: low)
};

void HandlerSet_004e1a90::OnEvent_004dd1e0(int iFrame)
{
    m_kFrame = *(const Frame_004dd1e0*)iFrame;
    for (unsigned int uiStep = 0; uiStep < 3; ++uiStep)
    {
        for (unsigned int uiView = 0; uiView < 2; ++uiView)
            ((Water_004dbef0*)this)->SetConstants(uiView, uiStep);
    }
}
