// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x009266b8), so the linker picks the calling convention.
// Sets up the instance data of a scalar callback node: no callback yet, and the value the node starts with (granny_dag2_scalarcallback.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a1160c]
extern const char g_szInstanceData_00a1160c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a11624]
extern const char g_szNullFormat_00a11624[];
// "..\\granny_dag2_scalarcallback.cpp"
// src: EXE [0x00a11644]
extern const char g_szFile_00a11644[];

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
// The part of an animation graph's instance that is used here.
// src: GUESS (confidence: medium)
struct Instance_00915520
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};
// The node's own data.
// src: GUESS (confidence: medium)
struct NodeData_00915520
{
    int m_ai00[5];    // src: GUESS (confidence: low)
    float m_fValue;   // +0x14, src: GUESS (confidence: medium)
};
// What an instance keeps for the node.
// src: GUESS (confidence: medium)
struct CallbackInstanceData_00915520
{
    int m_iCallback;  // src: GUESS (confidence: medium)
    float m_fValue;   // src: GUESS (confidence: medium)
    int m_i08;        // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00915520]
bool BindDagInstanceData_00915520(Instance_00915520* pkInstance, Node_00915680* pkNode, NodeData_00915520* pkData)
{
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a11644, 145, g_szNullFormat_00a11624, g_szInstanceData_00a1160c);
        return false;
    }
    CallbackInstanceData_00915520* pkTo = (CallbackInstanceData_00915520*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
    pkTo->m_iCallback = 0;
    pkTo->m_i08 = 0;
    pkTo->m_i0c = 0;
    pkTo->m_fValue = pkData->m_fValue;
    return true;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Bind_00915520(Instance_00915520* pkInstance, Node_00915680* pkNode, NodeData_00915520* pkData)
{
    return BindDagInstanceData_00915520(pkInstance, pkNode, pkData);
}
