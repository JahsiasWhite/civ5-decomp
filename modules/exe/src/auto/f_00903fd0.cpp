// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Checks that a node of Granny's animation graph has its instance data (granny_dag2_scalarsource.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a04c60]
extern const char g_szInstanceData_00a04c60[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a04c78]
extern const char g_szNullFormat_00a04c78[];
// "..\\granny_dag2_scalarsource.cpp"
// src: EXE [0x00a04c98]
extern const char g_szFile_00a04c98[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// One use of a node, with the data it keeps for that use.
// src: GUESS (confidence: medium)
struct Instance_00903fd0
{
    int m_aiUnk00[4];      // src: GUESS (confidence: low)
    void* m_pInstanceData; // src: EXE
};

// src: GUESS (confidence: medium) [0x00903fd0]
bool HasInstanceData_00903fd0(const Instance_00903fd0& kInstance)
{
    if (kInstance.m_pInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a04c98, 135, g_szNullFormat_00a04c78, g_szInstanceData_00a04c60);
        return false;
    }
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CountReady_00903fd0(const Instance_00903fd0* pkInstances, int iCount)
{
    int iReady = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (HasInstanceData_00903fd0(pkInstances[i]))
            ++iReady;
    }
    return iReady;
}
