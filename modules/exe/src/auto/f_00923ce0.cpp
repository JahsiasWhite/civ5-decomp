// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x00925a0f), so the linker picks the calling convention.
// Gives the loop length of a subgraph node, which has none of its own (granny_dag2_subgraph.cpp).

// "Instance.SourceModel"
// src: EXE [0x00a01d88]
extern const char g_szSourceModel_00a01d88[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a01da0]
extern const char g_szNullFormat_00a01da0[];
// "..\\granny_dag2_subgraph.cpp"
// src: EXE [0x00a01dc0]
extern const char g_szFile_00a01dc0[];
// "Instance.SourceModel->Skeleton"
// src: EXE [0x00a01ddc]
extern const char g_szSkeleton_00a01ddc[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a01dfc]
extern const char g_szNullFormat_00a01dfc[];
// "..\\granny_dag2_subgraph.cpp"
// src: EXE [0x00a01e1c]
extern const char g_szFile_00a01e1c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

struct Skeleton_00923ce0;
// src: GUESS (confidence: medium)
struct Model_00923ce0
{
    const char* m_szName;             // src: GUESS (confidence: medium)
    Skeleton_00923ce0* m_pkSkeleton;  // src: EXE
};
// An instance of an animation graph.
// src: GUESS (confidence: medium)
struct Instance_00923ce0
{
    void* m_pkDag;                  // src: GUESS (confidence: medium)
    Model_00923ce0* m_pkSourceModel;  // src: EXE
};

// src: GUESS (confidence: low) [0x00923ce0]
float GetNodeValue_00923ce0(Instance_00923ce0* pkInstance)
{
    if (pkInstance->m_pkSourceModel == 0)
    {
        Report_00915270(3, 57, g_szFile_00a01dc0, 451, g_szNullFormat_00a01da0, g_szSourceModel_00a01d88);
        return 0.0f;
    }
    if (pkInstance->m_pkSourceModel->m_pkSkeleton == 0)
    {
        Report_00915270(3, 57, g_szFile_00a01e1c, 452, g_szNullFormat_00a01dfc, g_szSkeleton_00a01ddc);
        return 0.0f;
    }
    return 0.0f;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void GetValue_00923ce0(Instance_00923ce0* pkInstance, float* pfValue)
{
    *pfValue = GetNodeValue_00923ce0(pkInstance);
}
