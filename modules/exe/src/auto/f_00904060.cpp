// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00925830), so the linker picks the calling convention.
// Gives the value of one output of a scalar source node (granny_dag2_scalarsource.cpp).

// "Instance.InstanceData"
// src: EXE [0x00a04b64]
extern const char g_szInstanceData_00a04b64[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a04b7c]
extern const char g_szNullFormat_00a04b7c[];
// "..\\granny_dag2_scalarsource.cpp"
// src: EXE [0x00a04b9c]
extern const char g_szFile_00a04b9c[];
// "OnOutput"
// src: EXE [0x00a04bbc]
extern const char g_szOnOutput_00a04bbc[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a04bc8]
extern const char g_szRangeFormat_00a04bc8[];
// "..\\granny_dag2_scalarsource.cpp"
// src: EXE [0x00a04be8]
extern const char g_szFile_00a04be8[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// A node of an animation graph.
// src: GUESS (confidence: medium)
struct Node_00904060
{
    int m_aiUnk00[7];      // src: GUESS (confidence: low)
    int m_iOutputCount;    // +0x1c, src: GUESS (confidence: medium)
    int m_aiUnk20[2];      // src: GUESS (confidence: low)
    int m_iInstanceOffset; // +0x28, src: GUESS (confidence: medium)
};
// The part of an animation graph's instance that is used here.
// src: GUESS (confidence: medium)
struct Instance_00904060
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    char* m_pcData;   // +0x10, src: EXE
};

// src: GUESS (confidence: medium) [0x00904060]
float GetOutputValue_00904060(Instance_00904060* pkInstance, Node_00904060* pkNode, int iOutput)
{
    if (pkInstance->m_pcData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a04b9c, 89, g_szNullFormat_00a04b7c, g_szInstanceData_00a04b64);
        return 0.0f;
    }
    int iCount = pkNode->m_iOutputCount;
    if (iOutput >= 0 && iOutput < iCount)
    {
        float* pfValues = (float*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
        return pfValues[iOutput];
    }
    Report_00915270(3, 57, g_szFile_00a04be8, 91, g_szRangeFormat_00a04bc8, g_szOnOutput_00a04bbc, iOutput, iCount);
    return 0.0f;
}

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void GetValue_00904060(Instance_00904060* pkInstance, Node_00904060* pkNode, int iOutput, float* pfValue)
{
    *pfValue = GetOutputValue_00904060(pkInstance, pkNode, iOutput);
}
