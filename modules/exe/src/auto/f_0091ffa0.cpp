// c5d-cflags: +/GL -/EHsc
// c5d-review: Export the wrapper so LTCG sees the node and cache arguments before assigning registers.
struct Node_0091f6b0;
struct Cache_00903b70;
struct Pose_00903ab0;

// src: GUESS (confidence: medium) [0x00916f20]
Pose_00903ab0* SampleDag_00916f20(Node_0091f6b0* pkNode, int iBones, Cache_00903b70* pkCache);

// src: GUESS (confidence: medium) [0x0091ffa0]
__declspec(dllexport) Pose_00903ab0* Sample_0091ffa0(Node_0091f6b0* pkNode, int iBones, Cache_00903b70* pkCache)
{
    return SampleDag_00916f20(pkNode, iBones, pkCache);
}
