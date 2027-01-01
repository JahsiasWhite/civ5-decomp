// c5d-cflags: +/GL -/EHsc
// Sets the callback that Granny calls when a control has ended: hands it to everything that hangs on the control.

// The callback and the two values it gets.
// src: GUESS (confidence: low)
struct Triple_00917670
{
    float m_afValues[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00917670;
// src: GUESS (confidence: low) [0x00917670]
void SetAll_00917670(Node_00917670* pkRing, const Triple_00917670* pkValues);

// src: GUESS (confidence: low) [0x0091f510]
extern "C" void SetEndCallback_0091f510(Node_00917670* pkControl, const Triple_00917670* pkCallback)
{
    SetAll_00917670(pkControl, pkCallback);
}
