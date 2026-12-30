// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies the indices and vertices of every marked part without bones into the frame's own memory, and lists the
// copies.
#include <string.h>
#include <new>
#include <vector>

// src: GUESS (confidence: low)
struct Mesh_00574260
{
    // src: GUESS (confidence: low)
    void* m_pvData;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCount() const { return m_uiCount; }
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Meshes_00574260
{
public:
    // src: GUESS (confidence: low) [0x00566750]
    Mesh_00574260* GetFirst(unsigned int uiKey);
    // src: GUESS (confidence: low) [0x00566770]
    Mesh_00574260* GetSecond(unsigned int uiKey);
};
// src: GUESS (confidence: low)
struct Part_00574260
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;    // +0x04
    // src: GUESS (confidence: low)
    char m_ac06[0x2a];
    // src: GUESS (confidence: low)
    unsigned int m_uiMesh;       // +0x30
    // src: GUESS (confidence: low)
    char m_ac34[0x0c];
};
// src: GUESS (confidence: low)
struct Vec3_00574260
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct SourceVertex_00574260
{
    // src: GUESS (confidence: low)
    Vec3_00574260 m_kPosition;
    // src: GUESS (confidence: low)
    int m_ai0c[4];
};
// src: GUESS (confidence: low)
struct RenderVertex_00574260
{
    // src: GUESS (confidence: low)
    Vec3_00574260 m_kPosition;          // +0x00
    // src: GUESS (confidence: low)
    unsigned char m_aucBlend[4];        // +0x0c
    // src: GUESS (confidence: low)
    float m_afColour[4];                // +0x10
};
// What one draw call needs.
// src: GUESS (confidence: low)
struct Record_00574260
{
    // src: GUESS (confidence: low) [0x0085b050]
    Record_00574260();
    // src: GUESS (confidence: low) [0x00590500]
    void Set(void* pvVertices, void* pvIndices, int iVertices, int iIndices, int iIndexSize);
    // src: GUESS (confidence: low)
    int m_ai00[5];
};
// src: GUESS (confidence: low)
struct Copy_00574260
{
    // src: GUESS (confidence: low)
    __forceinline Copy_00574260() {}
    // src: GUESS (confidence: low)
    unsigned int m_uiPart;
    // src: GUESS (confidence: low)
    Record_00574260 m_kRecord;
};
// src: GUESS (confidence: low)
class Copies_00574260
{
public:
    // src: GUESS (confidence: low) [0x00571d20]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Copy_00574260& kCopy)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pkData + m_uiSize) Copy_00574260(kCopy);
        ++m_uiSize;
    }
    // src: GUESS (confidence: low)
    Copy_00574260* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Model_00578e90;
// src: GUESS (confidence: low)
class FrameMemory_00574260
{
public:
    // src: GUESS (confidence: low) [0x00564cb0]
    void* Allocate(Model_00578e90* pkModel, unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x00c27228]
extern FrameMemory_00574260 g_kFrameMemory_00574260;
// src: GUESS (confidence: low)
class Model_00578e90
{
public:
    // src: GUESS (confidence: low) [0x00574260]
    void CopyMeshes(Model_00578e90* pkSource, Meshes_00574260* pkMeshes, Copies_00574260* pkCopies);
    // src: GUESS (confidence: low) [0x005701f0]
    void ConvertVertices(RenderVertex_00574260* pkOut, unsigned int uiCount, const void* pvIn);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNumParts() const { return m_kParts.size(); }
    // src: GUESS (confidence: low)
    char m_ac00[0x1c];
    // src: GUESS (confidence: low)
    std::vector<Part_00574260> m_kParts;    // +0x1c
};

// src: GUESS (confidence: low) [0x00574260]
void Model_00578e90::CopyMeshes(Model_00578e90* pkSource, Meshes_00574260* pkMeshes, Copies_00574260* pkCopies)
{
    for (unsigned int i = 0; i < pkSource->GetNumParts(); ++i)
    {
        const Part_00574260& kPart = pkSource->m_kParts[i];
        if ((kPart.m_usFlags & 1) && !(0xc00 & kPart.m_usFlags))
        {
            Mesh_00574260* pkVertices = pkMeshes->GetSecond(kPart.m_uiMesh);
            Mesh_00574260* pkIndices = pkMeshes->GetFirst(kPart.m_uiMesh);
            const int iIndexSize = pkIndices->m_iKind != 0 ? 4 : 2;
            const unsigned int uiBytes = pkIndices->m_uiCount * iIndexSize;
            void* pvIndices = g_kFrameMemory_00574260.Allocate(this, uiBytes);
            memcpy(pvIndices, pkIndices->m_pvData, uiBytes);
            RenderVertex_00574260* pkOut = (RenderVertex_00574260*)g_kFrameMemory_00574260.Allocate(this,
                    pkVertices->GetCount() * sizeof(RenderVertex_00574260));
            if (pkVertices->m_iKind == 15)
            {
                ConvertVertices(pkOut, pkVertices->m_uiCount, pkVertices->m_pvData);
            }
            else if (pkVertices->m_iKind == 20)
            {
                const SourceVertex_00574260* pkIn = (const SourceVertex_00574260*)pkVertices->m_pvData;
                for (unsigned int j = 0; j < pkVertices->m_uiCount; ++j)
                {
                    pkOut[j].m_kPosition = pkIn[j].m_kPosition;
                    pkOut[j].m_afColour[0] = 1.0f;
                    pkOut[j].m_afColour[1] = 0.0f;
                    pkOut[j].m_afColour[2] = 0.0f;
                    pkOut[j].m_afColour[3] = 0.0f;
                    pkOut[j].m_aucBlend[0] = 0;
                    pkOut[j].m_aucBlend[1] = 0;
                    pkOut[j].m_aucBlend[2] = 0;
                    pkOut[j].m_aucBlend[3] = 0;
                }
            }
            pkCopies->PushBack(Copy_00574260());
            Copy_00574260& kCopy = pkCopies->m_pkData[pkCopies->m_uiSize - 1];
            kCopy.m_kRecord.Set(pkOut, pvIndices, pkVertices->m_uiCount, pkIndices->m_uiCount, iIndexSize);
            kCopy.m_uiPart = i;
        }
    }
}
