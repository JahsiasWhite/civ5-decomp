// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x009270e0), so the linker picks the calling convention.
// Gets a node's own data in Granny's animation graph (granny_dag2_timeshift.cpp), if the node is of that kind.

// "Node"
// src: EXE [0x009fddc0]
extern const char g_szNode_009fddc0[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fddc8]
extern const char g_szNullFormat_009fddc8[];
// "granny_dag2_timeshift.cpp"
// src: EXE [0x009fdde8]
extern const char g_szFile_009fdde8[];

// src: GUESS (confidence: medium) [0x00b42f4c]
extern const char* g_szTypeName_008fcf60;

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// Gives the number of a node kind.
// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName);

// The number of this kind of node, looked up once.
// src: GUESS (confidence: medium)
__forceinline int GetKind_008fcf60()
{
    static int s_iKind = FindNodeType_00921c40(g_szTypeName_008fcf60);
    return s_iKind;
}

// A node of an animation graph.
// src: GUESS (confidence: medium)
struct Node_00915680
{
    int m_aiUnk00[10];     // src: GUESS (confidence: low)
    int m_iInstanceOffset; // src: GUESS (confidence: medium)
    void* m_pType;         // src: GUESS (confidence: medium)
    int* m_piData;         // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x008fcf60]
int* GetNodeData_008fcf60(Node_00915680* pkNode)
{
    if (pkNode == 0)
    {
        Report_00915270(3, 57, g_szFile_009fdde8, 26, g_szNullFormat_009fddc8, g_szNode_009fddc0);
        return 0;
    }
    if (pkNode->m_pType == 0 || pkNode->m_piData == 0)
        return 0;
    return GetKind_008fcf60() == *pkNode->m_piData ? pkNode->m_piData : 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountData_008fcf60(Node_00915680* pkNode, int iCount)
{
    int iFound = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (GetNodeData_008fcf60(pkNode))
            iFound += pkNode->m_iInstanceOffset;
    }
    return iFound;
}
