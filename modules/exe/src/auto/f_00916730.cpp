// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0091f660), so the linker picks the calling convention.
// Looks up a child of a node in a blend tree (granny_dag.cpp).

// "!IsBlendDagLeafType ( Node )"
// src: EXE [0x00a1271c]
extern const char g_szNotLeaf_00a1271c[];
// "%s was not true"
// src: EXE [0x00a1273c]
extern const char g_szNotTrueFormat_00a1273c[];
// "..\\granny_dag.cpp"
// src: EXE [0x00a1274c]
extern const char g_szFile_00a1274c[];
// "ChildNumber < Node->NumChildNodes"
// src: EXE [0x00a12760]
extern const char g_szChildInRange_00a12760[];
// "%s was not true"
// src: EXE [0x00a12784]
extern const char g_szNotTrueFormat_00a12784[];
// "..\\granny_dag.cpp"
// src: EXE [0x00a12794]
extern const char g_szFile_00a12794[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// A node of a blend tree.
// src: GUESS (confidence: medium)
struct BlendDagNode_00916730
{
    int m_i00;                              // src: GUESS (confidence: low)
    int m_iNumChildNodes;                   // src: EXE
    BlendDagNode_00916730** m_ppkChildren;  // src: GUESS (confidence: medium)
    int m_ai0c[3];                          // src: GUESS (confidence: low)
    int m_iType;                            // src: GUESS (confidence: medium)
};

// The types below 3 are leaves.
// src: EXE [0x00a1271c]
inline bool IsBlendDagLeafType_00916730(const BlendDagNode_00916730* pkNode)
{
    return pkNode->m_iType < 3;
}

// src: GUESS (confidence: medium) [0x00916730]
BlendDagNode_00916730* GetBlendDagChild_00916730(BlendDagNode_00916730* pkNode, int iChild)
{
    if (IsBlendDagLeafType_00916730(pkNode))
    {
        Report_00915270(3, 26, g_szFile_00a1274c, 506, g_szNotTrueFormat_00a1273c, g_szNotLeaf_00a1271c);
        return 0;
    }
    if (iChild >= pkNode->m_iNumChildNodes)
    {
        Report_00915270(3, 26, g_szFile_00a12794, 507, g_szNotTrueFormat_00a12784, g_szChildInRange_00a12760);
        return 0;
    }
    return pkNode->m_ppkChildren[iChild];
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) BlendDagNode_00916730* GetChild_00916730(BlendDagNode_00916730* pkNode, int iChild)
{
    return GetBlendDagChild_00916730(pkNode, iChild);
}
