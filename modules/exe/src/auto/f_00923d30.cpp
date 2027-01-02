// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x00925cc8), so the linker picks the calling convention.
// Gives the second pose of a subgraph node, which has none of its own (granny_dag2_subgraph.cpp).

// "Instance.SourceModel"
// src: EXE [0x00a01cd8]
extern const char g_szSourceModel_00a01cd8[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a01cf0]
extern const char g_szNullFormat_00a01cf0[];
// "..\\granny_dag2_subgraph.cpp"
// src: EXE [0x00a01d10]
extern const char g_szFile_00a01d10[];
// "Instance.SourceModel->Skeleton"
// src: EXE [0x00a01d2c]
extern const char g_szSkeleton_00a01d2c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a01d4c]
extern const char g_szNullFormat_00a01d4c[];
// "..\\granny_dag2_subgraph.cpp"
// src: EXE [0x00a01d6c]
extern const char g_szFile_00a01d6c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

struct Skeleton_00923d30;
// src: GUESS (confidence: medium)
struct Model_00923d30
{
    const char* m_szName;             // src: GUESS (confidence: medium)
    Skeleton_00923d30* m_pkSkeleton;  // src: EXE
};
// An instance of an animation graph.
// src: GUESS (confidence: medium)
struct Instance_00923d30
{
    void* m_pkDag;                    // src: GUESS (confidence: medium)
    Model_00923d30* m_pkSourceModel;  // src: EXE
};

// src: GUESS (confidence: low) [0x00923d30]
void* GetNodeSecondPose_00923d30(Instance_00923d30* pkInstance)
{
    if (pkInstance->m_pkSourceModel == 0)
    {
        Report_00915270(3, 57, g_szFile_00a01d10, 437, g_szNullFormat_00a01cf0, g_szSourceModel_00a01cd8);
        return 0;
    }
    if (pkInstance->m_pkSourceModel->m_pkSkeleton == 0)
    {
        Report_00915270(3, 57, g_szFile_00a01d6c, 438, g_szNullFormat_00a01d4c, g_szSkeleton_00a01d2c);
        return 0;
    }
    return 0;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void* GetPose_00923d30(Instance_00923d30* pkInstance)
{
    return GetNodeSecondPose_00923d30(pkInstance);
}
