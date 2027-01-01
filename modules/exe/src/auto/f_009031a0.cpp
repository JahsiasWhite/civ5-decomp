// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Sets up an instance's own data for a node of Granny's animation graph (granny_dag2_trackmask.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a026bc]
extern const char g_szInstanceData_00a026bc[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a026d4]
extern const char g_szNullFormat_00a026d4[];
// "..\\granny_dag2_trackmask.cpp"
// src: EXE [0x00a026f4]
extern const char g_szFile_00a026f4[];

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
struct Instance_009031a0
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    char* m_pcInstanceData; // src: EXE
    int m_aiUnk14[6];      // src: GUESS (confidence: low)
    int* m_piTrackMasks;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Data_009031a0
{
    int m_aiUnk00[3]; // src: GUESS (confidence: low)
    int m_iTrackMask; // which of the instance's track masks the node uses, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009031a0]
bool InitInstance_009031a0(const Instance_009031a0& kInstance, const Node_00915680* pkNode, const Data_009031a0* pkData)
{
    int* piTrackMask = (int*)(kInstance.m_pcInstanceData + pkNode->m_iInstanceOffset);
    if (kInstance.m_pcInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a026f4, 83, g_szNullFormat_00a026d4, g_szInstanceData_00a026bc);
        return false;
    }
    if (pkData->m_iTrackMask >= 0)
        *piTrackMask = kInstance.m_piTrackMasks[pkData->m_iTrackMask];
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int InitInstances_009031a0(const Instance_009031a0* pkInstances, int iCount, const Node_00915680* pkNode)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (InitInstance_009031a0(pkInstances[i], pkNode, (const Data_009031a0*)pkNode->m_piData))
            ++iReady;
    }
    return iReady;
}
