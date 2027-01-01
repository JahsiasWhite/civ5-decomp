// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00925e60), so the linker picks the calling convention.
// Checks that a node's instance in Granny's animation graph has its data (granny_dag2_scalarswitch.cpp).

// "Instance.InstanceData"
// src: EXE [0x009fd254]
extern const char g_szInstanceData_009fd254[];
// "%s is not allowed to be NULL"
// src: EXE [0x009fd26c]
extern const char g_szNullFormat_009fd26c[];
// "..\\granny_dag2_scalarswitch.cpp"
// src: EXE [0x009fd28c]
extern const char g_szFile_009fd28c[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: medium)
struct Instance_008fc590
{
    int m_ai00[4];          // src: GUESS (confidence: low)
    void* m_pInstanceData;  // src: EXE
};

// src: GUESS (confidence: medium) [0x008fc590]
bool HasInstanceData_008fc590(const Instance_008fc590& rkInstance)
{
    if (rkInstance.m_pInstanceData == 0)
    {
        Report_00915270(3, 57, g_szFile_009fd28c, 135, g_szNullFormat_009fd26c, g_szInstanceData_009fd254);
        return false;
    }
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool Call_008fc590(const Instance_008fc590* const* ppkInstances, int i)
{
    return HasInstanceData_008fc590(*ppkInstances[i]);
}
