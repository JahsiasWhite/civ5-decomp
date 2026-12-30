// c5d-cflags: -/GL -/EHsc
// Runs a job over the blocks of a texture on all threads, each with some rows of colors of its own to work in.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();

// src: GUESS (confidence: low)
struct Color_00832480
{
    // src: GUESS (confidence: low)
    __forceinline Color_00832480() {}
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: LIB
struct Axis_00832330
{
    // src: LIB
    __forceinline Axis_00832330(unsigned int uiBegin, unsigned int uiEnd, unsigned int uiGrain)
        : my_end(uiEnd), my_begin(uiBegin), my_grainsize(uiGrain)
    {
    }
    unsigned int my_end;        // src: LIB
    unsigned int my_begin;      // src: LIB
    unsigned int my_grainsize;  // src: LIB
};
// src: LIB
struct Range_00830910
{
    // src: LIB
    __forceinline Range_00830910(unsigned int uiRows, unsigned int uiCols) : my_rows(0, uiRows, 1), my_cols(0, uiCols, 4) {}
    Axis_00832330 my_rows;  // src: LIB
    Axis_00832330 my_cols;  // src: LIB
};
// src: GUESS (confidence: low)
struct Body_00830910
{
    // src: GUESS (confidence: low)
    __forceinline Body_00830910(void* p0, void* p1, int i2, int i3, Color_00832480* pColors, unsigned int uiStride,
                                unsigned int uiWidth, unsigned int uiHeight)
        : m_p00(p0), m_p04(p1), m_i08(i2), m_i0c(i3), m_pColors(pColors), m_uiStride(uiStride), m_uiWidth(uiWidth),
          m_uiHeight(uiHeight)
    {
    }
    void* m_p00;                // src: GUESS (confidence: low)
    void* m_p04;                // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int m_i0c;                  // src: GUESS (confidence: low)
    Color_00832480* m_pColors;  // src: GUESS (confidence: low)
    unsigned int m_uiStride;    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;     // src: GUESS (confidence: low)
    unsigned int m_uiHeight;    // src: GUESS (confidence: low)
};
// src: LIB
struct Partitioner_00832330
{
};
// src: GUESS (confidence: low)
struct Loop_00832330
{
    // src: LIB [0x00832330]
    static void run(const Range_00830910& range, const Body_00830910& body, const Partitioner_00832330& partitioner);
};
// src: GUESS (confidence: low)
__forceinline unsigned int GetThreads_00832480()
{
    return GetLimit_004690a0() < 1 ? 1 : GetLimit_004690a0();
}

// src: GUESS (confidence: low) [0x00832480]
void RunJob_00832480(void* p0, int i1, void* p2, int i3, unsigned int uiWidth, unsigned int uiHeight, unsigned int uiDepth)
{
    const unsigned int uiStride = (uiWidth + 3) & ~3;
    Color_00832480* pColors =
        new (1, "..\\core\\FTextureData.cpp", 0x67f, 10, 0) Color_00832480[GetThreads_00832480() * uiStride * 4];
    Partitioner_00832330 kPartitioner;
    Loop_00832330::run(Range_00830910(uiDepth, uiHeight),
                       Body_00830910(p0, p2, i1, i3, pColors, uiStride, uiWidth, uiHeight),
                       kPartitioner);
    FStringFree(pColors);
}
