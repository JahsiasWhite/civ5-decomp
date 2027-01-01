// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// Lists the meshes of a model that are to be drawn: one record for each instance whose mesh has triangles. Also counts the
// bones of all the meshes.

// A mesh of a model.
// src: GUESS (confidence: low)
struct Mesh_005c7c10
{
    int m_ai00[80];            // src: GUESS (confidence: low)
    int m_iFirstIndex;         // +0x140, src: GUESS (confidence: low)
    unsigned int m_uiCount;    // +0x144, src: GUESS (confidence: low)
    int m_iFirstVertex;        // +0x148, src: GUESS (confidence: low)
    int m_iLastVertex;         // +0x14c, src: GUESS (confidence: low)
    int m_i150;                // src: GUESS (confidence: low)
    int m_i154;                // src: GUESS (confidence: low)
    unsigned short m_us158;    // src: GUESS (confidence: low)
    unsigned short m_usBones;  // +0x15a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_005c7c10
{
    Mesh_005c7c10 m_akMeshes[17];  // src: GUESS (confidence: low)
    int m_i171c[9];                // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;       // +0x1740, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Instance_005c7c10
{
    int m_ai00[16];        // src: GUESS (confidence: low)
    unsigned int m_uiMesh; // +0x40, src: GUESS (confidence: medium)
};
// What one draw needs.
// src: GUESS (confidence: low)
struct Draw_005c7c10
{
    unsigned int m_uiInstance;  // src: GUESS (confidence: medium)
    int m_iFirstIndex;          // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
    int m_iFirstVertex;         // src: GUESS (confidence: low)
    int m_iVertices;            // src: GUESS (confidence: low)
    int m_i14;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c7c10]
void ListDraws_005c7c10(const Model_005c7c10* pkModel, const Instance_005c7c10* pkInstances, Draw_005c7c10* pkDraws,
                        unsigned int uiInstances, unsigned int& uiDraws, unsigned int& uiBones)
{
    uiBones = 0;
    uiDraws = 0;
    if (!pkModel || !pkInstances || !pkDraws)
        return;
    unsigned int uiMeshes = pkModel->m_uiMeshes;
    for (unsigned int i = 0; i < uiInstances; ++i)
    {
        if (pkInstances[i].m_uiMesh < uiMeshes)
        {
            const Mesh_005c7c10& kMesh = pkModel->m_akMeshes[pkInstances[i].m_uiMesh];
            if (kMesh.m_uiCount > 0)
            {
                Draw_005c7c10& kDraw = pkDraws[uiDraws];
                kDraw.m_uiInstance = i;
                kDraw.m_iFirstIndex = kMesh.m_iFirstIndex;
                kDraw.m_uiCount = kMesh.m_uiCount;
                kDraw.m_iFirstVertex = kMesh.m_iFirstVertex;
                kDraw.m_iVertices = kMesh.m_iLastVertex + 1;
                kDraw.m_i14 = kMesh.m_i150;
                ++uiDraws;
            }
            uiBones += kMesh.m_usBones;
        }
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ListDrawsCaller_005c7c10(const Model_005c7c10* pkModel, const Instance_005c7c10* pkInstances,
                                                    Draw_005c7c10* pkDraws, unsigned int uiInstances, unsigned int* puiCounts)
{
    ListDraws_005c7c10(pkModel, pkInstances, pkDraws, uiInstances, puiCounts[0], puiCounts[1]);
}
