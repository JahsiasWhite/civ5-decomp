// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x00925fe2), so the linker picks the calling convention.
// Lets go of the instance data of a block curve node, which has nothing to free (granny_dag2_blockcurve.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a0ae48]
extern const char g_szInstanceData_00a0ae48[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0ae60]
extern const char g_szNullFormat_00a0ae60[];
// "..\\granny_dag2_blockcurve.cpp"
// src: EXE [0x00a0ae80]
extern const char g_szFile_00a0ae80[];
// "\tUnbindDagInstanceData BlockCurve"
// src: EXE [0x00a0aea0]
extern const char g_szUnbind_00a0aea0[];
// "..\\granny_dag2_blockcurve.cpp"
// src: EXE [0x00a0aec4]
extern const char g_szFile_00a0aec4[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// The part of an animation graph's instance that is used here.
// src: GUESS (confidence: medium)
struct Instance_0090cd60
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};

// src: EXE [0x0090cd60]
bool UnbindDagInstanceData_0090cd60(Instance_0090cd60* pkInstance)
{
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0ae80, 176, g_szNullFormat_00a0ae60, g_szInstanceData_00a0ae48);
        return false;
    }
    Report_00915270(2, 57, g_szFile_00a0aec4, 181, g_szUnbind_00a0aea0);
    return true;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Unbind_0090cd60(Instance_0090cd60* pkInstance)
{
    return UnbindDagInstanceData_0090cd60(pkInstance);
}
