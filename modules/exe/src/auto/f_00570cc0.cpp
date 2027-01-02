// c5d-cflags: -/GL
// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.

// Writes the corners of the listed triangles one after another.

// src: GUESS (confidence: low)
struct Triangle_00570cc0
{
    unsigned short m_ausCorners[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Indices_00570cc0
{
    // src: GUESS (confidence: low)
    __forceinline const int* begin() const { return m_piData; }
    // src: GUESS (confidence: low)
    __forceinline const int* end() const { return m_piData + m_uiSize; }

    int* m_piData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00570cc0]
static void WriteTriangles_00570cc0(unsigned short* pusOut, const Indices_00570cc0& kIndices, const Triangle_00570cc0* pkTriangles)
{
    const unsigned short* pusCorners = pkTriangles->m_ausCorners;
    int iOut = 0;
    for (const int* pi = kIndices.begin(); pi != kIndices.end(); ++pi)
    {
        const int iFirst = *pi * 3;
        pusOut[iOut] = pusCorners[iFirst];
        pusOut[iOut + 1] = pusCorners[iFirst + 1];
        pusOut[iOut + 2] = pusCorners[iFirst + 2];
        iOut += 3;
    }
}
// src: GUESS (confidence: low)
void GetTriangles_00570cc0(Indices_00570cc0* pkIndices);
// src: GUESS (confidence: low)
unsigned short* Lock_00570cc0();
// src: GUESS (confidence: low)
void Finish_00570cc0(const Triangle_00570cc0* pkTriangles);
// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void CallWriteTriangles_00570cc0(const Triangle_00570cc0* pkTriangles)
{
    Indices_00570cc0 kIndices;
    GetTriangles_00570cc0(&kIndices);
    WriteTriangles_00570cc0(Lock_00570cc0(), kIndices, pkTriangles);
    Finish_00570cc0(pkTriangles);
}
