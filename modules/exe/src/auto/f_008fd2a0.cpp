// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Checks that a node of Granny's animation graph has its instance data (granny_dag2_scaleoffset.cpp).

// "Instance.InstanceData"
// src: EXE [0x009feff4]
extern const char g_szInstanceData_009feff4[];
// "%s is not allowed to be NULL"
// src: EXE [0x009ff00c]
extern const char g_szNullFormat_009ff00c[];
// "..\\granny_dag2_scaleoffset.cpp"
// src: EXE [0x009ff02c]
extern const char g_szFile_009ff02c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// One use of a node, with the data it keeps for that use.
// src: GUESS (confidence: medium)
struct Instance_008fd2a0
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    void* m_pInstanceData; // src: EXE
};

// src: GUESS (confidence: medium) [0x008fd2a0]
bool HasInstanceData_008fd2a0(const Instance_008fd2a0& kInstance)
{
    if (kInstance.m_pInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_009ff02c, 141, g_szNullFormat_009ff00c, g_szInstanceData_009feff4);
        return false;
    }
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountReady_008fd2a0(const Instance_008fd2a0* pkInstances, int iCount)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (HasInstanceData_008fd2a0(pkInstances[i]))
            ++iReady;
    }
    return iReady;
}
