// c5d-cflags: +/GL -/EHsc
#include "Cache_00903b70.h"

struct Node_0091f6b0;
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00903b40]
void ReleaseAllPoses_00903b40(Cache_00903b70* pkCache);
// src: GUESS (confidence: medium) [0x009169a0]
Pose_00903ab0* EvaluateNode_009169a0(bool* pbFlag, Node_0091f6b0* pkNode, int iBones,
                                     float fError, int iFlags, Cache_00903b70* pkCache);
// src: EXE [0x00a129f8]
extern const char g_szPoseCache_00a129f8[];
// src: EXE [0x00a12a04]
extern const char g_szNull_00a12a04[];
// src: EXE [0x00a12a24]
extern const char g_szFile_00a12a24[];
// src: EXE [0x00a12a38]
extern const char g_szNode_00a12a38[];
// src: EXE [0x00a12a40]
extern const char g_szNull_00a12a40[];
// src: EXE [0x00a12a60]
extern const char g_szFile_00a12a60[];

// src: GUESS (confidence: medium) [0x00916f20]
Pose_00903ab0* SampleDag_00916f20(Node_0091f6b0* pkNode, int iBones, Cache_00903b70* pkCache)
{
    if (!pkCache)
    {
        Report_00915270(3, 26, g_szFile_00a12a24, 891, g_szNull_00a12a04, g_szPoseCache_00a129f8);
        return 0;
    }
    if (!pkNode)
    {
        Report_00915270(3, 26, g_szFile_00a12a60, 892, g_szNull_00a12a40, g_szNode_00a12a38);
        return 0;
    }
    bool bFlag;
    Pose_00903ab0* pkPose = EvaluateNode_009169a0(&bFlag, pkNode, iBones, 0.0f, 0, pkCache);
    ReleaseAllPoses_00903b40(pkCache);
    return pkPose;
}
