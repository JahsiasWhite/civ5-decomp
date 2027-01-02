// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x009260c0), so the linker picks the calling convention.
// Gets a node's own data in Granny's animation graph (granny_dag2_layer.cpp), if the node is of that kind.

// "Node"
// src: EXE [0x009fdb2c]
extern const char g_szNode_009fdb2c[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fdb34]
extern const char g_szNullFormat_009fdb34[];
// "..\\granny_dag2_layer.cpp"
// src: EXE [0x009fd9f4]
extern const char g_szFile_009fd9f4[];

// src: GUESS (confidence: medium) [0x00b42f0c]
extern const char* g_szTypeName_00923940;

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// Gives the number of a node kind.
// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName);

// The number of this kind of node, looked up once.
// src: GUESS (confidence: medium)
__forceinline int GetKind_00923940()
{
    static int s_iKind = FindNodeType_00921c40(g_szTypeName_00923940);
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

// src: GUESS (confidence: low) [0x00923940]
int* GetNodeData_00923940(Node_00915680* pkNode)
{
    if (pkNode == 0)
    {
        Report_00915270(3, 57, g_szFile_009fd9f4, 25, g_szNullFormat_009fdb34, g_szNode_009fdb2c);
        return 0;
    }
    if (pkNode->m_pType == 0 || pkNode->m_piData == 0)
        return 0;
    return GetKind_00923940() == *pkNode->m_piData ? pkNode->m_piData : 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountData_00923940(Node_00915680* pkNode, int iCount)
{
    int iFound = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (GetNodeData_00923940(pkNode))
            iFound += pkNode->m_iInstanceOffset;
    }
    return iFound;
}
