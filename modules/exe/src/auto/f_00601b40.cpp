// c5d-cflags: -/EHsc -/GL
// Constructor of the map's hex entries: the empty pools, the view, the two hex grids and the queue of held back calls.
// src: GUESS (confidence: low)
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    int m_aiPos[3];  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    int m_iTransform;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    int m_ai00[83];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Noise_005fab40
{
public:
    // src: GUESS (confidence: low) [0x005fab40]
    Noise_005fab40();
    int m_ai00[0x83];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005fe020
{
public:
    // src: GUESS (confidence: low) [0x005fe020]
    View_005fe020();
    int m_ai00[0x1fc86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_005fefb0
{
public:
    // src: GUESS (confidence: low) [0x005fefb0]
    Camera_005fefb0();
    char m_ac00[0x4898];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Element_00601b40
{
    char m_ac00[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Array_00601b40
{
    // src: GUESS (confidence: low)
    __forceinline Array_00601b40()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline explicit Array_00601b40(unsigned int uiMax)
    {
        m_pData = 0;
        m_uiSize = 0;
        m_uiMax = 0;
        T* pData = (T*)FireMallocAligned(uiMax * sizeof(T), 4, g_szFile_00a16da8, 85, 47, 0);
        m_uiMax = uiMax;
        m_pData = pData;
    }
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Pool_00601b40
{
    // src: GUESS (confidence: low)
    __forceinline Pool_00601b40() : m_uiFirstFree(0x0fffffff), m_uiCount(0) {}
    // src: GUESS (confidence: low)
    __forceinline explicit Pool_00601b40(unsigned int uiMax) : m_uiFirstFree(0x0fffffff), m_uiCount(0),
        m_kElements(uiMax) {}
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    Array_00601b40<T> m_kElements;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00601b40
{
    // src: GUESS (confidence: low)
    __forceinline Range_00601b40() : m_uiFirst(0x0fffffff), m_uiLast(0x0fffffff), m_i08(0) {}
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Indices_00601b40 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    __forceinline Indices_00601b40() : Placed_004d7290(Size_004c18a0(255, 255), g_kStartPlacement_02c573a8) {}
    char m_ac00a0[0x1fc04];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_00601b40 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    __forceinline Cells_00601b40() : Placed_004d7290(Size_004c18a0(255, 255), g_kStartPlacement_02c573a8),
        m_ibe8ac(0), m_ibe8b0(0), m_ibe8b4(0) {}
    char m_ac00a0[0xbe8ac - 0xa0];  // src: GUESS (confidence: low)
    int m_ibe8ac;  // src: GUESS (confidence: low)
    int m_ibe8b0;  // src: GUESS (confidence: low)
    int m_ibe8b4;  // src: GUESS (confidence: low)
};
// A list that starts out in room of its own.
// src: GUESS (confidence: low)
struct Calls_00601b40
{
    // src: GUESS (confidence: low)
    __forceinline Calls_00601b40() : m_uiSize(0)
    {
        m_pData = m_ac0c;
        m_uiMax = 16;
    }
    char* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    char m_ac0c[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00601b40]
    HandlerSet_00603e40();
private:
    int m_i00000;  // src: GUESS (confidence: low)
    Pool_00601b40<Element_00601b40> m_kPoolA;   // src: GUESS (confidence: low), +0x00004
    int m_i00018;  // src: GUESS (confidence: low)
    Range_00601b40 m_kRange;                   // src: GUESS (confidence: low), +0x0001c
    int m_i00028;  // src: GUESS (confidence: low)
    char m_ac0002c[0xac - 0x2c];  // src: GUESS (confidence: low)
    Object_004c2890 m_kMap;                    // src: GUESS (confidence: low), +0x000ac
    Pool_00601b40<Element_00601b40> m_kPoolB;   // src: GUESS (confidence: low), +0x001f8
    Pool_00601b40<Element_00601b40> m_kPoolC;   // src: GUESS (confidence: low), +0x0020c
    Pool_00601b40<Element_00601b40> m_kPoolD;   // src: GUESS (confidence: low), +0x00220
    Pool_00601b40<Element_00601b40> m_kEntries; // src: GUESS (confidence: low), +0x00234
    Noise_005fab40 m_kNoise;                   // src: GUESS (confidence: low), +0x00248
    View_005fe020 m_kView;                     // src: GUESS (confidence: low), +0x00454
    Array_00601b40<int> m_kArray;              // src: GUESS (confidence: low), +0x7f66c
    int m_i7f678;  // src: GUESS (confidence: low)
    char m_ac7f67c[0x24];  // src: GUESS (confidence: low)
    Camera_005fefb0 m_kCamera;                 // src: GUESS (confidence: low), +0x7f6a0
    Indices_00601b40 m_kIndices;               // src: GUESS (confidence: low), +0x83f38
    Cells_00601b40 m_kCells;                   // src: GUESS (confidence: low), +0xa3bdc
    char m_ac162494[0x20];  // src: GUESS (confidence: low)
    int m_i1624b4;  // src: GUESS (confidence: low)
    int m_i1624b8;  // src: GUESS (confidence: low)
    int m_i1624bc;  // src: GUESS (confidence: low)
    int m_i1624c0;  // src: GUESS (confidence: low)
    int m_iFlags;                              // src: GUESS (confidence: low), +0x1624c4
    Calls_00601b40 m_kCalls;                   // src: GUESS (confidence: low), +0x1624c8
};

HandlerSet_00603e40::HandlerSet_00603e40()
    : m_i00000(4), m_kPoolA(16), m_i00018(0), m_i00028(0), m_i7f678(0), m_i1624b8(0), m_i1624bc(0), m_i1624c0(0),
        m_iFlags(0)
{
}
