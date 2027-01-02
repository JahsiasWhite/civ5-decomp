// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00927300), so the linker picks the calling convention.
// Gives a node kind of Granny's animation graph by its name (granny_dag2_node_registry.cpp).

// "Marker"
// src: EXE [0x00a06824]
extern const char g_szMarker_00a06824[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0682c]
extern const char g_szNullFormat_00a0682c[];
// "..\\granny_dag2_node_registry.cpp"
// src: EXE [0x00a0684c]
extern const char g_szFile_00a0684c[];
// "Idx"
// src: EXE [0x00a06870]
extern const char g_szIndex_00a06870[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a06874]
extern const char g_szRangeFormat_00a06874[];
// "..\\granny_dag2_node_registry.cpp"
// src: EXE [0x00a06894]
extern const char g_szFile_00a06894[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium)
struct NodeType_00921c40
{
    int m_iUnk00;         // src: GUESS (confidence: low)
    const char* m_szName; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00b44230]
extern NodeType_00921c40* g_apkNodeTypes_00921c40[15];

// Gives the number of a node kind, or -1.
// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName);

// src: GUESS (confidence: medium) [0x00921c90]
NodeType_00921c40* GetNodeType_00921c90(const char* szMarker)
{
    if (szMarker == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0684c, 79, g_szNullFormat_00a0682c, g_szMarker_00a06824);
        return 0;
    }
    int iType = FindNodeType_00921c40(szMarker);
    int iCount = 15;
    if (iType >= 0 && iType < iCount)
        return g_apkNodeTypes_00921c40[iType];
    Report_00915270(3, 57, g_szFile_00a06894, 82, g_szRangeFormat_00a06874, g_szIndex_00a06870, iType, iCount);
    return 0;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) NodeType_00921c40* GetType_00921c90(const char* const* pszMarker)
{
    return GetNodeType_00921c90(*pszMarker);
}
