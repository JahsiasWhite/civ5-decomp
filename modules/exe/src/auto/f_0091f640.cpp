// c5d-cflags: +/GL -/EHsc
// c5d-review: Export the wrapper so LTCG sees the parent argument before assigning registers.
#include "Node_0091f6b0.h"

// src: GUESS (confidence: medium) [0x00916630]
void AddChild_00916630(Node_0091f6b0* pkNode, Node_0091f6b0* pkChild);

// src: GUESS (confidence: medium) [0x0091f640]
__declspec(dllexport) void AddChild_0091f640(Node_0091f6b0* pkNode, Node_0091f6b0* pkChild)
{
    AddChild_00916630(pkNode, pkChild);
}
