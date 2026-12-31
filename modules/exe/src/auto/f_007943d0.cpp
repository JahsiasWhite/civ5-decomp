// c5d-cflags: -/EHsc -/GL
// An event handler of the automatic tests: goes over to state 4 as long as the value of the event is below one.

// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794330]
    void SetState(int iState);
};
// src: GUESS (confidence: low)
struct ProgressEvent_007943d0
{
    float m_fProgress;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00794c10
{
public:
    // src: GUESS (confidence: low) [0x007943d0]
    void OnEvent_007943d0(int iArg);
};

void HandlerSet_00794c10::OnEvent_007943d0(int iArg)
{
    if (((const ProgressEvent_007943d0*)iArg)->m_fProgress < 0.9999f)
        ((Automation_007942b0*)this)->SetState(4);
}
