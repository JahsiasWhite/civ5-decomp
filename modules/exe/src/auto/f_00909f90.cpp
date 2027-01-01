// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Sets up an instance's own data for a node of Granny's animation graph (granny_dag2_selection.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a09df8]
extern const char g_szInstanceData_00a09df8[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a09e10]
extern const char g_szNullFormat_00a09e10[];
// "..\\granny_dag2_selection.cpp"
// src: EXE [0x00a09e30]
extern const char g_szFile_00a09e30[];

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
struct Instance_00909f90
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    char* m_pcInstanceData; // src: EXE
};

// What a selection node chooses at first.
// src: GUESS (confidence: medium)
struct Data_00909f90
{
    int m_iKind;      // src: GUESS (confidence: medium)
    int m_iSelected;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00909f90]
bool InitInstance_00909f90(const Instance_00909f90& kInstance, const Node_00915680* pkNode, const Data_00909f90* pkData)
{
    if (kInstance.m_pcInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a09e30, 202, g_szNullFormat_00a09e10, g_szInstanceData_00a09df8);
        return false;
    }
    *(int*)(kInstance.m_pcInstanceData + pkNode->m_iInstanceOffset) = pkData->m_iSelected;
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int InitInstances_00909f90(const Instance_00909f90* pkInstances, int iCount, const Node_00915680* pkNode)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (InitInstance_00909f90(pkInstances[i], pkNode, (const Data_00909f90*)pkNode->m_piData))
            ++iReady;
    }
    return iReady;
}
