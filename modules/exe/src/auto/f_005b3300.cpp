// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Draws the border mesh of one hex, chosen by the hexes to its left and right, moved by the offset of the view.
// src: GUESS (confidence: low)
struct Matrix_005b3300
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
extern "C" Matrix_005b3300* __stdcall D3DXMatrixMultiply(Matrix_005b3300* pOut,
                                                             const Matrix_005b3300* pM1,
                                                                 const Matrix_005b3300* pM2);
// src: LIB [0x0080e76c]
extern "C" Matrix_005b3300* __stdcall D3DXMatrixTranslation(Matrix_005b3300* pOut, float x, float y, float z);
// src: GUESS (confidence: low)
__forceinline Matrix_005b3300 Multiply_005b3300(const Matrix_005b3300& kA, const Matrix_005b3300& kB)
{
    Matrix_005b3300 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}
// src: GUESS (confidence: low)
struct Vec3_005b3300
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b3300(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_005b3300
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005b3300(const Vec3_005b3300& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_005b3300(void* pOut, const Vec4_005b3300* pkPlace);
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005b3300
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(Size_005b3300 k) const;
};
// src: GUESS (confidence: low)
struct Plots_005b3300
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(const Size_005b3300& k) const { return k.x >= 0 && k.x < m_iColumns && k.y >= 0 && k.y < m_iRows; }
    // src: GUESS (confidence: low)
    __forceinline int Get(Size_005b3300 k) const { return m_piPlots[k.x * m_iRows + k.y]; }
    int m_iColumns;  // src: GUESS (confidence: low)
    int m_iRows;  // src: GUESS (confidence: low)
    int* m_piPlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iMesh, int iMaterial, short sLayer);
};
// src: GUESS (confidence: low)
class Buffer_005b3190
{
public:
    // src: GUESS (confidence: low) [0x007e1420]
    Matrix_005b3300* Lock_005b3300(CmdQueue_008ccd80* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Material_005b3300
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMaterial;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Buffer_005b3190* m_pkBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rivers_005b3300
{
public:
    // src: GUESS (confidence: low) [0x005b3300]
    void Draw(const Size_005b3300& kPlot, int iUnused, Matrix_005b3300 kView, int iKind);
    // src: GUESS (confidence: low)
    __forceinline Size_005b3300 GetSize() const { return m_kSize; }
    int m_i0000;  // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pkCommands;  // src: GUESS (confidence: low)
    Material_005b3300* m_pkMaterial;  // src: GUESS (confidence: low)
    int m_ai000c[2];  // src: GUESS (confidence: low)
    int m_iNone;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iBoth;  // src: GUESS (confidence: low)
    char m_ac0024[0x88c];  // src: GUESS (confidence: low)
    Matrix_005b3300 m_kWorld;  // src: GUESS (confidence: low)
    Vec3_005b3300 m_kOffset;  // src: GUESS (confidence: low)
    char m_ac08fc[0x1c];  // src: GUESS (confidence: low)
    float m_fStretch;  // src: GUESS (confidence: low)
    int m_i091c;  // src: GUESS (confidence: low)
    MapGrid_004b68e0 m_kGrid;  // src: GUESS (confidence: low)
    char m_ac0921[0x93];  // src: GUESS (confidence: low)
    Size_005b3300 m_kSize;  // src: GUESS (confidence: low)
    char m_ac09bc[0x9c];  // src: GUESS (confidence: low)
    Plots_005b3300 m_kPlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_005b3300 PlaceOf_005b3300(const MapGrid_004b68e0& kGrid, Size_005b3300 k)
{
    const HexVector_004c0190 kHex = kGrid.ToHex(k);
    return Vec3_005b3300((float)kHex.x, (float)kHex.y, (float)kHex.z);
}
// src: GUESS (confidence: low)
__forceinline void Move_005b3300(Matrix_005b3300* pkOut, const Vec3_005b3300& k)
{
    const Vec4_005b3300 kPlace(k, 1.0f);
    SetTranslation_005b3300(pkOut, &kPlace);
}

// src: GUESS (confidence: low) [0x005b3300]
void Rivers_005b3300::Draw(const Size_005b3300& kPlot, int, Matrix_005b3300 kView, int iKind)
{
    if (!m_kPlots.IsValid(kPlot))
        return;
    const int iPlot = m_kPlots.Get(kPlot);
    if (iPlot != iKind)
        return;
    int iLeft;
    int iRight;
    {
        Size_005b3300 kWest = kPlot;
        Size_005b3300 kEast = kPlot;
        Size_005b3300 kSize = m_kSize;
        kWest.x = (kWest.x + kSize.x - 1) % kSize.x;
        kEast.x = (kEast.x + kSize.x + 1) % kSize.x;
        iRight = m_kPlots.Get(kEast);
        iLeft = m_kPlots.Get(kWest);
    }
    Matrix_005b3300 kMove;
    const Vec3_005b3300 kPlace = PlaceOf_005b3300(m_kGrid, kPlot);
    Move_005b3300(&kMove, kPlace);
    Matrix_005b3300 kAt = Multiply_005b3300(kMove, m_kWorld);
    D3DXMatrixTranslation(&kAt, m_kOffset.x + kAt._41, m_fStretch * kAt._42 + m_kOffset.y, m_kOffset.z + kAt._43);
    Matrix_005b3300* pkOut = m_pkMaterial->m_pkBuffer->Lock_005b3300(m_pkCommands);
    *pkOut = Multiply_005b3300(kAt, kView);
    m_pkMaterial->m_pkBuffer->Unlock();
    int iMesh = m_iNone;
    if (iPlot == 1)
    {
        if (iLeft != 0 && iRight != 0)
            iMesh = m_iBoth;
        else if (iRight != 0)
            iMesh = m_iRight;
        else if (iLeft != 0)
            iMesh = m_iLeft;
        m_pkCommands->PushEntry(iMesh, m_pkMaterial->m_iMaterial, 1);
    }
    else
        m_pkCommands->PushEntry(iMesh, m_pkMaterial->m_iMaterial, 0);
}
