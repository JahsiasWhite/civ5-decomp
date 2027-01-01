// c5d-cflags: -/GL
// c5d-review: noinline keeps the loop's work a function of its own, as in the original (its number arrives in a register).
// The body of a parallel loop (TBB's parallel_for with an index and a step): looks up the three corners of each triangle and its smallest depth.
// src: GUESS (confidence: low)
namespace tbb_00592620
{
// src: GUESS (confidence: low)
struct blocked_range
{
    unsigned int my_end;    // src: LIB
    unsigned int my_begin;  // src: LIB
    unsigned int my_grain;  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
struct Corner_00590bf0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IndexData_00590bf0
{
    int m_iUnknown0;        // src: GUESS (confidence: low)
    char* m_pcIndices;      // src: GUESS (confidence: low)
    int m_iUnknown8;        // src: GUESS (confidence: low)
    int m_iBytesPerIndex;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_00590bf0
{
    IndexData_00590bf0* m_pkIndices;  // src: GUESS (confidence: low)
    int m_aiUnknown4[5];              // src: GUESS (confidence: low)
    Corner_00590bf0* m_pkCorners;     // src: GUESS (confidence: low)
    int m_aiUnknown1c[5];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triangle_00590bf0
{
    int m_aiUnknown0[2];       // src: GUESS (confidence: low)
    int m_iOffset;             // src: GUESS (confidence: low)
    unsigned short m_usMesh;   // src: GUESS (confidence: low)
    unsigned short m_usFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Result_00590bf0
{
    const Corner_00590bf0* m_apkCorners[3];  // src: GUESS (confidence: low)
    int m_aiUnknownC[5];                     // src: GUESS (confidence: low)
    float m_fDepth;                          // src: GUESS (confidence: low)
    int m_aiUnknown24[19];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Work_00590bf0
{
    Mesh_00590bf0* m_pkMeshes;         // src: GUESS (confidence: low)
    Triangle_00590bf0* m_pkTriangles;  // src: GUESS (confidence: low)
    Result_00590bf0* m_pkResults;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_00592620
{
    // src: GUESS (confidence: low) [0x00591340]
    void operator()(const tbb_00592620::blocked_range& range) const;

    const Work_00590bf0& m_kWork;  // src: GUESS (confidence: low)
    unsigned int m_uiBegin;        // src: GUESS (confidence: low)
    unsigned int m_uiStep;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline const float& Smaller_00590bf0(const float& a, const float& b) { return b < a ? b : a; }

// src: GUESS (confidence: low) [0x00590bf0]
static __declspec(noinline) void __stdcall FindCorners_00590bf0(const Work_00590bf0& kWork, unsigned int ui)
{
    const Triangle_00590bf0* const& pkTriangles = kWork.m_pkTriangles;
    const Mesh_00590bf0& kMesh = kWork.m_pkMeshes[pkTriangles[ui].m_usMesh];
    const Triangle_00590bf0& kTriangle = pkTriangles[ui];
    const Corner_00590bf0* pkA;
    const Corner_00590bf0* pkB;
    const Corner_00590bf0* pkC;
    if (kMesh.m_pkIndices->m_iBytesPerIndex == 2)
    {
        const unsigned short* p = (const unsigned short*)(kMesh.m_pkIndices->m_pcIndices + kTriangle.m_iOffset);
        pkA = &kMesh.m_pkCorners[p[0]];
        pkB = &kMesh.m_pkCorners[p[1]];
        pkC = &kMesh.m_pkCorners[p[2]];
    }
    else
    {
        const unsigned int* p = (const unsigned int*)(kMesh.m_pkIndices->m_pcIndices + kTriangle.m_iOffset);
        pkA = &kMesh.m_pkCorners[p[0]];
        pkB = &kMesh.m_pkCorners[p[1]];
        pkC = &kMesh.m_pkCorners[p[2]];
    }
    kWork.m_pkResults[ui].m_fDepth = Smaller_00590bf0(pkA->z, Smaller_00590bf0(pkB->z, pkC->z));
    kWork.m_pkResults[ui].m_apkCorners[0] = pkA;
    kWork.m_pkResults[ui].m_apkCorners[1] = pkB;
    kWork.m_pkResults[ui].m_apkCorners[2] = pkC;
}

void Body_00592620::operator()(const tbb_00592620::blocked_range& range) const
{
    unsigned int i = range.my_begin;
    unsigned int ui = m_uiBegin + i * m_uiStep;
    for (; i < range.my_end; ++i, ui += m_uiStep)
        FindCorners_00590bf0(m_kWork, ui);
}
