// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// Finds the ice tiles of a map and turns them into groups of tiles that touch, with the points of their outlines.
#include <algorithm>
#include <new>
#include <stdio.h>

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* FireMalloc_00558010(unsigned int uiBytes, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};
// src: SDK [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// An array in the temp heap.
// src: GUESS (confidence: low)
template <class T>
struct TempArray_00558010
{
    // src: GUESS (confidence: low)
    __forceinline explicit TempArray_00558010(unsigned int uiCount)
    {
        TempHeap* pHeap = GetTempHeap();
        m_pData = (T*)pHeap->Allocate(uiCount * sizeof(T));
        if (!m_pData)
            m_pData = (T*)FireMalloc_00558010(uiCount * sizeof(T), g_szFile_00a1a2f8, 178, 44, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempArray_00558010()
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)m_pData))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)m_pData);
        else
            FStringFree(m_pData);
    }
    T* m_pData;
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void SetSize_00558010(unsigned int uiCount)
    {
        if (m_uiCurrMaxSize < uiCount)
            GrowSize(uiCount);
        m_uiCurrSize = uiCount < m_uiCurrMaxSize ? uiCount : m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline void push_back()
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T();
        ++m_uiCurrSize;
    }
    // src: SDK
    T& back() { return m_pData[m_uiCurrSize - 1]; }
    // src: SDK
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// A place in the grid of hexes, with three coordinates that add up to nothing.
// src: GUESS (confidence: medium)
struct Hex_00558010
{
    // src: GUESS (confidence: medium)
    __forceinline Hex_00558010() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: medium)
    __forceinline Hex_00558010(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: medium)
    __forceinline Hex_00558010& operator+=(const Hex_00558010& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: medium)
    __forceinline Hex_00558010 operator+(const Hex_00558010& k) const { return Hex_00558010(x + k.x, y + k.y, z + k.z); }
    int x;
    int y;
    int z;
};
// src: GUESS (confidence: medium)
struct Direction_00558010
{
    int x;
    int y;
    int z;
};
// src: GUESS (confidence: medium) [0x00b20ac8]
extern Hex_00558010 g_akHexDirections_00558010[6];
// src: GUESS (confidence: medium)
struct Cell_00558010
{
    // src: GUESS (confidence: medium)
    __forceinline Cell_00558010(int iX, int iY) : x(iX), y(iY) {}
    int x;
    int y;
};
// src: GUESS (confidence: medium)
struct HexMatrix_00558010
{
    // src: GUESS (confidence: medium)
    __forceinline Hex_00558010 Transform(Hex_00558010 k) const
    {
        const int iX = m[0][0] * k.x + m[1][0] * k.y + m[2][0] * k.z + m[3][0];
        const int iY = m[1][1] * k.y + m[0][1] * k.x + m[2][1] * k.z + m[3][1];
        return Hex_00558010(iX, iY, -(iX + iY));
    }
    int m[4][4];
};
// What a tile holds: which of its sides border on something else, whether it still has to be put into a group, and
// whether it is ice.
// src: GUESS (confidence: low)
union Tile_00558010
{
    unsigned char m_ucBits;  // src: GUESS (confidence: low)
    struct
    {
        unsigned char m_ucSides : 6;  // src: GUESS (confidence: low)
        bool m_bNew : 1;  // src: GUESS (confidence: low)
        bool m_bIce : 1;  // src: GUESS (confidence: low)
    };
};
// The map that the ice is made from.
// src: GUESS (confidence: low)
struct Source_0053e0c0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00558010 ToHex(Cell_00558010 kCell) const
    {
        kCell.x -= kCell.y >> 1;
        return m_kToHex.Transform(Hex_00558010(kCell.x, kCell.y, -(kCell.x + kCell.y)));
    }
    // src: GUESS (confidence: low)
    __forceinline Cell_00558010 CellAt(const Hex_00558010& kHex) const
    {
        Hex_00558010 k = m_kToCell.Transform(kHex);
        return Cell_00558010(k.x + (k.y >> 1), k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Cell_00558010 Wrap(Cell_00558010 k) const
    {
        if (m_bWraps)
        {
            while (k.x < 0)
                k.x += m_iWidth;
            k.x %= m_iWidth;
        }
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Tile_00558010& At(int iX, int iY)
    {
        Cell_00558010 k = Wrap(Cell_00558010(iX, iY));
        return m_akTiles[k.y * 255 + k.x];
    }
    // src: GUESS (confidence: low)
    __forceinline Tile_00558010& At(const Cell_00558010& kCell) { return At(kCell.x, kCell.y); }
    // src: GUESS (confidence: low)
    __forceinline Tile_00558010& AtHex(Hex_00558010 kHex)
    {
        Cell_00558010 k = CellAt(kHex);
        return At(k.x, k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned char IsIce(const Hex_00558010& kHex) { const Tile_00558010 k = AtHex(kHex); return k.m_bIce; }
    // src: GUESS (confidence: low)
    __forceinline bool IsOnMap(const Hex_00558010& kHex) const
    {
        Cell_00558010 k = CellAt(kHex);
        return (m_bWraps || (k.x >= 0 && k.x < m_iWidth)) && k.y >= 0 && k.y < m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline bool HasIce(const Hex_00558010& kHex)
    {
        if (!IsOnMap(kHex))
            return false;
        return AtHex(kHex).m_bIce;
    }
    HexMatrix_00558010 m_kToCell;  // src: GUESS (confidence: low)
    HexMatrix_00558010 m_kToHex;  // src: GUESS (confidence: low)
    int m_ai80[5];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWraps;  // src: GUESS (confidence: low)
    char m_ac9d[3];  // src: GUESS (confidence: low)
    Tile_00558010 m_akTiles[255 * 255];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Params_0053e0c0
{
    bool m_bDump;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00558010
{
    // src: GUESS (confidence: low)
    Point_00558010() {}
    // src: GUESS (confidence: low)
    Point_00558010(float fX, float fY) : x(fX), y(fY) {}
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Point3_00558010
{
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Point4_00558010
{
    // src: GUESS (confidence: low)
    Point4_00558010(const Point3_00558010& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    float x;
    float y;
    float z;
    float w;
};
// A side of a tile that borders on something else.
// src: GUESS (confidence: low)
struct Side_00558010
{
    Hex_00558010 m_kHex;  // src: GUESS (confidence: low)
    unsigned char m_ucSide;  // src: GUESS (confidence: low)
};
// A group of tiles that touch.
// src: GUESS (confidence: low)
struct Group_00558010
{
    // src: GUESS (confidence: low)
    Group_00558010() : m_i00(0), m_uiFirst(0), m_i08(0), m_uiCount(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// One closed outline of a group.
// src: GUESS (confidence: low)
struct Outline_00558010
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005560b0;
// src: GUESS (confidence: low)
struct Elem_00556190;
// src: GUESS (confidence: low)
struct Elem_00556270;
// The ice tiles and their outlines.
// src: GUESS (confidence: low)
struct Tiles_0053e0c0
{
    FFastVector<Group_00558010, true, 44, 1, TempHeapAllocator_0050cdf0> m_kGroups;  // src: GUESS (confidence: low)
    FFastVector<Outline_00558010, true, 44, 1, TempHeapAllocator_0050cdf0> m_kOutlines;  // src: GUESS (confidence: low)
    FFastVector<Point_00558010, true, 44, 1, TempHeapAllocator_0050cdf0> m_kPoints;  // src: GUESS (confidence: low)
    FFastVector<Point_00558010, true, 44, 1, TempHeapAllocator_0050cdf0> m_kMiddles;  // src: GUESS (confidence: low)
    FFastVector<unsigned char, true, 44, 1, TempHeapAllocator_0050cdf0> m_kInner;  // src: GUESS (confidence: low)
    FFastVector<unsigned char, true, 44, 1, TempHeapAllocator_0050cdf0> m_kKinds;  // src: GUESS (confidence: low)
    Point_00558010 m_kMin;  // src: GUESS (confidence: low)
    Point_00558010 m_kMax;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
};
// How finely the outlines are divided.
// src: GUESS (confidence: low)
struct Steps_00558010
{
    float m_fSize;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
    int m_ai08[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_0050cf50
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    void Project_00558010(Point_00558010* pkOut, const Point4_00558010* pkIn) const;
};
// A small generator of random numbers.
// src: GUESS (confidence: low)
struct Random_00558010
{
    // src: GUESS (confidence: low)
    __forceinline explicit Random_00558010(unsigned int uiSeed) : m_uiSeed(uiSeed), m_i04(0), m_uiValue(uiSeed), m_uiModulus(0xffffcfef), m_fScale(2.3283131071116735e-10) {}
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;  // src: GUESS (confidence: low)
    double m_fScale;  // src: GUESS (confidence: low)
};
// src: EXE
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCount);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iChannel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Timer_00558010
{
public:
    // src: GUESS (confidence: low)
    __forceinline Timer_00558010()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void Stop() { m_fSeconds = (float)ReadTimer_00790a20(m_iStart); }
    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00555450]
void MeasureSteps_00555450(Steps_00558010* pkSteps, Source_0053e0c0* pkSource, const void* pkIce, Tiles_0053e0c0* pkTiles);
// src: GUESS (confidence: low) [0x00557720]
void TraceOutlines_00557720(Tiles_0053e0c0* pkTiles, const Hex_00558010* pkHexes, Side_00558010* pkSides);
// src: GUESS (confidence: low) [0x00556340]
void MakePoints_00556340(Outline_00558010* pkOutline, const void* pkIce, const Side_00558010* pkSides, Source_0053e0c0* pkSource, const Steps_00558010* pkSteps, Point_00558010* pkWork, Point_00558010* pkPoints, unsigned char* pucKinds, Random_00558010* pkRandom);

// Marks the sides on which the ice ends and counts the tiles.
// src: GUESS (confidence: low) [0x00556e10]
static void MarkSides_00556e10(Source_0053e0c0* pkSource, unsigned int* puiTiles)
{
    const Cell_00558010 kSize(pkSource->m_iWidth, pkSource->m_iHeight);
    for (int iY = 0; iY < kSize.y; ++iY)
    {
        for (int iX = 0; iX < kSize.x; ++iX)
        {
            Hex_00558010 kHex = pkSource->ToHex(Cell_00558010(iX, iY));
            Tile_00558010& kTile = pkSource->AtHex(kHex);
            if (kTile.m_bIce)
            {
                ++*puiTiles;
                kTile.m_bNew = 1;
                for (unsigned char i = 0; i < 6; ++i)
                {
                    Hex_00558010 kNext = kHex + g_akHexDirections_00558010[i];
                    if (!pkSource->HasIce(kNext))
                        kTile.m_ucBits |= 1 << i;
                }
            }
        }
    }
}

// Puts the tiles that touch into groups.
// src: GUESS (confidence: low) [0x00557060]
static void FindGroups_00557060(Source_0053e0c0* pkSource, Tiles_0053e0c0* pkTiles, Hex_00558010* pkHexes)
{
    const Cell_00558010 kSize(pkSource->m_iWidth, pkSource->m_iHeight);
    const unsigned int uiTiles = pkTiles->m_kMiddles.size();
    Hex_00558010 akStack[255 * 255];
    int iStack = 0;
    Cell_00558010 kAt(0, 0);
    unsigned int uiDone = 0;
    while (uiDone < uiTiles)
    {
        while (!pkSource->At(kAt).m_bNew)
        {
            ++kAt.x;
            if (kAt.x >= kSize.x)
            {
                kAt.x = 0;
                ++kAt.y;
            }
        }
        pkTiles->m_kGroups.push_back();
        Group_00558010& kGroup = pkTiles->m_kGroups.back();
        kGroup.m_uiFirst = uiDone;
        kGroup.m_uiCount = 0;
        akStack[iStack++] = pkSource->ToHex(kAt);
        pkSource->At(kAt).m_bNew = 0;
        while (iStack)
        {
            Hex_00558010 kHex = akStack[--iStack];
            Tile_00558010& kTile = pkSource->AtHex(kHex);
            const unsigned char ucBits = kTile.m_ucBits;
            int iInner = 0;
            if (ucBits > 0x80)
            {
                for (unsigned char i = 0; i < 6; ++i)
                {
                    if (pkSource->IsOnMap(kHex + g_akHexDirections_00558010[i]) && (ucBits & (1 << i)))
                        iInner = 1;
                }
            }
            pkTiles->m_kInner[uiDone] = (unsigned char)iInner;
            pkHexes[uiDone] = kHex;
            ++uiDone;
            for (unsigned char i = 0; i < 6; ++i)
            {
                if (!(kTile.m_ucBits & (1 << i)))
                {
                    Hex_00558010 kNext = kHex + g_akHexDirections_00558010[i];
                    Tile_00558010& kOther = pkSource->AtHex(kNext);
                    if (kOther.m_bNew)
                    {
                        kOther.m_bNew = 0;
                        akStack[iStack++] = kNext;
                    }
                }
            }
        }
        kGroup.m_uiCount = uiDone - kGroup.m_uiFirst;
    }
}

// Counts the points of the outlines: the sides that face another tile get more than the ones at the edge of the map.
// src: GUESS (confidence: low) [0x00555f30]
static void CountPoints_00555f30(const Side_00558010* pkSides, const Tiles_0053e0c0* pkTiles, Source_0053e0c0* pkSource, const Steps_00558010* pkSteps, unsigned int* puiPoints, unsigned int* puiSides)
{
    unsigned int uiOutside = 0;
    unsigned int uiInside = 0;
    for (unsigned int i = 0; i < pkTiles->m_kOutlines.size(); ++i)
    {
        for (unsigned int j = 0; j < pkTiles->m_kOutlines[i].m_uiCount; ++j, ++pkSides)
        {
            if (!pkSource->IsOnMap(pkSides->m_kHex + g_akHexDirections_00558010[pkSides->m_ucSide]))
                ++uiOutside;
            else
                ++uiInside;
        }
    }
    *puiPoints = pkSteps->m_iPoints * uiInside + uiOutside;
    *puiSides = uiInside;
}

// Works out where the middles of the tiles are.
// src: GUESS (confidence: low) [0x00555310]
static void PlaceMiddles_00555310(Tiles_0053e0c0* pkTiles, const Projector_0050cf50* pkIce, const Hex_00558010* pkHexes)
{
    for (unsigned int i = 0; i < pkTiles->m_kGroups.size(); ++i)
    {
        for (unsigned int j = 0; j < pkTiles->m_kGroups[i].m_uiCount; ++j)
        {
            const Hex_00558010& kHex = pkHexes[pkTiles->m_kGroups[i].m_uiFirst + j];
            Point3_00558010 k;
            k.x = (float)kHex.x;
            k.y = (float)kHex.y;
            k.z = (float)kHex.z;
            Point4_00558010 kFrom(k, 1.0f);
            Point_00558010 kAt;
            pkIce->Project_00558010(&kAt, &kFrom);
            pkTiles->m_kMiddles[pkTiles->m_kGroups[i].m_uiFirst + j] = kAt;
        }
    }
}

// Finds the rectangle that holds all points.
// src: GUESS (confidence: low) [0x00555250]
static void FindBounds_00555250(Tiles_0053e0c0* pkTiles)
{
    pkTiles->m_kMin = Point_00558010(3.402823466e+38f, 3.402823466e+38f);
    pkTiles->m_kMax = Point_00558010(-3.402823466e+38f, -3.402823466e+38f);
    for (unsigned int i = 0; i < pkTiles->m_kPoints.size(); ++i)
    {
        pkTiles->m_kMin.x = std::min(pkTiles->m_kPoints[i].x, pkTiles->m_kMin.x);
        pkTiles->m_kMax.x = std::max(pkTiles->m_kPoints[i].x, pkTiles->m_kMax.x);
        pkTiles->m_kMin.y = std::min(pkTiles->m_kPoints[i].y, pkTiles->m_kMin.y);
        pkTiles->m_kMax.y = std::max(pkTiles->m_kPoints[i].y, pkTiles->m_kMax.y);
    }
}

// src: EXE [0x00958e34]
extern const char g_szCount_00958e34[];
// src: EXE [0x00958e38]
extern const char g_szPoint_00958e38[];
// src: EXE [0x00958e44]
extern const char g_szCount_00958e44[];
// Writes the tiles and the outlines to a text file.
// src: GUESS (confidence: low) [0x00555050]
static void Dump_00555050(const char* szFile, const Tiles_0053e0c0* pkTiles, unsigned int uiSeed)
{
    FILE* pkFile = fopen(szFile, "w");
    if (pkFile)
    {
        fprintf(pkFile, "%u,%f,%f %f,%f %f\n", uiSeed, pkTiles->m_kMin.x, pkTiles->m_kMin.y, pkTiles->m_kMax.x, pkTiles->m_kMax.y, pkTiles->m_fSize);
        fprintf(pkFile, g_szCount_00958e34, pkTiles->m_kMiddles.size());
        for (unsigned int i = 0; i < pkTiles->m_kMiddles.size(); ++i)
            fprintf(pkFile, g_szPoint_00958e38, pkTiles->m_kMiddles[i].x, pkTiles->m_kMiddles[i].y, pkTiles->m_kInner[i]);
        fprintf(pkFile, g_szCount_00958e44, pkTiles->m_kOutlines.size());
        for (unsigned int i = 0; i < pkTiles->m_kOutlines.size(); ++i)
        {
            fprintf(pkFile, "%u\n", pkTiles->m_kOutlines[i].m_uiCount);
            for (unsigned int j = 0; j < pkTiles->m_kOutlines[i].m_uiCount; ++j)
            {
                fprintf(pkFile, "%f,%f,%u\n", pkTiles->m_kPoints[pkTiles->m_kOutlines[i].m_uiFirst + j].x, pkTiles->m_kPoints[pkTiles->m_kOutlines[i].m_uiFirst + j].y, pkTiles->m_kKinds[pkTiles->m_kOutlines[i].m_uiFirst + j]);
            }
        }
        fclose(pkFile);
    }
}

// src: GUESS (confidence: low) [0x00558010]
void FindTiles_00558010(const Params_0053e0c0* pkParams, void* pkIce, Tiles_0053e0c0* pkTiles, Source_0053e0c0* pkSource);
// src: GUESS (confidence: low)
void Draft_00558010(const Params_0053e0c0* pkParams, void* pkIce, Tiles_0053e0c0* pkTiles, Source_0053e0c0* pkSource)
{
    Timer_00558010 kTimer;
    Random_00558010 kRandom(pkParams->m_uiSeed);
    unsigned int uiTiles = 0;
    MarkSides_00556e10(pkSource, &uiTiles);
    if (uiTiles == 0)
        return;
    Steps_00558010 kSteps;
    MeasureSteps_00555450(&kSteps, pkSource, pkIce, pkTiles);
    pkTiles->m_fSize = kSteps.m_fSize;
    pkTiles->m_kMiddles.SetSize_00558010(uiTiles);
    pkTiles->m_kInner.SetSize_00558010(uiTiles);
    TempArray_00558010<Hex_00558010> kHexes(uiTiles);
    TempArray_00558010<Side_00558010> kSides(uiTiles * 6);
    FindGroups_00557060(pkSource, pkTiles, kHexes.m_pData);
    TraceOutlines_00557720(pkTiles, kHexes.m_pData, kSides.m_pData);
    unsigned int uiPoints;
    unsigned int uiSides;
    CountPoints_00555f30(kSides.m_pData, pkTiles, pkSource, &kSteps, &uiPoints, &uiSides);
    pkTiles->m_kPoints.SetSize_00558010(uiPoints);
    pkTiles->m_kKinds.SetSize_00558010(uiPoints);
    TempArray_00558010<Point_00558010> kWork(uiSides * 2);
    Point_00558010* pkPoints = pkTiles->m_kPoints.m_pData;
    unsigned char* pucKinds = pkTiles->m_kKinds.m_pData;
    unsigned int uiFirst = 0;
    for (unsigned int i = 0; i < pkTiles->m_kOutlines.size(); ++i)
    {
        MakePoints_00556340(&pkTiles->m_kOutlines[i], pkIce, &kSides.m_pData[pkTiles->m_kOutlines[i].m_uiFirst], pkSource, &kSteps, kWork.m_pData, pkPoints, pucKinds, &kRandom);
        pucKinds += pkTiles->m_kOutlines[i].m_uiCount;
        pkPoints += pkTiles->m_kOutlines[i].m_uiCount;
        pkTiles->m_kOutlines[i].m_uiFirst = uiFirst;
        uiFirst += pkTiles->m_kOutlines[i].m_uiCount;
    }
    PlaceMiddles_00555310(pkTiles, (const Projector_0050cf50*)pkIce, kHexes.m_pData);
    FindBounds_00555250(pkTiles);
    kTimer.Stop();
    if (pkParams->m_bDump)
    {
        Dump_00555050("ice.txt", pkTiles, pkParams->m_uiSeed);
        Log_00422eb0(0, "Dumped ice input geometry to text file");
    }
}
#pragma comment(linker, "/include:?Draft_00558010@@YAXPBUParams_0053e0c0@@PAXPAUTiles_0053e0c0@@PAUSource_0053e0c0@@@Z")
