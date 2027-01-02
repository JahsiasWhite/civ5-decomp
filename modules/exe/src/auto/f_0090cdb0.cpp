// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Sets up an instance's own data for a node of Granny's animation graph (granny_dag2_blockcurve.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a0adf0]
extern const char g_szInstanceData_00a0adf0[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0ae08]
extern const char g_szNullFormat_00a0ae08[];
// "..\\granny_dag2_blockcurve.cpp"
// src: EXE [0x00a0ae28]
extern const char g_szFile_00a0ae28[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// A node of an animation graph.
// src: GUESS (confidence: medium)
struct Node_00915680
{
    int m_aiUnk00[10];     // src: GUESS (confidence: low)
    int m_iInstanceOffset; // src: GUESS (confidence: medium)
    void* m_pType;         // src: GUESS (confidence: medium)
    int* m_piData;         // src: GUESS (confidence: medium)
};

// One use of the graph, with the data its nodes keep for that use.
// src: GUESS (confidence: medium)
struct Instance_0090cdb0
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    char* m_pcInstanceData; // src: EXE
};

// What a block curve node keeps for one use of the graph.
// src: GUESS (confidence: medium)
struct State_0090cdb0
{
    int m_i00; // src: GUESS (confidence: low)
    int m_i04; // src: GUESS (confidence: low)
    int m_i08; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0090cdb0]
bool InitInstance_0090cdb0(const Instance_0090cdb0& kInstance, const Node_00915680* pkNode)
{
    if (kInstance.m_pcInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0ae28, 158, g_szNullFormat_00a0ae08, g_szInstanceData_00a0adf0);
        return false;
    }
    State_0090cdb0* pkState = (State_0090cdb0*)(kInstance.m_pcInstanceData + pkNode->m_iInstanceOffset);
    pkState->m_i00 = 0;
    pkState->m_i04 = 0;
    pkState->m_i08 = 0;
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int InitInstances_0090cdb0(const Instance_0090cdb0* pkInstances, int iCount, const Node_00915680* pkNode)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (InitInstance_0090cdb0(pkInstances[i], pkNode))
            ++iReady;
    }
    return iReady;
}
