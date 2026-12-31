// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gets the constants of a unit's part ready for drawing, with the color of the owner and the tint of the
// part; says whether there was memory for them.
#include <string.h>

class Block_004dab50;
class FreeList_004dab50;
struct Mesh_00504fa0;
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pkFree, int iSize);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00504fa0
{
    char m_ac00[0x18];
    int m_iFirst;             // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiSize;    // +0x1c, src: GUESS (confidence: low)
    char m_ac20[0x12];
    unsigned short m_usTint;  // +0x32, src: GUESS (confidence: low)
};
// A row of four values.
// src: GUESS (confidence: low)
struct Row_00503700
{
    float m_af00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00503700
{
    int m_iRed;    // src: GUESS (confidence: low)
    int m_iGreen;  // src: GUESS (confidence: low)
    int m_iBlue;   // src: GUESS (confidence: low)
    int m_iAlpha;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tint_00503700
{
    int m_iRed;    // src: GUESS (confidence: low)
    int m_iGreen;  // src: GUESS (confidence: low)
    int m_iBlue;   // src: GUESS (confidence: low)
};
// The memory for it.
// src: GUESS (confidence: low)
struct Constants89_00503780
{
    Color_00503700 m_kColor;    // src: GUESS (confidence: low)
    Tint_00503700 m_kTint;      // src: GUESS (confidence: low)
    int m_i1c;
    Row_00503700 m_akBones[1];  // as many as the part has, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_00504fa0
{
    // src: GUESS (confidence: low) [0x00503780]
    bool PrepareKind89(Mesh_00504fa0* pkMesh, Part_00504fa0* pkPart, int iBones);

    Block_004dab50* m_pkNewest;      // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;     // src: GUESS (confidence: low)
    Color_00503700 m_kColor;         // +0x08, src: GUESS (confidence: low)
    const Tint_00503700* m_pkTints;  // +0x18, src: GUESS (confidence: low)
};

bool Drawer_00504fa0::PrepareKind89(Mesh_00504fa0*, Part_00504fa0* pkPart, int iBones)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, pkPart->m_uiSize + 0x20);
    Constants89_00503780* pkConstants = (Constants89_00503780*)kPiece.m_pData;
    if (!pkConstants)
        return false;
    pkConstants->m_kColor = m_kColor;
    pkConstants->m_kTint = m_pkTints[pkPart->m_usTint];
    memcpy(pkConstants->m_akBones, (const Row_00503700*)iBones + pkPart->m_iFirst, pkPart->m_uiSize);
    return true;
}
