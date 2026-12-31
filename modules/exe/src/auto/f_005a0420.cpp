// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gets the constants of a model's part ready for drawing, for each kind of drawing; says whether there was memory for
// them.
#include <string.h>

class Block_004dab50;
class FreeList_004dab50;
struct Mesh_004dd8d0;
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pkFree, int iSize);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_004dd8d0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iBone;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_iFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_005a05b0
{
    char m_ac00[0x50];  // src: GUESS (confidence: low)
    char m_acConstants[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bones_005a05b0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Bone_005a05b0* m_pkBones;  // src: GUESS (confidence: low)
};
// A row of four values.
// src: GUESS (confidence: low)
struct Row_005a0470
{
    float m_af00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_005a24b0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5d84]
extern Color_005a24b0 g_kBlendColor_005a24b0;
// The memory for each kind.
// src: GUESS (confidence: low)
struct Constants87_005a04c0
{
    Row_005a0470 m_akPlace[3];  // src: GUESS (confidence: low)
    Color_005a24b0 m_kBlend;    // src: GUESS (confidence: low)
    int m_ai40[4];
};
// src: GUESS (confidence: low)
struct Constants72_005a0470
{
    int m_ai00[0x10];
    Row_005a0470 m_akBones[0x81];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants90_005a0540
{
    Color_005a24b0 m_kBlend;       // src: GUESS (confidence: low)
    int m_ai10[4];
    Row_005a0470 m_akBones[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005a22e0
{
    // src: GUESS (confidence: low) [0x005a0420]
    bool PrepareKind71(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iBones);
    // src: GUESS (confidence: low) [0x005a0470]
    bool PrepareKind72(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iBones);
    // src: GUESS (confidence: low) [0x005a04c0]
    bool PrepareKind87(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iBones);
    // src: GUESS (confidence: low) [0x005a0540]
    bool PrepareKind90(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iBones);

    Block_004dab50* m_pkNewest;  // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;  // src: GUESS (confidence: low)
    Bones_005a05b0* m_pkBones;  // src: GUESS (confidence: low)
};

bool Drawer_005a22e0::PrepareKind71(Mesh_004dd8d0*, Part_004dd8d0* pkPart, int)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, 0x50);
    if (!kPiece.m_pData)
        return false;
    memcpy(kPiece.m_pData, m_pkBones->m_pkBones[pkPart->m_iBone].m_acConstants, pkPart->m_uiSize);
    return true;
}

bool Drawer_005a22e0::PrepareKind72(Mesh_004dd8d0*, Part_004dd8d0* pkPart, int iBones)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, sizeof(Constants72_005a0470));
    if (!kPiece.m_pData)
        return false;
    memcpy(((Constants72_005a0470*)kPiece.m_pData)->m_akBones, (const Row_005a0470*)iBones + pkPart->m_iFirst,
           pkPart->m_uiSize);
    return true;
}

bool Drawer_005a22e0::PrepareKind87(Mesh_004dd8d0*, Part_004dd8d0* pkPart, int)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, sizeof(Constants87_005a04c0));
    Constants87_005a04c0* pkConstants = (Constants87_005a04c0*)kPiece.m_pData;
    if (!pkConstants)
        return false;
    memcpy(pkConstants, m_pkBones->m_pkBones[pkPart->m_iBone].m_acConstants, pkPart->m_uiSize);
    pkConstants->m_kBlend = g_kBlendColor_005a24b0;
    return true;
}

bool Drawer_005a22e0::PrepareKind90(Mesh_004dd8d0*, Part_004dd8d0* pkPart, int iBones)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, sizeof(Constants90_005a0540));
    Constants90_005a0540* pkConstants = (Constants90_005a0540*)kPiece.m_pData;
    if (!pkConstants)
        return false;
    memcpy(pkConstants->m_akBones, (const Row_005a0470*)iBones + pkPart->m_iFirst, pkPart->m_uiSize);
    pkConstants->m_kBlend = g_kBlendColor_005a24b0;
    return true;
}
