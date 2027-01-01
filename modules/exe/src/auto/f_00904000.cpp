// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00926520), so the linker picks the calling convention.
// c5d-review: iUnused is never read, and the stand-in's local is aligned to 8 bytes with its address going outside: the
// original saves its registers before the check, as for an 8-byte aligned frame; these stand for what the compiler dropped.
// Sets up the instance data of a scalar source node: each parameter starts with its default value (granny_dag2_scalarsource.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a04c08]
extern const char g_szInstanceData_00a04c08[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a04c20]
extern const char g_szNullFormat_00a04c20[];
// "..\\granny_dag2_scalarsource.cpp"
// src: EXE [0x00a04c40]
extern const char g_szFile_00a04c40[];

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
struct Instance_00904000
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};
// A parameter of the node.
// src: GUESS (confidence: medium)
struct Parameter_00904000
{
    int m_ai00[2];    // src: GUESS (confidence: low)
    float m_fDefault; // src: GUESS (confidence: medium)
};
// The node's own data.
// src: GUESS (confidence: medium)
struct NodeData_00904000
{
    int m_iKind;                       // src: GUESS (confidence: medium)
    int m_iParameterCount;             // src: GUESS (confidence: medium)
    Parameter_00904000* m_pkParameters; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00904000]
bool BindDagInstanceData_00904000(Instance_00904000* pkInstance, Node_00915680* pkNode, NodeData_00904000* pkData)
{
    __declspec(align(8)) int iUnused;
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a04c40, 115, g_szNullFormat_00a04c20, g_szInstanceData_00a04c08);
        return false;
    }
    float* pfValues = (float*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
    for (int i = 0; i < pkData->m_iParameterCount; ++i)
        pfValues[i] = pkData->m_pkParameters[i].m_fDefault;
    return true;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Bind_00904000(void (*pfnFill)(double*), Instance_00904000* pkInstance, Node_00915680* pkNode, NodeData_00904000* pkData)
{
    __declspec(align(8)) double dValue;
    pfnFill(&dValue);
    return BindDagInstanceData_00904000(pkInstance, pkNode, pkData) && dValue > 0.0;
}
