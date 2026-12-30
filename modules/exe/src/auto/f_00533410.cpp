// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Makes the pictures with the heights of the map, and those that say how the kinds of ground blend, one for each part of
// 896 by 896 tiles with a border of 64. The heights get smaller copies that are sharpened a little.
// c5d-review: the 64-bit member of TextureData_00533410 is assumed: it stands for whatever gives the class the 8-byte alignment that the frame shows.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiBytes, unsigned int uiAlign, const char* szFile, unsigned int uiLine,
                   unsigned int uiPool, unsigned int uiTag);
// src: SDK [0x0045e060]
void operator delete(void* pBlock);
// src: EXE [0x00957e3c]
extern const char g_szFile_00957e3c[];

// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: GUESS (confidence: low) [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// The heap again, under the name its release function already has.
// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: medium)
struct Coord_00548980
{
    // src: GUESS (confidence: medium)
    __forceinline Coord_00548980(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: medium)
    __forceinline Coord_00548980(const Coord_00548980& o) : m_x(o.m_x), m_y(o.m_y) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00533410
{
    // src: GUESS (confidence: low)
    __forceinline Point_00533410() {}
    // src: GUESS (confidence: low)
    __forceinline Point_00533410(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: low)
    __forceinline Point_00533410 operator+(const Point_00533410& o) const { Point_00533410 k(*this); k.m_x += o.m_x; k.m_y += o.m_y; return k; }
    // src: GUESS (confidence: low)
    __forceinline Point_00533410 operator-(const Point_00533410& o) const { Point_00533410 k(*this); k.m_x -= o.m_x; k.m_y -= o.m_y; return k; }
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class VALUE> struct Block_00533410
{
    short m_sFlat;  // src: GUESS (confidence: low)
    short m_sPad;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        VALUE m_kValue;  // src: GUESS (confidence: low)
        int m_iBlock;  // src: GUESS (confidence: low)
    };
};
// A layer of the map, in blocks of 16 by 16; a block that is all one value keeps just that value.
// src: GUESS (confidence: low)
template <class VALUE> struct Layer_00533410
{
    // src: GUESS (confidence: low)
    __forceinline VALUE Get(const Coord_00548980& kAt) const
    {
        unsigned int y = kAt.m_y;
        unsigned int x = kAt.m_x;
        const Block_00533410<VALUE>* pBlock = &m_pBlocks[(y >> 4) * m_uBlocksWide + (x >> 4)];
        if (pBlock->m_sFlat != 0)
            return pBlock->m_kValue;
        unsigned int uIndex = (((pBlock->m_iBlock << 4) + (y & 0xf)) << 4) + (x & 0xf);
        return m_pkTiles[uIndex];
    }
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned int m_uBlocksWide;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Block_00533410<VALUE>* m_pBlocks;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    VALUE* m_pkTiles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};
// src: GUESS (confidence: low)
struct Map_00533410 : public MapGrid_00548980
{
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetHeight(const Coord_00548980& kAt) const { return m_kHeights.Get(WrapCoord(kAt.m_x,
            kAt.m_y)); }
    // src: GUESS (confidence: low)
    __forceinline unsigned char GetBlend(const Coord_00548980& kAt) const { return m_kBlends.Get(WrapCoord(kAt.m_x,
            kAt.m_y)); }

    int m_ai00[3];  // src: GUESS (confidence: low)
    Layer_00533410<unsigned short> m_kHeights;   // src: GUESS (confidence: low), +0x0c
    int m_ai2c[8];  // src: GUESS (confidence: low)
    Layer_00533410<unsigned char> m_kBlends;     // src: GUESS (confidence: low), +0x4c
};
// src: GUESS (confidence: low) [0x00c16574]
extern Map_00533410* g_pkMap_00533410;

// src: GUESS (confidence: low)
class TextureData_00533410
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_00533410(int iFormat, int i2, int iWidth, int iHeight, int iDepth, int iLevels, int i7, void* pvData,
                         int iBytes);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_00533410();
    __int64 m_i64;  // src: GUESS (confidence: low)
    char m_ac008[0x3c];  // src: GUESS (confidence: low)
    unsigned char* m_pucData;   // src: GUESS (confidence: low), +0x44
    char m_ac048[0x328 - 0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00533410
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_00533410* pkData);
    // src: GUESS (confidence: low) [0x008250d0]
    void UpdateTexture(int hTexture, TextureData_00533410* pkData, int iFlags);
    char m_ac00000[0x33f74];  // src: GUESS (confidence: low)
    int m_iFrame;               // src: GUESS (confidence: low), +0x33f74
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00533410* g_pkRenderer_00533410;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_00c164cc;
// src: GUESS (confidence: low) [0x00c164d4]
extern int g_iTerrainBlending_00c164d4;

// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x00533410]
    void BuildNextPictures();

    char m_ac0000[0x12ac];  // src: GUESS (confidence: low)
    int m_aahHeights[16][16];   // src: GUESS (confidence: low), +0x12ac
    int m_aahBlends[16][16];    // src: GUESS (confidence: low), +0x16ac
    char m_ac1aac[0x8a0];  // src: GUESS (confidence: low)
    int m_iFrame;               // src: GUESS (confidence: low), +0x234c
};

void Terrain_005345f0::BuildNextPictures()
{
    Point_00533410 kSize(g_pkMap_00533410->m_kHeights.m_iWidth, g_pkMap_00533410->m_kHeights.m_iHeight);
    Point_00533410 kParts((kSize.m_x + 896) / 896, (kSize.m_y + 896) / 896);
    unsigned char* pucBuffer = GetTempHeap()->Allocate(0x300000);
    if (pucBuffer == 0)
        return;
    TextureData_00533410 kHeights(0x41, 0, 1024, 1024, 1, g_iWire_00c164cc ? 11 : 1, 1, pucBuffer, 0x180000);
    TextureData_00533410* pkBlends = 0;
    if (g_iTerrainBlending_00c164d4)
        pkBlends = new (1, g_szFile_00957e3c, 0x6ce, 0x2b, 0x107) TextureData_00533410(0x3e, 0, 1024, 1024, 1, 1, 1,
                pucBuffer + 0x180000, 0x180000);
    for (int iColumn = 0; iColumn < kParts.m_x; ++iColumn)
    {
        for (int iRow = 0; iRow < kParts.m_y; ++iRow)
        {
            unsigned char* pucHeights = kHeights.m_pucData;
            unsigned char* pucBlends = 0;
            if (pkBlends)
                pucBlends = pkBlends->m_pucData;
            Point_00533410 kAll(0, 0);
            for (kAll.m_y = 0; kAll.m_y < 1024; ++kAll.m_y)
            {
                for (kAll.m_x = 0; kAll.m_x < 1024; ++kAll.m_x)
                {
                    Point_00533410 kPos = kAll + Point_00533410(iColumn * 896, iRow * 896) - Point_00533410(64, 64);
                    kPos.m_x = (kSize.m_x * 100 + kPos.m_x) % kSize.m_x;
                    kPos.m_y = (kSize.m_y * 100 + kPos.m_y) % kSize.m_y;
                    pucHeights[(1023 - kAll.m_y) * 1024 + kAll.m_x] = (unsigned char)(g_pkMap_00533410->GetHeight(Coord_00548980(kPos.m_x, kPos.m_y)) >> 8);
                    if (pkBlends)
                        pucBlends[(1023 - kAll.m_y) * 1024 + kAll.m_x] = g_pkMap_00533410->GetBlend(Coord_00548980(kPos.m_x, kPos.m_y));
                }
            }
            if (g_iWire_00c164cc)
            {
                unsigned char* pucFrom = pucBuffer;
                unsigned char* pucTo = pucBuffer + 0x100000;
                for (int iLevel = 0; iLevel < 11; ++iLevel)
                {
                    unsigned char aucHalf[512 * 512];
                    int iSize = 1024 >> (iLevel + 1);
                    int iFromSize = 1024 >> iLevel;
                    unsigned char* pucHalf = aucHalf;
                    unsigned char* pucNext = pucFrom + iFromSize;
                    for (int y = 0; y < iSize; ++y)
                    {
                        for (int x = 0; x < iSize; ++x)
                        {
                            const unsigned char aucFour[4] = { pucFrom[0], pucFrom[1], pucNext[0], pucNext[1] };
                            *pucHalf++ = (unsigned char)((aucFour[0] + aucFour[1] + aucFour[2] + aucFour[3]) / 4);
                            pucFrom += 2;
                            pucNext += 2;
                        }
                        pucFrom += (1024 >> iLevel);
                        pucNext += (1024 >> iLevel);
                    }
                    int aiKernel[9] = { -1, -1, -1, -1, 9, -1, -1, -1, -1 };
                    unsigned char* pucOut = pucTo;
                    for (int y = 0; y < iSize; ++y)
                    {
                        int aiY[3] = { y > 0 ? y - 1 : 0, y, y < iSize - 1 ? y + 1 : iSize - 1 };
                        for (int x = 0; x < iSize; ++x)
                        {
                            int aiX[3] = { x > 0 ? x - 1 : 0, x, x < iSize - 1 ? x + 1 : iSize - 1 };
                            int iSum = 0;
                            for (int i = 0; i < 3; ++i)
                                for (int j = 0; j < 3; ++j)
                                    iSum += aucHalf[aiY[i] * iSize + aiX[j]] * aiKernel[i * 3 + j];
                            int iValue = ((iSum - aucHalf[y * iSize + x]) >> 3) + aucHalf[y * iSize + x];
                            iValue = iValue < 0 ? 0 : iValue;
                            iValue = iValue > 255 ? 255 : iValue;
                            *pucOut++ = (unsigned char)iValue;
                        }
                    }
                    pucFrom = pucTo;
                    pucTo += iSize * iSize;
                }
            }
            if (m_aahHeights[iRow][iColumn] == 0)
                m_aahHeights[iRow][iColumn] = g_pkRenderer_00533410->CreateTexture(&kHeights);
            else
                g_pkRenderer_00533410->UpdateTexture(m_aahHeights[iRow][iColumn], &kHeights, 1);
            if (pkBlends)
            {
                if (m_aahBlends[iRow][iColumn] == 0)
                    m_aahBlends[iRow][iColumn] = g_pkRenderer_00533410->CreateTexture(pkBlends);
                else
                    g_pkRenderer_00533410->UpdateTexture(m_aahBlends[iRow][iColumn], pkBlends, 1);
            }
            m_iFrame = g_pkRenderer_00533410->m_iFrame;
        }
    }
    delete pkBlends;
    ((LockState_00829c50*)GetTempHeap())->Release((int)pucBuffer);
}
