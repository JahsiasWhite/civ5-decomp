// c5d-cflags: -/GL
// Adds the draw commands of one part of a model: one for each index buffer in the part's range, and a second one when
// the part is also drawn in an extra pass.

// src: GUESS (confidence: low)
struct Mesh_004dd9a0
{
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004de140
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned short m_usKind;  // src: GUESS (confidence: low)
    unsigned short m_usFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiMesh;  // src: GUESS (confidence: low)
    int m_ai10[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_ai28[4];  // src: GUESS (confidence: low)
    unsigned short m_us38;  // src: GUESS (confidence: low)
    unsigned short m_usPasses;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_004db920;
// src: GUESS (confidence: low)
class Buffer_004db920
{
public:
    // src: GUESS (confidence: low)
    bool WriteMatrix(int iUnused, const Range_004db920* pkRange);
};
// src: GUESS (confidence: low)
class CommandBuffer_004da390
{
public:
    // src: GUESS (confidence: low)
    void Add(unsigned int uiId, unsigned int uiData, unsigned short usKind, unsigned int uiFlags, unsigned int uiParam);
};
// src: GUESS (confidence: low)
class Runner_004de140
{
public:
    // src: GUESS (confidence: low)
    void Step(int iIndices, int iMeshes, Entry_004de140* pEntry, int iMode);

private:
    // src: GUESS (confidence: low)
    bool WriteMatrices_004dd9a0(Mesh_004dd9a0* pMesh, Entry_004de140* pEntry);
    // src: GUESS (confidence: low)
    __forceinline bool Prepare(Mesh_004dd9a0* pMesh, Entry_004de140* pEntry)
    {
        switch (pMesh->m_iKind)
        {
        case 1:
        case 2:
            return false;
        case 4:
        case 5:
            return ((Buffer_004db920*)this)->WriteMatrix((int)pMesh, (const Range_004db920*)pEntry);
        case 3:
            return WriteMatrices_004dd9a0(pMesh, pEntry);
        }
        return false;
    }

    CommandBuffer_004da390* m_pCommands;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    unsigned int m_uiParam;  // src: GUESS (confidence: low)
};

void Runner_004de140::Step(int iIndices, int iMeshes, Entry_004de140* pEntry, int iMode)
{
    const unsigned int* puiIndices = (const unsigned int*)iIndices;
    Mesh_004dd9a0* pMeshes = (Mesh_004dd9a0*)iMeshes;
    unsigned int uiVertices = pMeshes[pEntry->m_uiMesh].m_uiVertices;
    unsigned int uiEnd = (pEntry->m_usFlags & 1) * pEntry->m_uiCount;
    unsigned short usPasses = pEntry->m_usPasses;
    for (unsigned int i = pEntry->m_uiFirst; i < uiEnd; ++i)
    {
        if (Prepare(&pMeshes[pEntry->m_uiMesh], pEntry))
        {
            m_pCommands->Add(puiIndices[i], uiVertices, pEntry->m_usKind, usPasses & ~2, m_uiParam);
            if (usPasses & 2)
                m_pCommands->Add(puiIndices[i], uiVertices, pEntry->m_usKind + 1, usPasses & 2, m_uiParam);
        }
    }
}
