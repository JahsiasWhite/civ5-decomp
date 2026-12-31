// c5d-cflags: -/EHsc -/GL
// An event handler of the automatic tests: goes over to state 3.

// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794330]
    void SetState(int iState);
};
// src: GUESS (confidence: low)
class HandlerSet_00794c10
{
public:
    // src: GUESS (confidence: low) [0x007943b0]
    void OnEvent_007943b0(int iArg);
};

void HandlerSet_00794c10::OnEvent_007943b0(int iArg)
{
    ((Automation_007942b0*)this)->SetState(3);
}
