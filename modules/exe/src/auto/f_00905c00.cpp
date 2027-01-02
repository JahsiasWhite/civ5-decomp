// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones (their calls are at 0x009092bf and 0x009274a2), so the linker picks the calling convention.
// Converts an object of one of Granny's types to another type in the caller's memory, with the usual options.

// src: GUESS (confidence: low)
struct Options_0091ffd0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_bHasExtra;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iExtra;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00905910]
void Process_0091ffd0(Options_0091ffd0* pkOptions, int iA, int iB, int iC, int iExtra);

// src: GUESS (confidence: low) [0x00905c00]
void ConvertInto_00905c00(int iSourceType, int iSource, int iTargetType, int iTarget)
{
    Options_0091ffd0 kOptions;
    kOptions.m_i0 = 0;
    kOptions.m_i4 = 0;
    kOptions.m_b8 = true;
    kOptions.m_bHasExtra = iTarget != 0;
    kOptions.m_iC = 0;
    kOptions.m_iExtra = iTarget;
    Process_0091ffd0(&kOptions, iSourceType, iSource, iTargetType, iTarget);
}

// src: GUESS (confidence: low)
__declspec(dllexport) int ConvertBoth_00905c00(const int* piSources, int iTargetType)
{
    int aiTarget[4];
    ConvertInto_00905c00(piSources[0], piSources[1], iTargetType, (int)aiTarget);
    int iFirst = aiTarget[1];
    ConvertInto_00905c00(piSources[2], iFirst, iTargetType, (int)aiTarget);
    return aiTarget[1];
}
