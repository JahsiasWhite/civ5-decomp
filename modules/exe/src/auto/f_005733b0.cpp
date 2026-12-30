// c5d-cflags: -/EHsc -/GL
// c5d-review: static, with a function that calls both and is kept by a #pragma comment: only then does the compiler
// pass two of the arguments in registers, as in the original.
// Lists the triangles of a mesh that have a corner of the first special color and none of the second.
#include <new>

// src: GUESS (confidence: low)
struct Elem_00570d80;
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, unsigned int A, int B, int C, class D>
class FFastVector
{
public:
    // src: SDK [0x00570d80]
    void GrowSize(unsigned int uiSize);
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00570d80, 1, 46, 0, TempHeapAllocator_0050cdf0> Growable_005733b0;
// src: GUESS (confidence: low)
class List_005733b0
{
public:
    // src: SDK
    __forceinline void push_back(const unsigned int& uiElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            ((Growable_005733b0*)this)->GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_puiData[m_uiCurrSize]) unsigned int(uiElement);
        ++m_uiCurrSize;
    }
    unsigned int* m_puiData;       // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Vertex_005733b0
{
    float m_afPosition[3];  // src: GUESS (confidence: low)
    unsigned int m_uiColor;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005733b0]
static __declspec(noinline) void ListTriangles_005733b0(unsigned int uiFirst, unsigned int uiTriangles,
                                                        const Vertex_005733b0* pkVertices,
                                    const unsigned short* puiIndices, List_005733b0& kList)
{
    for (unsigned int i = uiFirst; i < uiFirst + uiTriangles * 3; i += 3)
    {
        bool bFirst = false;
        bool bSecond = false;
        for (int j = 0; j < 3; ++j)
        {
            unsigned int uiColor = pkVertices[puiIndices[i + j]].m_uiColor;
            if (uiColor == 0xffffff)
                bFirst = true;
            else if (uiColor == 0xff)
                bSecond = true;
        }
        if (bFirst && !bSecond)
            kList.push_back(i / 3);
    }
}
// src: GUESS (confidence: low) [0x005734b0]
static __declspec(noinline) void ListTriangles_005734b0(unsigned int uiFirst, unsigned int uiTriangles,
                                                        const Vertex_005733b0* pkVertices,
                                    const unsigned int* puiIndices, List_005733b0& kList)
{
    for (unsigned int i = uiFirst; i < uiFirst + uiTriangles * 3; i += 3)
    {
        bool bFirst = false;
        bool bSecond = false;
        for (int j = 0; j < 3; ++j)
        {
            unsigned int uiColor = pkVertices[puiIndices[i + j]].m_uiColor;
            if (uiColor == 0xffffff)
                bFirst = true;
            else if (uiColor == 0xff)
                bSecond = true;
        }
        if (bFirst && !bSecond)
            kList.push_back(i / 3);
    }
}

// Not in the game: stands for the function that builds a model's parts.
// src: GUESS (confidence: low)
int Use_005733b0(const Vertex_005733b0* pkVertices, const void* pvIndices, List_005733b0& kList,
                 const unsigned int* puiMesh)
{
    if (puiMesh[2])
        ListTriangles_005734b0(puiMesh[0], puiMesh[1], pkVertices, (const unsigned int*)pvIndices, kList);
    else
        ListTriangles_005733b0(puiMesh[0], puiMesh[1], pkVertices, (const unsigned short*)pvIndices, kList);
    return kList.m_uiCurrSize;
}
#pragma comment(linker, "/include:?Use_005733b0@@YAHPBUVertex_005733b0@@PBXAAVList_005733b0@@PBI@Z")
