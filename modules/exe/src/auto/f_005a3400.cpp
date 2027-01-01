// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws one part of a model: writes the constants that the part's mesh needs to the shared block and adds a sample for each
// index buffer in the part's range, then adds the part's draw commands.
#include <string.h>
// src: GUESS (confidence: low)
struct Mesh_004dd8d0
{
    int m_iKind;                // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_004dd8d0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    unsigned short m_usKind;    // +0x08, src: GUESS (confidence: low)
    unsigned short m_usFlags;   // +0x0a, src: GUESS (confidence: low)
    unsigned int m_uiMesh;      // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiMaterial;  // +0x10, src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiBone;      // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiBytes;     // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiFirst;     // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiCount;     // +0x24, src: GUESS (confidence: low)
    char m_ac28[0x12];  // src: GUESS (confidence: low)
    short m_sPasses;            // +0x3a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_005a3400
{
    char m_ac00[0x50];  // src: GUESS (confidence: low)
    float m_afMatrix[13];       // +0x50, src: GUESS (confidence: low)
    float m_fDepth;             // +0x84, src: GUESS (confidence: low)
    char m_ac88[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_005a3400
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Material_005a3400* m_pkMaterials;  // +0x08, src: GUESS (confidence: low)
};
// What the shaders get for a mesh that doesn't bend.
// src: GUESS (confidence: low)
struct Constants_005a3400
{
    float m_afMatrix[16];  // src: GUESS (confidence: low)
    float m_afB[4];        // +0x40, src: GUESS (confidence: low)
    float m_afA[4];        // +0x50, src: GUESS (confidence: low)
};
// What they get for a mesh with bones.
// src: GUESS (confidence: low)
struct BoneConstants_005a3400
{
    float m_afMatrices[0x180];  // src: GUESS (confidence: low)
    float m_afB[4];             // +0x600, src: GUESS (confidence: low)
    float m_afA[4];             // +0x610, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Row_005a3400
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SampleQueue_0059f550
{
public:
    // src: GUESS (confidence: low) [0x0059f500]
    unsigned int Take_005a3400(unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x0059f550]
    void Push(const unsigned char* pData, float fValue, unsigned int uiIndex, unsigned int uiA, unsigned int uiB,
              unsigned short usC, int iUnused);
};
// src: GUESS (confidence: low)
struct Item_005a3de0;
// src: GUESS (confidence: low)
class Object_005a3de0
{
public:
    // src: GUESS (confidence: low) [0x005a22e0]
    void AddPart_005a3400(const unsigned int* puiIndices, Mesh_004dd8d0* pkMeshes, Part_004dd8d0* pkPart,
                          const Row_005a3400* pkRows);

private:
    // src: GUESS (confidence: low) [0x005a3400]
    void Draw(int iPass, int iList, const Item_005a3de0* pkItem, int iFlags);

    int m_ai00[4];  // src: GUESS (confidence: low)
    SampleQueue_0059f550* m_pkQueue;  // +0x10, src: GUESS (confidence: low)
    Scene_005a3400* m_pkScene;        // +0x14, src: GUESS (confidence: low)
    unsigned int* m_puiShaders;       // +0x18, src: GUESS (confidence: low)
    float m_fA;                       // +0x1c, src: GUESS (confidence: low)
    float m_fB;                       // +0x20, src: GUESS (confidence: low)
};

void Object_005a3de0::Draw(int iPass, int iList, const Item_005a3de0* pkItem, int iFlags)
{
    const unsigned int* puiIndices = (const unsigned int*)iPass;
    Mesh_004dd8d0* pkMeshes = (Mesh_004dd8d0*)iList;
    Part_004dd8d0* pkPart = (Part_004dd8d0*)pkItem;
    const Row_005a3400* pkRows = (const Row_005a3400*)iFlags;
    const unsigned short usKind = pkPart->m_usKind;
    const short sPasses = pkPart->m_sPasses;
    const int iPasses = (unsigned short)sPasses;
    const unsigned int uiVertices = pkMeshes[pkPart->m_uiMesh].m_uiVertices;
    const float fDepth = m_pkScene->m_pkMaterials[pkPart->m_uiMaterial].m_fDepth;
    const unsigned int uiShader = m_puiShaders[(unsigned int)sPasses & 0xffff];
    const unsigned int uiEnd = ((pkPart->m_usFlags >> 1) & 1) * pkPart->m_uiCount;
    for (unsigned int i = pkPart->m_uiFirst; i < uiEnd; ++i)
    {
        unsigned char* pucData;
        switch (pkMeshes[pkPart->m_uiMesh].m_iKind)
        {
        case 0x36:
        case 0x37:
            pucData = 0;
            break;
        case 0x38:
        {
            Constants_005a3400* pk = (Constants_005a3400*)m_pkQueue->Take_005a3400(sizeof(Constants_005a3400));
            if (pk)
            {
                memcpy(pk, m_pkScene->m_pkMaterials[pkPart->m_uiMaterial].m_afMatrix, pkPart->m_uiBytes);
                pk->m_afA[0] = m_fA;
                pk->m_afB[0] = m_fB;
            }
            pucData = (unsigned char*)pk;
            break;
        }
        case 0x39:
        {
            BoneConstants_005a3400* pk = (BoneConstants_005a3400*)m_pkQueue->Take_005a3400(sizeof(BoneConstants_005a3400));
            if (pk)
            {
                memcpy(pk, pkRows + pkPart->m_uiBone, pkPart->m_uiBytes);
                pk->m_afA[0] = m_fA;
                pk->m_afB[0] = m_fB;
            }
            pucData = (unsigned char*)pk;
            break;
        }
        default:
            pucData = 0;
            break;
        }
        if (pucData)
            m_pkQueue->Push(pucData, fDepth, uiShader, puiIndices[i], uiVertices, usKind, iPasses);
    }
    AddPart_005a3400(puiIndices, pkMeshes, pkPart, pkRows);
}
