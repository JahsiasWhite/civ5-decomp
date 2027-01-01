// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// Gets a node's own data in Granny's animation graph (granny_dag2_scaleoffset.cpp), if the node scales and offsets.

// "Node"
// src: EXE [0x009fee6c]
extern const char g_szNode_009fee6c[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fee74]
extern const char g_szNullFormat_009fee74[];
// "granny_dag2_scaleoffset.cpp"
// src: EXE [0x009fee94]
extern const char g_szFile_009fee94[];

// src: GUESS (confidence: medium) [0x00b4302c]
extern const char* g_szTypeName_008fd3b0;

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// Gives the number of a node kind.
// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName);

// The number of this kind of node, looked up once.
// src: GUESS (confidence: medium)
__forceinline int GetKind_008fd3b0()
{
    static int s_iKind = FindNodeType_00921c40(g_szTypeName_008fd3b0);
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

// src: GUESS (confidence: low) [0x008fd3b0]
int* GetNodeData_008fd3b0(Node_00915680* pkNode)
{
    if (pkNode == 0)
    {
        Report_00915270(3, 57, g_szFile_009fee94, 28, g_szNullFormat_009fee74, g_szNode_009fee6c);
        return 0;
    }
    if (pkNode->m_pType == 0 || pkNode->m_piData == 0)
        return 0;
    return GetKind_008fd3b0() == *pkNode->m_piData ? pkNode->m_piData : 0;
}

// Stands in for the callers: it still needs the node after the call.
// src: GUESS (confidence: low)
__declspec(dllexport) int HasData_008fd3b0(Node_00915680* pkNode)
{
    int* piData = GetNodeData_008fd3b0(pkNode);
    return piData ? piData[1] + pkNode->m_iInstanceOffset : 0;
}
