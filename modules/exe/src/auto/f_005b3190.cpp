// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Draws the mesh that covers one hex of the map, moved by the offset of the view.
// src: GUESS (confidence: low)
struct D3DXMATRIX_005b3190
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            float _11, _12, _13, _14;  // src: GUESS (confidence: low)
            float _21, _22, _23, _24;  // src: GUESS (confidence: low)
            float _31, _32, _33, _34;  // src: GUESS (confidence: low)
            float _41, _42, _43, _44;  // src: GUESS (confidence: low)
        };
        float m[4][4];  // src: GUESS (confidence: low)
    };
};
// src: LIB [0x0080e73c]
extern "C" D3DXMATRIX_005b3190* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005b3190* pOut,
                                                             const D3DXMATRIX_005b3190* pM1,
                                                                 const D3DXMATRIX_005b3190* pM2);
// src: LIB [0x0080e76c]
extern "C" D3DXMATRIX_005b3190* __stdcall D3DXMatrixTranslation(D3DXMATRIX_005b3190* pOut, float x, float y, float z);
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX_005b3190 Multiply_005b3190(const D3DXMATRIX_005b3190& kA, const D3DXMATRIX_005b3190& kB)
{
    D3DXMATRIX_005b3190 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}
// src: GUESS (confidence: low)
struct Vec3_005b3190
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b3190(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_005b3190
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005b3190(const Vec3_005b3190& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_005b3190(void* pOut, const Vec4_005b3190* pkPlace);
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005b3190
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_005b3190
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, short sLayer);
};
// src: GUESS (confidence: low)
class Buffer_005b3190
{
public:
    // src: GUESS (confidence: low) [0x007e1420]
    D3DXMATRIX_005b3190* Lock(Commands_005b3190* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Material_005b3190
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Buffer_005b3190* m_pkBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005b3190
{
public:
    // src: GUESS (confidence: low) [0x005b3190]
    void DrawHex(const Cell_005b3190& kCell, int iUnused, D3DXMATRIX_005b3190 kView);
    int m_i0000;  // src: GUESS (confidence: low)
    Commands_005b3190* m_pkCommands;  // src: GUESS (confidence: low)
    Material_005b3190* m_pkMaterial;  // src: GUESS (confidence: low)
    int m_ai000c[2];  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    char m_ac0018[0x898];  // src: GUESS (confidence: low)
    D3DXMATRIX_005b3190 m_kWorld;  // src: GUESS (confidence: low)
    Vec3_005b3190 m_kOffset;  // src: GUESS (confidence: low)
    char m_ac08fc[0x1c];  // src: GUESS (confidence: low)
    float m_fStretch;  // src: GUESS (confidence: low)
    char m_ac091c[0x44];  // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 HexAt_005b3190(const HexMatrix_004c0190& kFromGrid, Cell_005b3190 k)
{
    k.x -= k.y >> 1;
    const HexVector_004c0190 kCell(k.x, k.y);
    const HexVector_004c0190 kHex = kFromGrid.Transform(kCell);
    return HexVector_004c0190(kHex.x, kHex.y);
}

// src: GUESS (confidence: low)
__forceinline void Move_005b3190(D3DXMATRIX_005b3190* pkOut, const Vec3_005b3190& k)
{
    const Vec4_005b3190 kPlace(k, 1.0f);
    SetTranslation_005b3190(pkOut, &kPlace);
}

// src: GUESS (confidence: low) [0x005b3190]
void View_005b3190::DrawHex(const Cell_005b3190& kCell, int, D3DXMATRIX_005b3190 kView)
{
    const HexVector_004c0190 kHex = HexAt_005b3190(m_kFromGrid, kCell);
    D3DXMATRIX_005b3190 kMove;
    Move_005b3190(&kMove, Vec3_005b3190((float)kHex.x, (float)kHex.y, (float)kHex.z));
    D3DXMATRIX_005b3190 kAt = Multiply_005b3190(kMove, m_kWorld);
    D3DXMatrixTranslation(&kAt, m_kOffset.x + kAt._41, m_fStretch * kAt._42 + m_kOffset.y, m_kOffset.z + kAt._43);
    D3DXMATRIX_005b3190* pkOut = m_pkMaterial->m_pkBuffer->Lock(m_pkCommands);
    *pkOut = Multiply_005b3190(kAt, kView);
    m_pkMaterial->m_pkBuffer->Unlock();
    m_pkCommands->Push(m_iMesh, m_pkMaterial->m_iMaterial, 0);
}
