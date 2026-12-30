// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Sets a map record up for a new map: works out its placement's matrices, keeps the sizes and
// the light values it's given, copies the grid's bytes, then empties its two block fields and gives
// every block one of its own, filled with zeros.
#include <string.h>

// src: GUESS (confidence: low)
struct Vec2_00511060
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060(const Vec2_00511060& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060 operator/(const Vec2_00511060& k) const { return Vec2_00511060(x / k.x, y / k.y); }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_00511060
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Rect_00511060
{
    // src: GUESS (confidence: low)
    __forceinline Rect_00511060(const Vec2_00511060& kA, Vec2_00511060 kB) : m_kMin(kA), m_kMax(kB) {}
    // src: GUESS (confidence: low)
    __forceinline Rect_00511060(float fX, float fY, float fX2, float fY2) : m_kMin(fX, fY), m_kMax(fX2, fY2) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060 GetSize() const { return Vec2_00511060(m_kMax.x - m_kMin.x, m_kMax.y - m_kMin.y); }
    // src: GUESS (confidence: low)
    Vec2_00511060 m_kMin;
    // src: GUESS (confidence: low)
    Vec2_00511060 m_kMax;
};

// src: GUESS (confidence: low)
struct SizePair_00511060
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low)
struct Size_00510f50
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// src: GUESS (confidence: low)
struct Elem_00509060
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned short m_usDeleted;
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x1fa];
};

// src: GUESS (confidence: low)
struct Elem_00509100
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned short m_usDeleted;
    // src: GUESS (confidence: low)
    unsigned char m_aData[0xfa];
};

// src: GUESS (confidence: low)
struct Elem_0050d400;
// src: GUESS (confidence: low)
struct Elem_0050d110;

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    unsigned int Alloc(const T& x);
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    BaseVector<T, bPODType> m_vec;
};

// src: GUESS (confidence: low)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID>
class FDataField
{
public:
    // src: GUESS (confidence: low)
    void Init(const Size_00510f50& kSize, const T& kDefault, unsigned int uiReserve);
    // src: GUESS (confidence: low)
    void Init(const Size_00510aa0& kSize, const T& kDefault, unsigned int uiReserve);
};

// src: GUESS (confidence: low)
template <class T, class TElem>
struct FieldData_00511060
{
    // src: GUESS (confidence: low)
    struct Cell
    {
        // src: GUESS (confidence: low)
        unsigned short m_usType;
        // src: GUESS (confidence: low)
        unsigned int m_uiBlock;
    };
    // src: GUESS (confidence: low)
    __forceinline void SetBlock(const SizePair_00511060& kPos, const T* pkFill)
    {
        Cell& kCell = m_pCells[m_uiBlocksX * kPos.m_iHeight + kPos.m_iWidth];
        switch (kCell.m_usType)
        {
        case 0:
            memcpy(&m_kBlocks.m_vec[kCell.m_uiBlock], pkFill, sizeof(TElem));
            break;
        case 1:
        {
            kCell.m_usType = 0;
            TElem kNew;
            memset(&kNew, 0, sizeof(kNew));
            kCell.m_uiBlock = m_kBlocks.Alloc(kNew);
            memcpy(&m_kBlocks.m_vec[kCell.m_uiBlock], pkFill, sizeof(TElem));
            break;
        }
        }
    }
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksX;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksY;
    // src: GUESS (confidence: low)
    Cell* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<TElem, true, 0x2b, 0x10a> m_kBlocks;
};

// src: GUESS (confidence: low)
struct ScaledField_00511060 : FieldData_00511060<short, Elem_00509060>
{
    // src: GUESS (confidence: low)
    __forceinline void InitScaled(const SizePair_00511060& kSize, short sFill, int iReserve,
                                  const Rect_00511060& kArea, const Vec2_00511060& kFull)
    {
        ((FDataField<short, Elem_0050d400, 16, 0x2b, 266>*)(FieldData_00511060<short,
                                                            Elem_00509060>*)this)->Init((const Size_00510f50&)kSize,
                                                                    sFill, iReserve);
        m_kArea = kArea;
        m_kScale = Vec2_00511060((float)(int)(m_uiWidth - 1), (float)(int)(m_uiHeight - 1)) / kArea.GetSize();
    }
    // src: GUESS (confidence: low)
    Rect_00511060 m_kArea;
    // src: GUESS (confidence: low)
    Vec2_00511060 m_kScale;
};

// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPos_005264f0
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    // src: GUESS (confidence: low)
    HexPos_005264f0 m_kPos;
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low)
class PlacedMatrices_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x005264f0]
    void SetPos(const HexPos_005264f0& kPos);
    // src: GUESS (confidence: low)
    __forceinline void Update()
    {
        m_kInverse = m_kPlacement.GetInverseMatrix();
        m_kMatrix = m_kPlacement.GetMatrix();
    }
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kInverse;
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;
    // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;
};

// src: GUESS (confidence: low)
struct Grid_0050d230;

// src: GUESS (confidence: low)
class Map_0050d230
{
public:
    // src: GUESS (confidence: low) [0x0050d230]
    void CopyFrom(const Grid_0050d230* pGrid);
};

// src: GUESS (confidence: low) [0x00c16800]
extern HexPos_005264f0 g_kStartPos_00c16800;

// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00511060]
    void Init(const Grid_0050d230* pGrid, SizePair_00511060 kSize, Vec2_00511060 kWorldSize, Vec3_00511060 kCentre,
              Vec3_00511060 kCellScale, bool b08, float f00);
    // src: GUESS (confidence: low)
    float m_f00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    bool m_b08;
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    ScaledField_00511060 m_kField0c;
    // src: GUESS (confidence: low)
    FieldData_00511060<char, Elem_00509100> m_kField4c;
    // src: GUESS (confidence: low)
    unsigned char m_ab74[0x2c];
    // src: GUESS (confidence: low)
    SizePair_00511060 m_kSize;
    // src: GUESS (confidence: low)
    Vec3_00511060 m_kCellScale;
    // src: GUESS (confidence: low)
    Vec3_00511060 m_kCentre;
    // src: GUESS (confidence: low)
    Vec2_00511060 m_kWorldSize;
    // src: GUESS (confidence: low)
    PlacedMatrices_004c0c20 m_kPlaced;
};

// src: GUESS (confidence: low)
void FieldOwner_00510a20::Init(const Grid_0050d230* pGrid, SizePair_00511060 kSize, Vec2_00511060 kWorldSize,
                               Vec3_00511060 kCentre, Vec3_00511060 kCellScale, bool b08, float f00)
{
    m_kPlaced.Update();
    m_kSize = kSize;
    m_b08 = b08;
    m_kWorldSize = kWorldSize;
    m_f00 = f00;
    m_kCentre = kCentre;
    m_kCellScale = kCellScale;
    {
        HexPos_005264f0 kPos = g_kStartPos_00c16800;
        m_kPlaced.SetPos(kPos);
    }
    ((Map_0050d230*)this)->CopyFrom(pGrid);
    const int iBlocksX = kSize.m_iWidth / 16;
    const int iBlocksY = kSize.m_iHeight / 16;
    const int iBlocks = iBlocksX * iBlocksY;
    const Vec2_00511060 kFull((float)kSize.m_iWidth, (float)kSize.m_iHeight);
    m_kField0c.InitScaled(kSize, 0, iBlocks, Rect_00511060(Vec2_00511060(0.0f, 0.0f), kFull), kFull);
    {
        short asFill[256];
        for (int i = 0; i < 256; ++i)
            asFill[i] = 0;
        SizePair_00511060 kPos;
        for (kPos.m_iHeight = 0; kPos.m_iHeight < iBlocksY; ++kPos.m_iHeight)
        {
            for (kPos.m_iWidth = 0; kPos.m_iWidth < iBlocksX; ++kPos.m_iWidth)
                m_kField0c.SetBlock(kPos, asFill);
        }
    }
    ((FDataField<char, Elem_0050d110, 16, 0x2b, 266>*)&m_kField4c)->Init((const Size_00510aa0&)kSize, 0, iBlocks);
    {
        char acFill[256];
        for (int i = 0; i < 256; ++i)
            acFill[i] = 0;
        SizePair_00511060 kPos;
        for (kPos.m_iHeight = 0; kPos.m_iHeight < iBlocksY; ++kPos.m_iHeight)
        {
            for (kPos.m_iWidth = 0; kPos.m_iWidth < iBlocksX; ++kPos.m_iWidth)
                m_kField4c.SetBlock(kPos, acFill);
        }
    }
    m_bReady = true;
}
