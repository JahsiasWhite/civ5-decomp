// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Sets up an instance's own data for a node of Granny's animation graph (granny_dag2_scaleoffset.cpp).

// "Instance.InstanceData"
// src: EXE [0x009fef9c]
extern const char g_szInstanceData_009fef9c[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fefb4]
extern const char g_szNullFormat_009fefb4[];
// "..\\granny_dag2_scaleoffset.cpp"
// src: EXE [0x009fefd4]
extern const char g_szFile_009fefd4[];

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
struct Instance_008fd2d0
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    char* m_pcInstanceData; // src: EXE
};

// src: GUESS (confidence: medium)
struct Values_008fd2d0
{
    float m_fScale;   // src: GUESS (confidence: medium)
    float m_fOffset;  // src: GUESS (confidence: medium)
};
// What a scaling node starts with.
// src: GUESS (confidence: medium)
struct Data_008fd2d0
{
    int m_iKind;      // src: GUESS (confidence: medium)
    float m_fScale;   // src: GUESS (confidence: medium)
    float m_fOffset;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008fd2d0]
bool InitInstance_008fd2d0(const Instance_008fd2d0& kInstance, const Node_00915680* pkNode, const Data_008fd2d0* pkData)
{
    if (kInstance.m_pcInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_009fefd4, 124, g_szNullFormat_009fefb4, g_szInstanceData_009fef9c);
        return false;
    }
    Values_008fd2d0* pkValues = (Values_008fd2d0*)(kInstance.m_pcInstanceData + pkNode->m_iInstanceOffset);
    pkValues->m_fScale = pkData->m_fScale;
    pkValues->m_fOffset = pkData->m_fOffset;
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int InitInstances_008fd2d0(const Instance_008fd2d0* pkInstances, int iCount, const Node_00915680* pkNode)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (InitInstance_008fd2d0(pkInstances[i], pkNode, (const Data_008fd2d0*)pkNode->m_piData))
            ++iReady;
    }
    return iReady;
}
