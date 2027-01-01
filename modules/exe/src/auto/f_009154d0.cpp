// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x00925fc8), so the linker picks the calling convention.
// Lets go of the instance data of a scalar callback node, which has nothing to free (granny_dag2_scalarcallback.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a11668]
extern const char g_szInstanceData_00a11668[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a11680]
extern const char g_szNullFormat_00a11680[];
// "..\\granny_dag2_scalarcallback.cpp"
// src: EXE [0x00a116a0]
extern const char g_szFile_00a116a0[];
// "\tUnbindDagInstanceData SCALARCB"
// src: EXE [0x00a116c4]
extern const char g_szUnbind_00a116c4[];
// "..\\granny_dag2_scalarcallback.cpp"
// src: EXE [0x00a116e4]
extern const char g_szFile_00a116e4[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// The part of an animation graph's instance that is used here.
// src: GUESS (confidence: medium)
struct Instance_009154d0
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};

// src: EXE [0x009154d0]
bool UnbindDagInstanceData_009154d0(Instance_009154d0* pkInstance)
{
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a116a0, 164, g_szNullFormat_00a11680, g_szInstanceData_00a11668);
        return false;
    }
    Report_00915270(2, 57, g_szFile_00a116e4, 169, g_szUnbind_00a116c4);
    return true;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Unbind_009154d0(Instance_009154d0* pkInstance)
{
    return UnbindDagInstanceData_009154d0(pkInstance);
}
