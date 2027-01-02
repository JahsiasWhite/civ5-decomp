// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00925e60), so the linker picks the calling convention.
// c5d-review: iUnused is never used, and the stand-in's local is aligned to 8 bytes with its address going outside: the
// original saves its registers before the check, as for an 8-byte aligned frame; these stand for what the compiler dropped.
// Lets go of the animation bindings that an instance holds for a node (granny_dag2_poseanimsource.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a000f0]
extern const char g_szInstanceData_00a000f0[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a00108]
extern const char g_szNullFormat_00a00108[];
// "..\\granny_dag2_poseanimsource.cpp"
// src: EXE [0x00a00128]
extern const char g_szFile_00a00128[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

struct Binding_00913b00;
// Gives up one reference to a binding.
// src: GUESS (confidence: low) [0x00913b00]
void ReleaseBinding_00913b00(Binding_00913b00* pkBinding);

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
struct Instance_008fff90
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};
// One animation of the node; a number below 0 means none.
// src: GUESS (confidence: medium)
struct Source_008fff90
{
    int m_iAnimation;    // src: GUESS (confidence: low)
    int m_aiUnk04[9];    // src: GUESS (confidence: low)
};
// The node's own data.
// src: GUESS (confidence: medium)
struct NodeData_008fff90
{
    int m_iKind;                // src: GUESS (confidence: medium)
    int m_iSourceCount;         // src: GUESS (confidence: medium)
    Source_008fff90* m_pkSources; // src: GUESS (confidence: medium)
};
// What the instance keeps for each of them.
// src: GUESS (confidence: medium)
struct SourceState_008fff90
{
    Binding_00913b00* m_pkBinding; // src: GUESS (confidence: medium)
    int m_aiUnk04[13];             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x008fff90]
bool ReleaseDagInstanceData_008fff90(Instance_008fff90* pkInstance, Node_00915680* pkNode, NodeData_008fff90* pkData)
{
    __declspec(align(8)) int iUnused;
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a00128, 597, g_szNullFormat_00a00108, g_szInstanceData_00a000f0);
        return false;
    }
    SourceState_008fff90* pkStates = (SourceState_008fff90*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
    for (int i = 0; i < pkData->m_iSourceCount; ++i)
    {
        SourceState_008fff90* pkState = &pkStates[i];
        if (pkData->m_pkSources[i].m_iAnimation >= 0 && pkState->m_pkBinding)
            ReleaseBinding_00913b00(pkState->m_pkBinding);
    }
    return true;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Release_008fff90(void (*pfnFill)(double*), Instance_008fff90* pkInstance, Node_00915680* pkNode, NodeData_008fff90* pkData)
{
    __declspec(align(8)) double dValue;
    pfnFill(&dValue);
    return ReleaseDagInstanceData_008fff90(pkInstance, pkNode, pkData) && dValue > 0.0;
}
