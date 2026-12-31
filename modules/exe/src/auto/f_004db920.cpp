// c5d-cflags: -/EHsc
// Writes the shader's constants for a mesh: its own matrix, or none.

class Block_004dab50;     // src: GUESS (confidence: low)
class FreeList_004dab50;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: SDK
__forceinline void D3DXMatrixIdentity(D3DXMATRIX* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pFree, int iSize);

    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_004db920
{
    int m_ai00[7];         // src: GUESS (confidence: low)
    D3DXMATRIX m_kMatrix;  // src: GUESS (confidence: low)
    int m_ai5c[2];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_004db920
{
    int m_ai00[6];  // src: GUESS (confidence: low)
    int m_iBone;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_004db920
{
public:
    // src: GUESS (confidence: low) [0x004db920]
    bool WriteMatrix(int iUnused, const Range_004db920* pkRange);

    Block_004dab50* m_pkNewest;       // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;      // src: GUESS (confidence: low)
    const Bone_004db920* m_pkBones;   // src: GUESS (confidence: low)
};

bool Buffer_004db920::WriteMatrix(int, const Range_004db920* pkRange)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, sizeof(D3DXMATRIX));
    D3DXMATRIX* pkMatrix = (D3DXMATRIX*)kPiece.m_pcData;
    if (pkMatrix == 0)
        return false;
    D3DXMatrixIdentity(pkMatrix);
    if (m_pkBones != 0 && pkRange->m_iBone != -1)
        *pkMatrix = m_pkBones[pkRange->m_iBone].m_kMatrix;
    return true;
}
