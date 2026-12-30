// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Constructor: empty stores and lists, a map area of its own, and the weights of the slopes across and along five by five cells.
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
};
// Three pointers with nothing behind them.
// src: GUESS (confidence: low)
class Vector_005645a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector_005645a0() : m_pData(0), m_uiSize(0), m_uiMaxSize(0) { m_pData = 0; }

    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
class Store_005645a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Store_005645a0() : m_uiFirstEmpty(0xfffffff), m_uiSize(0) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    Vector_005645a0 m_kElements;
};
// src: GUESS (confidence: low)
class Counts_005645a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Counts_005645a0() : m_i00(0), m_i04(0)
    {
        m_i0c = 0;
        m_i08 = 0;
        m_i10 = 0;
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
};
// src: GUESS (confidence: low)
class Lists_005645a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lists_005645a0() {}

    // src: GUESS (confidence: low)
    Counts_005645a0 m_kCounts;
    // src: GUESS (confidence: low)
    Store_005645a0 m_kStore;
};
// src: GUESS (confidence: low)
struct Triple_005645a0
{
    // src: GUESS (confidence: low)
    __forceinline Triple_005645a0()
    {
        m_i04 = 0;
        m_i00 = 0;
    }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
struct Vector3_005645a0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_005645a0() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
class Map_005645a0
{
public:
    // src: GUESS (confidence: low) [0x005645a0]
    Map_005645a0();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    char m_c08;
    // src: GUESS (confidence: low)
    bool m_b09;
    // src: GUESS (confidence: low)
    Lists_005645a0 m_k0c;
    // src: GUESS (confidence: low)
    float m_f34;
    // src: GUESS (confidence: low)
    float m_f38;
    // src: GUESS (confidence: low)
    float m_f3c;
    // src: GUESS (confidence: low)
    float m_f40;
    // src: GUESS (confidence: low)
    int m_ai44[2];
    // src: GUESS (confidence: low)
    Lists_005645a0 m_k4c;
    // src: GUESS (confidence: low)
    Lists_005645a0 m_k74;
    // src: GUESS (confidence: low)
    int m_i9c;
    // src: GUESS (confidence: low)
    Triple_005645a0 m_ka0;
    // src: GUESS (confidence: low)
    Vector3_005645a0 m_ka8;
    // src: GUESS (confidence: low)
    Vector3_005645a0 m_kb4;
    // src: GUESS (confidence: low)
    int m_ic0;
    // src: GUESS (confidence: low)
    int m_ic4;
    // src: GUESS (confidence: low)
    Placed_004c18a0 m_kArea;
    // src: GUESS (confidence: low)
    char m_ac164[0xfe04];
    // src: GUESS (confidence: low)
    float m_aafAcross[5][5];
    // src: GUESS (confidence: low)
    float m_aafAlong[5][5];
    // src: GUESS (confidence: low)
    int m_i10030;
};

// src: GUESS (confidence: low) [0x005645a0]
Map_005645a0::Map_005645a0()
    : m_f04(0.0f), m_b09(false), m_f34(0.0f), m_f38(0.0f), m_f3c(0.0f), m_f40(0.0f), m_i9c(0),
        m_kArea(Size_004c18a0(255, 255), g_kStartPlacement_02c573a8)
{
    const float afWeight[5] = {0.0228f, 0.2293f, 0.4948f, 0.2293f, 0.0228f};
    const float afSlope[5] = {0.0702f, 0.3526f, 0.0f, -0.3526f, -0.0702f};
    for (unsigned int i = 0; i < 5; ++i)
    {
        for (unsigned int j = 0; j < 5; ++j)
        {
            m_aafAcross[i][j] = afSlope[i] * afWeight[j];
            m_aafAlong[i][j] = afWeight[i] * afSlope[j];
        }
    }
    m_i10030 = 0;
}
