// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Prepares the banners of the strategic map when a game starts: gives the size of the map to the view and the picker,
// sets the colours of the players, and works out how the places of the strategic map lie on the ground of the 3D map.

// src: GUESS (confidence: low)
class Map_005d7810
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWidth();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetHeight();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWrapped();
};
// src: GUESS (confidence: low)
struct MapHandle_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline ~MapHandle_005d7810()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_005d7810* Detach()
    {
        Map_005d7810* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Map_005d7810* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
MapHandle_005d7810 CreateMap_005d7810();
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    // Leaves the parts unset.
    // src: GUESS (confidence: low)
    __forceinline explicit HexVector_004c0190(int) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;
    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_004c0190 g_kFromGrid_00c16720;
// src: GUESS (confidence: low)
struct Point_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline Point_005d7810(int iX, int iY)
    {
        y = iY;
        x = iX;
    }
    // The same number for both parts.
    // src: GUESS (confidence: low)
    __forceinline explicit Point_005d7810(int i) : x(i), y(i) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// The hex position of a cell of the map.
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 ToHex_005d7810(int iX, int iY)
{
    HexVector_004c0190 kCell(0);
    ((Point_005d7810&)kCell) = Point_005d7810(iX, iY);
    kCell.m_iX -= kCell.m_iY >> 1;
    kCell.m_iZ = -(kCell.m_iX + kCell.m_iY);
    const HexVector_004c0190 kHex = g_kFromGrid_00c16720.Transform(kCell);
    return HexVector_004c0190(kHex.m_iX, kHex.m_iY);
}
// src: GUESS (confidence: low)
struct Vec2_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810(const Vec2_005d7810& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810 operator-() const { return Vec2_005d7810(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810& operator+=(const Vec2_005d7810& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810 operator-(const Vec2_005d7810& k) const { Vec2_005d7810 r(-k); r += *this; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810 operator*(Vec2_005d7810 k) const { k.x *= x; k.y *= y; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7810 operator/(const Vec2_005d7810& k) const { return Vec2_005d7810(x / k.x, y / k.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVec2_005d7810
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0050cf50;
// src: GUESS (confidence: low)
struct Vec3_0050cf50;
// src: GUESS (confidence: low)
struct Vec3_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005d7810(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005d7810(const HexVector_004c0190& k) : x((float)k.m_iX), y((float)k.m_iY), z((float)k.m_iZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005d7810(const Vec3_005d7810& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_0050cf50
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_0050cf50* Project(Vec2_0050cf50* out, const Vec3_0050cf50* in);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Projector_0050cf50* g_pkProjector_0050cf50;
// src: GUESS (confidence: low)
struct F0044d9e0In;
// src: GUESS (confidence: low)
struct F0044d9e0Out;
// src: GUESS (confidence: low)
struct F0044d9e0
{
    // src: GUESS (confidence: low) [0x0044d9e0]
    void __thiscall f_0044d9e0(const F0044d9e0In* in, F0044d9e0Out* out);
};
// src: GUESS (confidence: low)
class Grid_0044d170
{
public:
    // src: GUESS (confidence: low) [0x0044d170]
    void SetSize(int iWidth, int iHeight);
    // src: GUESS (confidence: low)
    __forceinline void GetPlace(Vec2_005d7810* pkOut, const Point_005d7810& k)
    {
        ((F0044d9e0*)this)->f_0044d9e0((const F0044d9e0In*)&k, (F0044d9e0Out*)pkOut);
    }
    unsigned int m_uiFlags00 : 21;  // src: GUESS (confidence: low)
    unsigned int m_bWrapped : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiFlag22 : 1;  // src: GUESS (confidence: low)
    unsigned int m_bReady : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags24 : 8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picker_00c4fed0
{
public:
    // src: GUESS (confidence: low) [0x005cdce0]
    void SetSize_005cdce0(int iWidth, int iHeight);
};
// src: GUESS (confidence: low) [0x00c4fed0]
extern Picker_00c4fed0 g_kPicker_00c4fed0;
// src: GUESS (confidence: low)
class PlayerColors_005d7260
{
public:
    // src: GUESS (confidence: low) [0x005d7260]
    void Update();
};
// src: SDK [0x009393fc]
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* pTime);
// src: GUESS (confidence: low)
struct Timer_005d7810
{
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_llStart);
        m_fTime = 0.0f;
    }
    __int64 m_llStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005d7810]
    void StartGame_005d7810();
    int m_ai00[2];  // src: GUESS (confidence: low)
    PlainVec2_005d7810 m_kScale;  // src: GUESS (confidence: low)
    PlainVec2_005d7810 m_kOffset;  // src: GUESS (confidence: low)
    Timer_005d7810 m_kTimer;  // src: GUESS (confidence: low)
    char m_ac0028[0x11d8 - 0x28];  // src: GUESS (confidence: low)
    Grid_0044d170 m_kGrid;  // src: GUESS (confidence: low)
    char m_ac11dc[0x127c - 0x11dc];  // src: GUESS (confidence: low)
    int m_i127c;  // src: GUESS (confidence: low)
    unsigned char m_bOpen : 1;  // src: GUESS (confidence: low)
    unsigned char m_bChanged : 1;  // src: GUESS (confidence: low)
    unsigned char m_bPlaced : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags3 : 5;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::StartGame_005d7810()
{
    Map_005d7810* pkMap = CreateMap_005d7810().Detach();
    m_kGrid.SetSize(pkMap->GetWidth(), pkMap->GetHeight());
    if (pkMap->IsWrapped())
        m_kGrid.m_bWrapped = true;
    else
        m_kGrid.m_bWrapped = false;
    m_kGrid.m_bReady = true;
    g_kPicker_00c4fed0.SetSize_005cdce0(pkMap->GetWidth(), pkMap->GetHeight());
    ((PlayerColors_005d7260*)this)->Update();

    Vec2_005d7810 kGroundFirst;
    {
        const Vec3_005d7810 kAt(ToHex_005d7810(0, 0));
        {
            const Vec4_005d7810 kPlace(kAt, 1.0f);
            g_pkProjector_0050cf50->Project((Vec2_0050cf50*)&kGroundFirst, (const Vec3_0050cf50*)&kPlace);
        }
    }
    {
        Vec2_005d7810 kGroundNext;
        {
            const Vec3_005d7810 kAt(ToHex_005d7810(1, 1));
            {
                const Vec4_005d7810 kPlace(kAt, 1.0f);
                g_pkProjector_0050cf50->Project((Vec2_0050cf50*)&kGroundNext, (const Vec3_0050cf50*)&kPlace);
            }
        }
        Vec2_005d7810 kFirst;
        m_kGrid.GetPlace(&kFirst, Point_005d7810(0));
        Vec2_005d7810 kNext;
        m_kGrid.GetPlace(&kNext, Point_005d7810(1));
        const Vec2_005d7810 kScale = (kGroundFirst - kGroundNext) / (kFirst - kNext);
        m_kScale = (const PlainVec2_005d7810&)kScale;
        const Vec2_005d7810 kOffset = kGroundFirst - kFirst * (Vec2_005d7810&)m_kScale;
        m_kOffset = (const PlainVec2_005d7810&)kOffset;
    }
    m_bPlaced = true;
    m_i127c = 0;
    m_kTimer.Start();
    m_bChanged = true;
    pkMap->Release();
}
