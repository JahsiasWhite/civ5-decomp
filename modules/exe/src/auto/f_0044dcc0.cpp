// c5d-review: #pragma comment keeps 4 functions, which only other files call.
// c5d-review: the place of a cell is an array of one, so that the compiler does not know where the reference points, as in the original.
// Draws the layers of the strategic view: one textured or plain quad for every cell in sight.

#include <hash_map>
#include <limits>
#include <math.h>
#include <new>

// src: GUESS (confidence: medium)
struct Vec2_0044dcc0
{
    inline Vec2_0044dcc0() {}
    inline Vec2_0044dcc0(float fX, float fY) : x(fX), y(fY) {}
    inline void Set(float fX, float fY) { x = fX; y = fY; }
    inline Vec2_0044dcc0 operator-() const { return Vec2_0044dcc0(-x, -y); }
    inline Vec2_0044dcc0 operator-(const Vec2_0044dcc0& k) const { return Vec2_0044dcc0(x - k.x, y - k.y); }
    inline Vec2_0044dcc0& operator+=(const Vec2_0044dcc0& k) { x += k.x; y += k.y; return *this; }
    inline Vec2_0044dcc0& operator*=(float f) { x *= f; y *= f; return *this; }
    inline Vec2_0044dcc0& operator-=(const Vec2_0044dcc0& k) { x -= k.x; y -= k.y; return *this; }
    inline Vec2_0044dcc0 operator+(const Vec2_0044dcc0& k) const { return Vec2_0044dcc0(x + k.x, y + k.y); }
    inline Vec2_0044dcc0 operator*(float f) const { return Vec2_0044dcc0(x * f, y * f); }
    inline Vec2_0044dcc0 operator/(float f) const { return Vec2_0044dcc0(x / f, y / f); }

    float x;
    float y;
};

// src: GUESS (confidence: medium)
struct Vec3_0044dcc0
{
    inline Vec3_0044dcc0() {}
    inline Vec3_0044dcc0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

// src: GUESS (confidence: medium)
struct Vec4_0044dcc0
{
    inline Vec4_0044dcc0() {}
    inline Vec4_0044dcc0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    inline void Set(const float& fX, const float& fY, const float& fZ, const float& fW) { x = fX; y = fY; z = fZ; w = fW; }

    inline void SetV(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }

    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: medium)
struct Origin_0044dcc0 : public Vec2_0044dcc0
{
    inline Origin_0044dcc0() : Vec2_0044dcc0(0.0f, 0.0f), m_fZoom(1.0f) {}

    float m_fZoom;
};

// src: GUESS (confidence: medium)
struct F0044d9e0In
{
    unsigned int m_uiX;
    unsigned int m_uiY;
};
// src: GUESS (confidence: medium)
struct HexPos_0044dcc0 : public F0044d9e0In
{
    inline HexPos_0044dcc0() { m_uiX = 0; m_uiY = 0; }
};

// src: GUESS (confidence: medium)
struct F0044d9e0Out : public Vec2_0044dcc0
{
};

// src: GUESS (confidence: medium)
struct F0044d9e0
{
    void f_0044d9e0(const F0044d9e0In* pkPlace, F0044d9e0Out* pkPos);
};

// src: GUESS (confidence: medium)
struct Rect_0044dcc0
{
    inline unsigned int GetArea() const { return (m_uiBottom - m_uiTop) * (m_uiRight - m_uiLeft); }
    inline bool HasArea() const { return GetArea() > 0; }
    inline unsigned int GetWidth() const { return m_uiRight - m_uiLeft; }
    inline unsigned int GetHeight() const { return m_uiBottom - m_uiTop; }

    unsigned int m_uiLeft;
    unsigned int m_uiRight;
    unsigned int m_uiTop;
    unsigned int m_uiBottom;
};

// src: GUESS (confidence: medium)
struct Quad_0044dcc0
{
    Vec2_0044dcc0 m_kSize;
    Vec2_0044dcc0 m_kPos;
    union
    {
        struct
        {
            Vec2_0044dcc0 m_kTexSize;
            Vec2_0044dcc0 m_kTexPos;
        };
        float m_afColor[4];
    };
    float m_af20[4];
};
struct Commands_0057df80;  // src: GUESS (confidence: medium)

// src: GUESS (confidence: medium)
class Buffer_0057df80
{
public:
    inline Quad_0044dcc0* Lock(Commands_0057df80* p) { return (Quad_0044dcc0*)Map(p, sizeof(float) * 12); }
    void* Map(Commands_0057df80* pkCommands, unsigned int uiSize);
    void Unmap_0044dcc0();
};

// src: GUESS (confidence: medium)
struct BatchVec4_008337a0
{
    inline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    inline BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: medium)
class CmdQueue_008ccd80
{
public:
    void PushEntry(int hTexture, int hShader, short sKind);
    unsigned int BeginBatch(int hTarget, unsigned int uiPass, unsigned int uiState, unsigned int uiFlags, const char* szName,
        BatchVec4_008337a0 kColor, float fDepth, bool b1, bool b2, unsigned int ui3);
    int Commit();
    void EnqueueAll();
};

// src: GUESS (confidence: medium)
class Constants_008cfd50
{
public:
    void* SetAndGet(int iSize, int i);
    void Unmap_0084d8c0(int i);
};

// src: GUESS (confidence: medium)
struct Renderer_0044dcc0
{
    int m_i00;
    int m_hShader;
    int m_ai08[2];
    Constants_008cfd50* m_pkConstants;  // +0x10
    Buffer_0057df80* m_pkBuffer;  // +0x14
};

// src: GUESS (confidence: medium)
struct Texture_0044dcc0
{
    int m_hTexture;
    int m_i04;
};

extern "C" void* __stdcall D3DXMatrixOrthoOffCenterRH(void* pkOut, float fLeft, float fRight, float fBottom, float fTop, float fNear, float fFar);  // src: GUESS (confidence: low)


extern const float g_fHalf_00a07900;  // src: GUESS (confidence: low)

// src: GUESS (confidence: medium)
struct Constants_00459cf0
{
    float m_af00[4];
    Vec4_0044dcc0 m_akTiles[8];  // +0x10
    Vec4_0044dcc0 m_akColors[8];  // +0x90
};

// src: GUESS (confidence: medium)
struct Resources_0044dcc0
{
    char m_ac000[0x38];
    Renderer_0044dcc0* m_pkRenderer;  // +0x38
    Renderer_0044dcc0* m_pkRenderer2;
    char m_ac040[0x18];
    inline Buffer_0057df80* GetBuffer() const { return m_pkRenderer->m_pkBuffer; }
    unsigned int m_uiPlayers;  // +0x58
    Vec4_0044dcc0 m_akColors[8];  // +0x5c
    char m_ac0dc[8];
    unsigned int m_uiStripes;  // +0xe4
    char m_ac0e8[8];
    unsigned int m_uiF0;
    unsigned int m_uiF4;
    unsigned int m_uiF8;
    unsigned int m_uiFC;
    unsigned int m_ui100;
    unsigned int m_ui104;
    Texture_0044dcc0 m_k108;
    Texture_0044dcc0 m_k110;
    Texture_0044dcc0 m_k118;
    Texture_0044dcc0 m_k120;
    Texture_0044dcc0 m_ak128[6];  // the six sides of a border
    Texture_0044dcc0 m_k158;
    Texture_0044dcc0 m_k160;
    Texture_0044dcc0 m_k168;
    Texture_0044dcc0 m_k170;
    Texture_0044dcc0 m_k178;
    Texture_0044dcc0 m_k180;
    Texture_0044dcc0 m_ak188[0x20];
    Texture_0044dcc0 m_ak288[0x20];
    Texture_0044dcc0 m_ak388[0x20];
    Texture_0044dcc0 m_ak488[0x40];
    Texture_0044dcc0 m_k688;
    Texture_0044dcc0 m_k690;
    Texture_0044dcc0 m_k698;
    Texture_0044dcc0 m_k6a0;
    Texture_0044dcc0 m_k6a8;
    Texture_0044dcc0 m_k6b0;
    Texture_0044dcc0 m_ak6b8[0x40];
    Texture_0044dcc0 m_ak8b8[0x100];
    Texture_0044dcc0 m_ak10b8[5];
    Texture_0044dcc0 m_ak10e0[5];
    Texture_0044dcc0 m_ak1108[0x10];
    Texture_0044dcc0 m_k1188;
    Texture_0044dcc0 m_k1190;
    int m_ai1198[2];
    Renderer_0044dcc0* m_pkFogRenderer;  // +0x11a0
    Texture_0044dcc0 m_kFogTexture;
    char m_c11ac;
    bool m_b11ad;

    void FillConstants_00459cf0(Constants_00459cf0* pkOut) const;
};

// src: GUESS (confidence: medium)
struct Unit_00452d80
{
    float m_fHealth;
    float m_fAlpha;
    unsigned char m_ucPlayer;  // +0x8
    unsigned char m_ucType;
    unsigned char m_ucKind;
    unsigned char m_uc0b;
    unsigned char m_uc0c;
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
    unsigned char m_b3 : 1;
    unsigned char m_b4 : 1;
    unsigned char m_b5 : 1;
};

// src: GUESS (confidence: medium)
struct MovingUnit_00452080 : public Unit_00452d80
{
    F0044d9e0In m_kFrom;  // +0x10
    F0044d9e0In m_kTo;
    float m_fPart;
};

// src: GUESS (confidence: medium)
struct Cell_0044dcc0
{
    float m_afColor[3];
    Unit_00452d80 m_kFirst;  // +0xc
    Unit_00452d80 m_kSecond;  // +0x1c
    int m_iKey;  // +0x2c
    int m_i30;
    float m_f34;
    float m_f38;
    unsigned char m_uc3c;
    unsigned char m_uc3d;
    unsigned char m_uc3e;
    unsigned char m_uc3f;
    unsigned char m_uc40;
    unsigned char m_uc41;
    unsigned char m_uc42;
    unsigned char m_uc43;
    unsigned char m_uc44;
    unsigned char m_uc45;
    unsigned char m_uc46;
    unsigned char m_uc47;
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_b2 : 1;
    unsigned char m_b3 : 1;
    unsigned char m_b4 : 1;
    unsigned char m_b5 : 1;
    unsigned char m_b6 : 1;
    unsigned char m_b7 : 1;
    unsigned char m_b8 : 1;
    unsigned char m_b9 : 1;
    unsigned char m_b10 : 1;
    unsigned char m_b11 : 1;
    unsigned char m_b12 : 1;
    unsigned char m_b13 : 1;
    unsigned char m_b14 : 1;
    unsigned char m_b15 : 1;
    unsigned char m_b16 : 1;
    unsigned char m_b17 : 1;
};

// src: GUESS (confidence: medium)
struct HashVal_00456130
{
    unsigned int m_uiCount;
    int m_ahTextures[1];
};
// src: LIB
typedef stdext::hash_map<int, HashVal_00456130> HashMap_00456130;
// src: LIB [0x00456130]
template<> HashMap_00456130::iterator HashMap_00456130::_Mybase::lower_bound(const int& iKey);

// src: GUESS (confidence: medium)
struct HexPos_0044dad0
{
    // src: GUESS (confidence: low)
    enum Start { AT_ZERO };
    inline HexPos_0044dad0(Start) { m_uiY = 0; m_uiX = 0; }
    inline HexPos_0044dad0(unsigned int uiX, unsigned int uiY) : m_uiX(uiX), m_uiY(uiY) {}

    unsigned int m_uiX;
    unsigned int m_uiY;
};
struct CellRect_00455880;
struct CellRect_004552d0;

// src: GUESS (confidence: medium)
class CellGrid_00455880
{
public:
    bool PickPiece(const CellRect_00455880& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;
};

// src: GUESS (confidence: medium)
class CellGrid_004552d0
{
public:
    bool PickPiece(const CellRect_004552d0& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;
};

// src: GUESS (confidence: medium)
struct Marker_0044dcc0
{
    unsigned int m_uiType;
    Vec2_0044dcc0 m_kPos;
    Vec2_0044dcc0 m_kScale;
    bool m_b14;
};

// src: GUESS (confidence: medium)
class Target_0044dcc0
{
};

// src: GUESS (confidence: medium)
struct Prepare_0044dcc0
{
    typedef void (Target_0044dcc0::*Function)(const Rect_0044dcc0& kRect, Cell_0044dcc0* pkCells);

    inline bool IsSet() const { return m_pkTarget != 0 || m_pfnFunction != 0; }
    inline void operator()(const Rect_0044dcc0& kRect, Cell_0044dcc0* pkCells) const { (m_pkTarget->*m_pfnFunction)(kRect, pkCells); }

    Target_0044dcc0* m_pkTarget;
    Function m_pfnFunction;
};

// src: GUESS (confidence: medium)
struct PrepareFog_0044dcc0
{
    typedef void (Target_0044dcc0::*Function)(const Rect_0044dcc0& kRect, unsigned int* puiFog);

    inline void operator()(const Rect_0044dcc0& kRect, unsigned int* puiFog) const { (m_pkTarget->*m_pfnFunction)(kRect, puiFog); }

    Target_0044dcc0* m_pkTarget;
    Function m_pfnFunction;
};

// src: GUESS (confidence: medium)
struct Style_0045ce60
{
    inline int GetLayer(unsigned int ui) const { return ui < 3 ? m_aiLayers[ui] : 0; }

    char m_ac00[0x40];
    int m_aiLayers[3];
};

// src: GUESS (confidence: medium)
class Font_0045ce60
{
public:
    virtual void F00();
    virtual void F04();
    virtual void F08();
    virtual void F0c();
    virtual void F10();
    virtual void F14();
    virtual void F18();
    virtual void F1c();
    virtual void F20();
    virtual const Style_0045ce60* GetStyle(unsigned int uiPage);
    virtual void F28();
    virtual void F2c();
    virtual bool IsOutlined(int iLayer);
    virtual float GetWeight(int iLayer);
    virtual float GetSoftness(int iLayer);
    virtual Vec2_0044dcc0 GetFrom(int iLayer);
    virtual Vec2_0044dcc0 GetTo(int iLayer);
};

// src: GUESS (confidence: medium)
class Label_0045ce60
{
public:
    void Draw_0045ce60(const Vec2_0044dcc0& kPos, CmdQueue_008ccd80* pkCommands);

    Vec2_0044dcc0 m_kSize;
    unsigned char m_ucFlags;
    char m_ac09[0x67];
    Renderer_0044dcc0* m_pkRenderer;  // +0x70
    Font_0045ce60* m_pkFont;
    char m_ac78[8];
    int m_aahTextures[6][3];  // +0x80
};
// Builds the textures of the label. src: GUESS (confidence: medium)
void __stdcall Build_0045c180(Label_0045ce60* pkLabel);
// The mapped type is a stand-in: many maps share this code. src: GUESS (confidence: low)
struct Item_0043a3f0;
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> LabelHash_004533e0;
// src: LIB [0x00432770]
template<> LabelHash_004533e0::iterator LabelHash_004533e0::_Mybase::lower_bound(const int& iKey);

// src: GUESS (confidence: medium)
struct LabelMap_004533e0
{
    int m_ai00[2];
    LabelHash_004533e0 m_kMap;

    inline Label_0045ce60* Find(int iKey)
    {
        LabelHash_004533e0::iterator it = m_kMap.find(iKey);
        if (it == m_kMap.end())
            return 0;
        return (Label_0045ce60*)&it->second;
    }
};

// src: GUESS (confidence: medium)
struct Entry_00456080
{
    inline Entry_00456080(int iKey, float fX, float fY, float fWidth, float fHeight) : m_iKey(iKey), m_fX(fX), m_fY(fY), m_fWidth(fWidth), m_fHeight(fHeight) {}

    int m_iKey;
    float m_fX;
    float m_fY;
    float m_fWidth;
    float m_fHeight;
};

// src: GUESS (confidence: medium)
struct Vector_00456080
{
    void Grow(unsigned int uiSize);
    inline void Clear() { for (unsigned int i = 0; i < m_uiSize; ++i) m_pkData[i].~Entry_00456080(); m_uiSize = 0; }
    inline void Add(int iKey, const Vec2_0044dcc0& kPos, const Vec2_0044dcc0& kSize)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        new (&m_pkData[m_uiSize]) Entry_00456080(iKey, kPos.x, kPos.y, kSize.x, kSize.y);
        ++m_uiSize;
    }

    Entry_00456080* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: medium)
class View_0044dcc0
{
public:
    inline void GetPosition(const F0044d9e0In& kPlace, F0044d9e0Out& kPos) const { ((F0044d9e0*)this)->f_0044d9e0(&kPlace, &kPos); }
    void Start(int hTarget);
    void Draw_0044dcc0(const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect);
    void GetOrigin_0044dc40(Origin_0044dcc0& kOut) const;
    unsigned int GetOrigins_0044db40(Origin_0044dcc0* akOut) const;
    void GetSight_00454910(const Origin_0044dcc0& kOrigin, Rect_0044dcc0& kOut) const;

    unsigned int m_uiFlags;
    unsigned int m_uiMode;
    float m_fPulse;
    float m_f0c;
    float m_f10;
    Origin_0044dcc0 m_kTexOrigin;  // +0x14
    LabelMap_004533e0* m_pkLabels;  // +0x20
    Prepare_0044dcc0 m_kPrepare;  // +0x24
    PrepareFog_0044dcc0 m_kPrepareFog;
    MovingUnit_00452080* m_pkMoving;  // +0x34
    unsigned int m_uiMoving;
    int m_i3c;
    HashMap_00456130* m_pkMap;  // +0x40
    int m_ahPulse[4];
    int m_iPulseCount;
    Marker_0044dcc0* m_pkMarkers;  // +0x58
    unsigned int m_uiMarkers;
    int m_i60;
    Resources_0044dcc0* m_pkResources;  // +0x64
    unsigned int m_uiPixelsX;  // +0x68
    unsigned int m_uiPixelsY;
    unsigned int m_uiWidth;  // +0x70
    unsigned int m_uiHeight;  // +0x74
    float m_fTexOffset;
    Cell_0044dcc0* m_pkCells;
    Cell_0044dcc0* m_pkEdgeCells;  // +0x80
    unsigned int* m_puiFog;  // +0x84
    CmdQueue_008ccd80* m_pkCommands;  // +0x88
    Vector_00456080 m_kPending;  // +0x8c

    inline Quad_0044dcc0* MapQuad() const { return m_pkResources->m_pkRenderer->m_pkBuffer->Lock((Commands_0057df80*)m_pkCommands); }
    inline void UnmapQuad() const { m_pkResources->GetBuffer()->Unmap_0044dcc0(); }
    inline float GetWorldWidth() const { return (float)m_uiWidth * 222.0f; }
    inline bool HasFlag(int iBit) const { return ((m_uiFlags >> iBit) & 1) != 0; }
    inline float TexX(float f) const { return (m_kTexOrigin.x + f) * (1.0f / 256.0f) + m_fTexOffset; }
    inline float TexY(float f) const { return (m_kTexOrigin.y + f) * (1.0f / 256.0f); }
    inline void FillPair(const Vec2_0044dcc0& kSize, float fX, float fY, float fFirst, float fSecond) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fX, fY);
        const Vec2_0044dcc0 kSum = Vec2_0044dcc0(m_kTexOrigin.x, m_kTexOrigin.y) + Vec2_0044dcc0(fX, fY);
        ((Vec4_0044dcc0*)pkQuad)[1].Set(fFirst, fSecond, kSum.x * (1.0f / 256.0f) + m_fTexOffset, kSum.y * (1.0f / 256.0f));
        UnmapQuad();
    }
    inline void FillColor(const Vec2_0044dcc0& kSize, float fX, float fY, const Vec4_0044dcc0& kColor) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fX, fY);
        ((Vec4_0044dcc0*)pkQuad)[1].Set(kColor.x, kColor.y, kColor.z, kColor.w);
        UnmapQuad();
    }
    inline void FillNumber(const Vec2_0044dcc0& kSize, float fX, float fY, const unsigned char& ucNumber) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fX, fY);
        const Vec2_0044dcc0 kSum = Vec2_0044dcc0(m_kTexOrigin.x, m_kTexOrigin.y) + Vec2_0044dcc0(fX, fY);
        ((Vec4_0044dcc0*)pkQuad)[1].Set((float)ucNumber, 0.0f, kSum.x * (1.0f / 256.0f) + m_fTexOffset, kSum.y * (1.0f / 256.0f));
        UnmapQuad();
    }
    inline float GetStripe(unsigned char ucColor) const { return (float)(ucColor % m_pkResources->m_uiStripes); }
    __forceinline void FillStripes(const Vec2_0044dcc0& kSize, float fX, float fY, const unsigned char& ucFirst, const unsigned char& ucSecond) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fX, fY);
        pkQuad->m_kTexSize.x = GetStripe(ucFirst);
        pkQuad->m_kTexSize.y = GetStripe(ucSecond);
        const Vec2_0044dcc0 kSum = Vec2_0044dcc0(m_kTexOrigin.x, m_kTexOrigin.y) + Vec2_0044dcc0(fX, fY);
        pkQuad->m_kTexPos.x = kSum.x * (1.0f / 256.0f) + m_fTexOffset;
        pkQuad->m_kTexPos.y = kSum.y * (1.0f / 256.0f);
        UnmapQuad();
    }
    __forceinline void FillStripe(const Vec2_0044dcc0& kSize, float fX, float fY, const unsigned char& ucColor) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fX, fY);
        pkQuad->m_kTexSize.x = GetStripe(ucColor);
        UnmapQuad();
    }
    inline void FillTextured(const Vec2_0044dcc0& kSize, float fX, float fY) const
    {
        Quad_0044dcc0* pkQuad = MapQuad();
        pkQuad->m_kPos.x = fX;
        pkQuad->m_kPos.y = fY;
        pkQuad->m_kSize.x = kSize.x;
        pkQuad->m_kSize.y = kSize.y;
        const Vec2_0044dcc0 kSum = Vec2_0044dcc0(m_kTexOrigin.x, m_kTexOrigin.y) + Vec2_0044dcc0(fX, fY);
        const float fTY = kSum.y;
        const float fTX = kSum.x;
        const Vec2_0044dcc0 kCopy(fTX, fTY);
        ((Vec4_0044dcc0*)pkQuad)[1].Set(kSize.x * (1.0f / 256.0f), kSize.y * (1.0f / 256.0f), kCopy.x * (1.0f / 256.0f) + m_fTexOffset, kCopy.y * (1.0f / 256.0f));
        UnmapQuad();
    }
};

extern float g_fAlertRed_004544d0;  // src: GUESS (confidence: low)
#define MIN_0044DCC0(a, b) (((a) < (b)) ? (a) : (b))

// src: GUESS (confidence: medium)
static void __stdcall DrawTerrain_0044e2a0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const Resources_0044dcc0* pkResources = pkView->m_pkResources;
    const int hShader = pkResources->m_pkRenderer->m_hShader;
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    const unsigned int uiCount = MIN_0044DCC0(pkResources->m_uiF0, 0x20);
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            const unsigned int uiTerrain = kCell.m_uc3c;
            if (uiTerrain < uiCount)
            {
                pkView->FillTextured(kSize, fPosX, fY);
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawPlayers_0044e570(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k110.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b0)
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            else if (kCell.m_uc44 < pkView->m_pkResources->m_uiPlayers)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = kSize.x;
                pkQuad->m_kSize.y = kSize.y;
                pkQuad->m_kPos.x = fPosX;
                pkQuad->m_kPos.y = fY;
                pkQuad->m_afColor[0] = (float)kCell.m_uc44;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 3);
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawFeatures_004511f0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF4, 0x20);
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc3d < uiCount)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak288[kCell.m_uc3d].m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawForests_004513a0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    unsigned int uiCount = pkView->m_pkResources->m_uiF8;
    const Texture_0044dcc0* pkTextures = pkView->m_pkResources->m_ak388;
    if (pkView->m_pkResources->m_b11ad)
    {
        uiCount = pkView->m_pkResources->m_uiF4;
        pkTextures = pkView->m_pkResources->m_ak288;
    }
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc3e < uiCount)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkTextures[kCell.m_uc3e].m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawResources_00451570(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiFC, 0x40);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(256.0f, 256.0f);
    if (pkView->HasFlag(22))
    {
        kSize = Vec2_0044dcc0(128.0f, 128.0f);
        kOffset.x = 128.0f;
        kOffset.y = 64.0f;
    }
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y + kOffset.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x + kOffset.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc3f < uiCount)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = kSize.x;
                pkQuad->m_kSize.y = kSize.y;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak488[kCell.m_uc3f].m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawImprovements_00451790(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const bool bHide = pkView->HasFlag(5);
    unsigned int uiCount = pkView->m_pkResources->m_uiF8;
    if (pkView->m_pkResources->m_b11ad)
        uiCount = pkView->m_pkResources->m_uiF4;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc45 > 0 && (kCell.m_uc3e >= uiCount || !bHide))
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                if (kCell.m_uc45 == 1)
                {
                    if (kCell.m_uc3c == 4)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k690.m_hTexture, hShader, 0);
                    else if (kCell.m_uc3c == 3)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k698.m_hTexture, hShader, 0);
                    else
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k688.m_hTexture, hShader, 0);
                }
                else if (kCell.m_uc3c == 4)
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k6a8.m_hTexture, hShader, 0);
                else
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k6a0.m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawMarks_00453250(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_i30 != -1)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k1188.m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawIcons_00453fb0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc46 < 0x10)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak1108[kCell.m_uc46].m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawHighlights_00453de0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const Texture_0044dcc0 kTexture = pkView->m_pkResources->m_k108;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b1)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 256.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                const float fG = kCell.m_afColor[1];
                const float fB = kCell.m_afColor[2];
                ((Vec4_0044dcc0*)pkQuad)[1].Set(kCell.m_afColor[0], fG, fB, 1.0f);
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(kTexture.m_hTexture, hShader, 0x16);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawFog_00454290(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    kStart -= kOrigin;
    if (uiTop & 1)
        kStart -= Vec2_0044dcc0(222.0f, 64.0f);
    else
        kStart -= Vec2_0044dcc0(111.0f, 64.0f);
    float fY = kStart.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b6)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY - 64.0f;
                ((Vec4_0044dcc0*)pkQuad)[1].Set(0.0f, 0.0f, 0.0f, 1.0f);
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k110.m_hTexture, hShader, 4);
            }
            else if (kCell.m_b5)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 128.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k110.m_hTexture, hShader, 0x14);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawAlerts_004544d0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    kStart -= kOrigin;
    if (uiTop & 1)
        kStart -= Vec2_0044dcc0(222.0f, 64.0f);
    else
        kStart -= Vec2_0044dcc0(111.0f, 64.0f);
    float fY = kStart.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b8)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 128.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                const float fPulse = pkView->m_fPulse;
                ((Vec4_0044dcc0*)pkQuad)[1].SetV(g_fAlertRed_004544d0, 0.0f, 0.0f, fPulse);
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k110.m_hTexture, hShader, 0xb);
            }
            else if (kCell.m_b7)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 128.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                const float fPulse = pkView->m_fPulse;
                ((Vec4_0044dcc0*)pkQuad)[1].SetV(1.0f, 1.0f, 1.0f, fPulse);
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k110.m_hTexture, hShader, 0xb);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawUnits_004519b0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_ui100, 0x40);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(256.0f, 256.0f);
    if (pkView->HasFlag(22))
    {
        kSize = Vec2_0044dcc0(128.0f, 128.0f);
        kOffset.x = 128.0f;
        kOffset.y = 64.0f;
    }
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y + kOffset.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc41 < uiCount)
            {
                if (kCell.m_b17)
                {
                    Quad_0044dcc0* pkQuad = pkView->MapQuad();
                    pkQuad->m_kSize.x = kSize.x;
                    pkQuad->m_kSize.y = kSize.y;
                    pkQuad->m_kPos.x = fX;
                    pkQuad->m_kPos.y = fY;
                    pkQuad->m_afColor[0] = pkView->m_fPulse;
                    pkView->UnmapQuad();
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k1190.m_hTexture, hShader, 0xc);
                }
                const int hTexture = pkView->m_pkResources->m_ak6b8[kCell.m_uc41].m_hTexture;
                int iKind = 0;
                if (kCell.m_uc42 == 0xff)
                    iKind = 0x12;
                else if (kCell.m_uc42 < 100)
                {
                    iKind = 0x13;
                    if (!kCell.m_b5)
                    {
                        Quad_0044dcc0* pkQuad = pkView->MapQuad();
                        pkQuad->m_kSize.x = 5.0f;
                        pkQuad->m_kSize.y = kSize.y * 0.6f;
                        pkQuad->m_kPos.x = kSize.x * 0.83f + fX;
                        pkQuad->m_kPos.y = kSize.y * 0.2f + fY;
                        ((Vec4_0044dcc0*)pkQuad)[1].Set(0.1f, 0.1f, 1.0f, kCell.m_uc42 * 0.01f);
                        pkView->UnmapQuad();
                        pkView->m_pkCommands->PushEntry(hTexture, hShader, 0x19);
                    }
                }
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = kSize.x;
                pkQuad->m_kSize.y = kSize.y;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(hTexture, hShader, iKind);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawValues_00454720(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    kStart -= kOrigin;
    if (uiTop & 1)
        kStart -= Vec2_0044dcc0(222.0f, 128.0f);
    else
        kStart -= Vec2_0044dcc0(111.0f, 128.0f);
    float fY = kStart.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_f34 > 0.001f)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkQuad->m_afColor[0] = kCell.m_f34;
                pkView->UnmapQuad();
                for (unsigned int i = 0; i < 6; ++i)
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak128[i].m_hTexture, hShader, 0xd);
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawMarkers_00454150(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin)
{
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiMarkers = pkView->m_uiMarkers;
    for (unsigned int uiMarker = 0; uiMarker < uiMarkers; ++uiMarker)
    {
        const Marker_0044dcc0& kMarker = pkView->m_pkMarkers[uiMarker];
        if (kMarker.m_uiType < 0x10)
        {
            Quad_0044dcc0* pkQuad = pkView->MapQuad();
            const float fScaleX = kMarker.m_kScale.x;
            const float fScaleY = kMarker.m_kScale.y;
            const Vec2_0044dcc0 kFrom = -kOrigin;
            const Vec2_0044dcc0 kPos = Vec2_0044dcc0(1.0f - fScaleX, 1.0f - fScaleY) * 128.0f + (kMarker.m_kPos + kFrom - Vec2_0044dcc0(128.0f, 128.0f));
            pkQuad->m_kPos.x = kPos.x;
            pkQuad->m_kPos.y = kPos.y;
            pkQuad->m_kSize.y = fScaleY * 256.0f;
            pkQuad->m_kSize.x = fScaleX * 256.0f;
            pkQuad->m_afColor[0] = pkView->m_fPulse;
            pkView->UnmapQuad();
            const int hTexture = pkView->m_pkResources->m_ak1108[kMarker.m_uiType].m_hTexture;
            if (kMarker.m_b14)
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 1);
            else
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 0);
        }
    }
}

// src: GUESS (confidence: medium)
struct Unk_05f54f38
{
    int m_ai00[2];
    double m_dNow;
    double m_dPassed;

    inline double GetPassed() const { return m_dPassed; }
};

extern Unk_05f54f38* g_unk_05f54f38;  // src: GUESS (confidence: low)

extern float g_fPulse_00451f30;  // src: GUESS (confidence: low)

// src: GUESS (confidence: medium)
static void __stdcall DrawPulse_00451f30(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin)
{
    const double dPassed = g_unk_05f54f38->m_dPassed;
    g_fPulse_00451f30 += (float)dPassed * 0.75f;
    g_fPulse_00451f30 -= floorf(g_fPulse_00451f30);
    if (pkView->m_iPulseCount == 0)
        return;
    {
        const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
        const Vec4_0044dcc0 kColor(1.0f, 1.0f, 1.0f, 1.0f);
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        const Vec2_0044dcc0 kPos = -kOrigin;
        ((Vec4_0044dcc0*)pkQuad)[0].Set(1.0f, 1.0f, kPos.x, kPos.y);
        *(Vec4_0044dcc0*)pkQuad->m_afColor = kColor;
        pkQuad->m_af20[0] = g_fPulse_00451f30;
        pkView->UnmapQuad();
        for (int i = 0; i < pkView->m_iPulseCount; ++i)
            pkView->m_pkCommands->PushEntry(pkView->m_ahPulse[i], hShader, 0x1e);
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawLists_00451d40(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    if (pkView->m_pkMap == 0)
        return;
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const HashMap_00456130::const_iterator itEnd = pkView->m_pkMap->end();
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b9 || kCell.m_b10)
            {
                const HashMap_00456130::const_iterator it = pkView->m_pkMap->find(kCell.m_iKey);
                if (it != itEnd)
                {
                    Vec4_0044dcc0 kColor;
                    if (kCell.m_b11)
                        kColor.Set(0.4f, 0.1f, 0.1f, 1.0f);
                    else if (kCell.m_b12)
                        kColor.Set(0.2f, 0.2f, 0.2f, 0.4f);
                    else if (kCell.m_b10)
                        kColor.Set(0.3f, 0.2f, 0.0f, 1.0f);
                    else
                        kColor.Set(0.2f, 0.2f, 0.2f, 1.0f);
                    Quad_0044dcc0* pkQuad = pkView->MapQuad();
                    const Vec2_0044dcc0 kPos = -kOrigin;
                    ((Vec4_0044dcc0*)pkQuad)[0].Set(1.0f, 1.0f, kPos.x, kPos.y);
                    *(Vec4_0044dcc0*)pkQuad->m_afColor = kColor;
                    pkView->UnmapQuad();
                    for (unsigned int i = 0; i < it->second.m_uiCount; ++i)
                        pkView->m_pkCommands->PushEntry(it->second.m_ahTextures[i], hShader, 0x1c);
                }
            }
        }
    }
}

static void GetNeighbours_0044da50(const F0044d9e0In& kPos, F0044d9e0In* pkOut)
{
    pkOut[1].m_uiX = kPos.m_uiX - 1;
    pkOut[1].m_uiY = kPos.m_uiY;
    pkOut[4].m_uiX = kPos.m_uiX + 1;
    pkOut[4].m_uiY = kPos.m_uiY;
    if ((kPos.m_uiY & 1) == 0)
    {
        pkOut[2].m_uiX = kPos.m_uiX - 1;
        pkOut[2].m_uiY = kPos.m_uiY - 1;
        pkOut[5].m_uiX = kPos.m_uiX;
        pkOut[5].m_uiY = kPos.m_uiY - 1;
        pkOut[0].m_uiX = kPos.m_uiX - 1;
        pkOut[0].m_uiY = kPos.m_uiY + 1;
        pkOut[3].m_uiX = kPos.m_uiX;
        pkOut[3].m_uiY = kPos.m_uiY + 1;
    }
    else
    {
        pkOut[2].m_uiX = kPos.m_uiX;
        pkOut[2].m_uiY = kPos.m_uiY - 1;
        pkOut[5].m_uiX = kPos.m_uiX + 1;
        pkOut[5].m_uiY = kPos.m_uiY - 1;
        pkOut[0].m_uiX = kPos.m_uiX;
        pkOut[0].m_uiY = kPos.m_uiY + 1;
        pkOut[3].m_uiX = kPos.m_uiX + 1;
        pkOut[3].m_uiY = kPos.m_uiY + 1;
    }
}

static inline bool IsInside_0044dcc0(const Rect_0044dcc0& kRect, const F0044d9e0In& kPos)
{
    return kPos.m_uiX >= kRect.m_uiLeft && kPos.m_uiX < kRect.m_uiRight && kPos.m_uiY >= kRect.m_uiTop && kPos.m_uiY < kRect.m_uiBottom;
}
static inline const Cell_0044dcc0& GetCell_0044dcc0(const Cell_0044dcc0* pkCells, const Rect_0044dcc0& kRect, const F0044d9e0In& kPos)
{
    return pkCells[(kPos.m_uiY - kRect.m_uiTop) * kRect.GetWidth() - kRect.m_uiLeft + kPos.m_uiX];
}

// src: GUESS (confidence: medium)
struct CellReader_0044dcc0
{
    inline CellReader_0044dcc0(const Cell_0044dcc0* pkCells, const Rect_0044dcc0& kRect)
    {
        m_pkCells = pkCells;
        m_uiWidth = kRect.m_uiRight - kRect.m_uiLeft;
        m_pkRect = &kRect;
    }
    inline const Cell_0044dcc0* GetCell(const F0044d9e0In& kAt) const
    {
        return &m_pkCells[(kAt.m_uiY - m_pkRect->m_uiTop) * m_uiWidth - m_pkRect->m_uiLeft + kAt.m_uiX];
    }
    inline bool IsInside(const F0044d9e0In& kAt) const
    {
        return kAt.m_uiX >= m_pkRect->m_uiLeft && kAt.m_uiX < m_pkRect->m_uiRight && kAt.m_uiY >= m_pkRect->m_uiTop && kAt.m_uiY < m_pkRect->m_uiBottom;
    }
    const Cell_0044dcc0* m_pkCells;
    unsigned int m_uiWidth;
    const Rect_0044dcc0* m_pkRect;
};
static bool __stdcall GetBorders_00454b90(const F0044d9e0In& kPlace, const Rect_0044dcc0& kRect, const View_0044dcc0* pkView, unsigned int& uiSides)
{
    HexPos_0044dcc0 akNear[6];
    GetNeighbours_0044da50(kPlace, akNear);
    const CellReader_0044dcc0 kCells(pkView->m_pkCells, kRect);
    const unsigned char ucOwn = kCells.GetCell(kPlace)->m_uc44;
    uiSides = 0;
    if (pkView->HasFlag(21))
    {
        if (akNear[0].m_uiX == (unsigned int)-1)
        {
            if (akNear[0].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[0].m_uiY].m_uc44 != ucOwn)
                uiSides |= 8;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[0]) || kCells.GetCell(akNear[0])->m_uc44 != ucOwn)
            uiSides |= 8;
        if (akNear[1].m_uiX == (unsigned int)-1)
        {
            if (pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[1].m_uiY].m_uc44 != ucOwn)
                uiSides |= 16;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[1]) || kCells.GetCell(akNear[1])->m_uc44 != ucOwn)
            uiSides |= 16;
        if (akNear[2].m_uiX == (unsigned int)-1)
        {
            if (akNear[2].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[2].m_uiY].m_uc44 != ucOwn)
                uiSides |= 32;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[2]) || kCells.GetCell(akNear[2])->m_uc44 != ucOwn)
            uiSides |= 32;
        if (akNear[3].m_uiX == pkView->m_uiWidth)
        {
            if (akNear[3].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[akNear[3].m_uiY].m_uc44 != ucOwn)
                uiSides |= 4;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[3]) || kCells.GetCell(akNear[3])->m_uc44 != ucOwn)
            uiSides |= 4;
        if (akNear[4].m_uiX == pkView->m_uiWidth)
        {
            if (pkView->m_pkEdgeCells[akNear[4].m_uiY].m_uc44 != ucOwn)
                uiSides |= 2;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[4]) || kCells.GetCell(akNear[4])->m_uc44 != ucOwn)
            uiSides |= 2;
        if (akNear[5].m_uiX == pkView->m_uiWidth)
        {
            if (akNear[5].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[akNear[5].m_uiY].m_uc44 != ucOwn)
                uiSides |= 1;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[5]) || kCells.GetCell(akNear[5])->m_uc44 != ucOwn)
            uiSides |= 1;
    }
    else
    {
        if (!IsInside_0044dcc0(kRect, akNear[0]) || kCells.GetCell(akNear[0])->m_uc44 != ucOwn)
            uiSides |= 8;
        if (!IsInside_0044dcc0(kRect, akNear[1]) || kCells.GetCell(akNear[1])->m_uc44 != ucOwn)
            uiSides |= 16;
        if (!IsInside_0044dcc0(kRect, akNear[2]) || kCells.GetCell(akNear[2])->m_uc44 != ucOwn)
            uiSides |= 32;
        if (!IsInside_0044dcc0(kRect, akNear[3]) || kCells.GetCell(akNear[3])->m_uc44 != ucOwn)
            uiSides |= 4;
        if (!IsInside_0044dcc0(kRect, akNear[4]) || kCells.GetCell(akNear[4])->m_uc44 != ucOwn)
            uiSides |= 2;
        if (!IsInside_0044dcc0(kRect, akNear[5]) || kCells.GetCell(akNear[5])->m_uc44 != ucOwn)
            uiSides |= 1;
    }
    return uiSides != 0;
}

static bool __stdcall GetBorders_00454f30(const F0044d9e0In& kPlace, const Rect_0044dcc0& kRect, const View_0044dcc0* pkView, unsigned int& uiSides)
{
    HexPos_0044dcc0 akNear[6];
    GetNeighbours_0044da50(kPlace, akNear);
    const CellReader_0044dcc0 kCells(pkView->m_pkCells, kRect);
    const unsigned char ucOwn = kCells.GetCell(kPlace)->m_uc43;
    uiSides = 0;
    if (pkView->HasFlag(21))
    {
        if (akNear[0].m_uiX == (unsigned int)-1)
        {
            if (akNear[0].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[0].m_uiY].m_uc43 != ucOwn)
                uiSides |= 8;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[0]) || kCells.GetCell(akNear[0])->m_uc43 != ucOwn)
            uiSides |= 8;
        if (akNear[1].m_uiX == (unsigned int)-1)
        {
            if (pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[1].m_uiY].m_uc43 != ucOwn)
                uiSides |= 16;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[1]) || kCells.GetCell(akNear[1])->m_uc43 != ucOwn)
            uiSides |= 16;
        if (akNear[2].m_uiX == (unsigned int)-1)
        {
            if (akNear[2].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[pkView->m_uiHeight + akNear[2].m_uiY].m_uc43 != ucOwn)
                uiSides |= 32;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[2]) || kCells.GetCell(akNear[2])->m_uc43 != ucOwn)
            uiSides |= 32;
        if (akNear[3].m_uiX == pkView->m_uiWidth)
        {
            if (akNear[3].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[akNear[3].m_uiY].m_uc43 != ucOwn)
                uiSides |= 4;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[3]) || kCells.GetCell(akNear[3])->m_uc43 != ucOwn)
            uiSides |= 4;
        if (akNear[4].m_uiX == pkView->m_uiWidth)
        {
            if (pkView->m_pkEdgeCells[akNear[4].m_uiY].m_uc43 != ucOwn)
                uiSides |= 2;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[4]) || kCells.GetCell(akNear[4])->m_uc43 != ucOwn)
            uiSides |= 2;
        if (akNear[5].m_uiX == pkView->m_uiWidth)
        {
            if (akNear[5].m_uiY >= pkView->m_uiHeight || pkView->m_pkEdgeCells[akNear[5].m_uiY].m_uc43 != ucOwn)
                uiSides |= 1;
        }
        else if (!IsInside_0044dcc0(kRect, akNear[5]) || kCells.GetCell(akNear[5])->m_uc43 != ucOwn)
            uiSides |= 1;
    }
    else
    {
        if (!IsInside_0044dcc0(kRect, akNear[0]) || kCells.GetCell(akNear[0])->m_uc43 != ucOwn)
            uiSides |= 8;
        if (!IsInside_0044dcc0(kRect, akNear[1]) || kCells.GetCell(akNear[1])->m_uc43 != ucOwn)
            uiSides |= 16;
        if (!IsInside_0044dcc0(kRect, akNear[2]) || kCells.GetCell(akNear[2])->m_uc43 != ucOwn)
            uiSides |= 32;
        if (!IsInside_0044dcc0(kRect, akNear[3]) || kCells.GetCell(akNear[3])->m_uc43 != ucOwn)
            uiSides |= 4;
        if (!IsInside_0044dcc0(kRect, akNear[4]) || kCells.GetCell(akNear[4])->m_uc43 != ucOwn)
            uiSides |= 2;
        if (!IsInside_0044dcc0(kRect, akNear[5]) || kCells.GetCell(akNear[5])->m_uc43 != ucOwn)
            uiSides |= 1;
    }
    return uiSides != 0;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawBorders_00450bd0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    kStart -= kOrigin;
    if (uiTop & 1)
        kStart -= Vec2_0044dcc0(222.0f, 128.0f);
    else
        kStart -= Vec2_0044dcc0(111.0f, 128.0f);
    float fY = kStart.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            F0044d9e0In akCellPlace[1];
            F0044d9e0In& kCellPlace = akCellPlace[uiRow - uiRow];
            kCellPlace.m_uiX = kRect.m_uiLeft + uiColumn;
            kCellPlace.m_uiY = kRect.m_uiTop + uiRow;
            unsigned int uiSides;
            if (kCell.m_uc44 > 0 && GetBorders_00454b90(kCellPlace, kRect, pkView, uiSides))
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkQuad->m_afColor[0] = (float)kCell.m_uc44;
                pkView->UnmapQuad();
                for (unsigned int i = 0; i < 6; ++i)
                {
                    if (uiSides & (1 << i))
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak128[i].m_hTexture, hShader, 0x17);
                }
                if (!(uiSides & 1))
                {
                    if (uiSides & 0x20)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k158.m_hTexture, hShader, 0x17);
                    if (uiSides & 2)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k160.m_hTexture, hShader, 0x17);
                }
                if (!(uiSides & 2))
                {
                    if (uiSides & 1)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k168.m_hTexture, hShader, 0x17);
                    if (uiSides & 4)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k170.m_hTexture, hShader, 0x17);
                }
                if (!(uiSides & 0x20))
                {
                    if (uiSides & 0x10)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k178.m_hTexture, hShader, 0x17);
                    if (uiSides & 1)
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k180.m_hTexture, hShader, 0x17);
                }
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawBorders_00450ed0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    kStart -= kOrigin;
    if (uiTop & 1)
        kStart -= Vec2_0044dcc0(222.0f, 128.0f);
    else
        kStart -= Vec2_0044dcc0(111.0f, 128.0f);
    float fY = kStart.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            F0044d9e0In akCellPlace[1];
            F0044d9e0In& kCellPlace = akCellPlace[uiRow - uiRow];
            kCellPlace.m_uiX = kRect.m_uiLeft + uiColumn;
            kCellPlace.m_uiY = kRect.m_uiTop + uiRow;
            unsigned int uiSides;
            if (kCell.m_uc43 != 0xff && GetBorders_00454f30(kCellPlace, kRect, pkView, uiSides))
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_kSize.x = 222.0f;
                pkQuad->m_kSize.y = 256.0f;
                pkQuad->m_kPos.x = fX;
                pkQuad->m_kPos.y = fY;
                pkQuad->m_afColor[0] = (float)kCell.m_uc43;
                pkView->UnmapQuad();
                for (unsigned int i = 0; i < 6; ++i)
                {
                    if (uiSides & (1 << i))
                        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak128[i].m_hTexture, hShader, 0x18);
                }
                if (kCellPlace.m_uiX < pkView->m_uiWidth - 1 || !kCell.m_b6)
                {
                    if (!(uiSides & 1))
                    {
                        if (uiSides & 0x20)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k158.m_hTexture, hShader, 0x18);
                        if (uiSides & 2)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k160.m_hTexture, hShader, 0x18);
                    }
                    if (!(uiSides & 2))
                    {
                        if (uiSides & 1)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k168.m_hTexture, hShader, 0x18);
                        if (uiSides & 4)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k170.m_hTexture, hShader, 0x18);
                    }
                }
                if (kCellPlace.m_uiX > 0 || !kCell.m_b6)
                {
                    if (!(uiSides & 0x20))
                    {
                        if (uiSides & 0x10)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k178.m_hTexture, hShader, 0x18);
                        if (uiSides & 1)
                            pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_k180.m_hTexture, hShader, 0x18);
                    }
                }
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

void Resources_0044dcc0::FillConstants_00459cf0(Constants_00459cf0* pkOut) const
{
    if (pkOut == 0)
        return;
    for (unsigned int i = 0; i < m_uiPlayers; ++i)
        pkOut->m_akColors[i] = m_akColors[i];
    const float fHalf = g_fHalf_00a07900;
    pkOut->m_akTiles[0].Set(0.0f, 0.25f, 0.0f, fHalf);
    pkOut->m_akTiles[1].Set(0.25f, fHalf, 0.0f, fHalf);
    pkOut->m_akTiles[2].Set(fHalf, 0.75f, 0.0f, fHalf);
    pkOut->m_akTiles[3].Set(0.75f, 1.0f, 0.0f, fHalf);
    pkOut->m_akTiles[4].Set(0.0f, 0.25f, fHalf, 1.0f);
    pkOut->m_akTiles[5].Set(0.25f, fHalf, fHalf, 1.0f);
    pkOut->m_akTiles[6].Set(fHalf, 0.75f, fHalf, 1.0f);
    pkOut->m_akTiles[7].Set(0.0f, 0.0f, 0.0f, 0.0f);
}

static inline void GetPieces_0044dcc0(const Rect_0044dcc0& kRect, Rect_0044dcc0& kPieces)
{
    kPieces.m_uiLeft = kRect.m_uiLeft;
    kPieces.m_uiRight = kRect.m_uiRight + 1;
    kPieces.m_uiTop = kRect.m_uiTop > 0 ? kRect.m_uiTop * 2 : 0;
    kPieces.m_uiBottom = kRect.m_uiBottom > 0 ? kRect.m_uiBottom * 2 + 2 : 0;
}

// src: GUESS (confidence: medium)
struct Picker_00453b30
{
    typedef bool (View_0044dcc0::*PickPiece)(const Rect_0044dcc0& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;
    inline Picker_00453b30(const View_0044dcc0* pkView) : m_pkView(pkView), m_pfnPick(pkView->HasFlag(21) ? reinterpret_cast<PickPiece>(&CellGrid_00455880::PickPiece) : reinterpret_cast<PickPiece>(&CellGrid_004552d0::PickPiece)) {}
    inline bool Pick(const Rect_0044dcc0& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const { return (m_pkView->*m_pfnPick)(kRect, kPos, kOut); }

    const View_0044dcc0* m_pkView;
    PickPiece m_pfnPick;
};
// src: GUESS (confidence: medium)
static void __stdcall DrawEdges_00453b30(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    typedef bool (View_0044dcc0::*PickPiece)(const Rect_0044dcc0& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;
    const Texture_0044dcc0 kTexture = pkView->m_pkResources->m_k6b0;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    Rect_0044dcc0 kPieces;
    GetPieces_0044dcc0(kRect, kPieces);
    const unsigned int uiWidth = kPieces.GetWidth();
    const unsigned int uiHeight = kPieces.GetHeight();
    const Picker_00453b30 kPicker(pkView);
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f + 128.0f - kOrigin.y - 2.0f;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kPieces.m_uiLeft * 222.0f + 72.5f - kOrigin.x + 1.0f;
        if (((kPieces.m_uiTop + uiRow + 1) & 3) >= 2)
            fX -= 111.0f;
        unsigned int uiColumn = 0;
        unsigned int uiEnd = uiWidth;
        if (uiRow == 0)
            uiEnd = uiWidth - 1;
        else if (uiRow == uiHeight - 1)
        {
            if (uiRow & 1)
            {
                uiColumn = 1;
                fX += 222.0f;
            }
            else
                uiEnd = uiWidth - 1;
        }
        for (; uiColumn < uiEnd; ++uiColumn)
        {
            const HexPos_0044dad0 kPos(kPieces.m_uiLeft + uiColumn, kPieces.m_uiTop + uiRow);
            HexPos_0044dad0 kPiece(HexPos_0044dad0::AT_ZERO);
            if (kPicker.Pick(kRect, kPos, kPiece))
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                pkQuad->m_afColor[0] = (float)kPiece.m_uiX;
                pkQuad->m_afColor[1] = (float)kPiece.m_uiY;
                Vec4_0044dcc0 kPlace;
                kPlace.Set(111.0f, 192.0f, fX, fY);
                ((Vec4_0044dcc0*)pkQuad)[0] = kPlace;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(kTexture.m_hTexture, hShader, 0x15);
            }
            fX += 222.0f;
        }
        fY -= (uiRow & 1) ? 192.0f : 0.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawFogPieces_0044de60(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const Texture_0044dcc0 kTexture = pkView->m_pkResources->m_kFogTexture;
    const int hShader = pkView->m_pkResources->m_pkFogRenderer->m_hShader;
    Rect_0044dcc0 kPieces;
    GetPieces_0044dcc0(kRect, kPieces);
    pkView->m_kPrepareFog(kPieces, pkView->m_puiFog);
    const unsigned int uiWidth = kPieces.GetWidth();
    const unsigned int uiHeight = kPieces.GetHeight();
    const float fSize = (1.0f - (1.0f - kOrigin.m_fZoom) * (2.0f / 3.0f)) * 24.0f;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f + 256.0f;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kPieces.m_uiLeft * 222.0f + 17.0f;
        if (((kPieces.m_uiTop + uiRow + 1) & 3) < 2)
            fX += 111.0f;
        unsigned int uiColumn = 0;
        unsigned int uiEnd = uiWidth;
        if (uiRow == 0)
            uiEnd = uiWidth - 1;
        else if (uiRow == uiHeight - 1)
        {
            if (uiRow & 1)
            {
                uiColumn = 1;
                fX += 222.0f;
            }
            else
                uiEnd = uiWidth - 1;
        }
        for (; uiColumn < uiEnd; ++uiColumn)
        {
            const Vec2_0044dcc0 kHalf((float)pkView->m_uiPixelsX * g_fHalf_00a07900, (float)pkView->m_uiPixelsY * g_fHalf_00a07900);
            Vec2_0044dcc0 kScreen;
            kScreen.x = (-kOrigin.x + fX) * kOrigin.m_fZoom + kHalf.x;
            kScreen.y = (-kOrigin.y + fY) * kOrigin.m_fZoom + kHalf.y;
            Vec2_0044dcc0 kPos = kScreen;
            kPos.x -= fSize * g_fHalf_00a07900;
            kPos.y -= fSize * g_fHalf_00a07900;
            const unsigned int* puiFog = &pkView->m_puiFog[uiRow * uiWidth + uiColumn];
            if (*puiFog != 0)
            {
                Quad_0044dcc0* pkQuad = (Quad_0044dcc0*)pkView->m_pkResources->m_pkFogRenderer->m_pkBuffer->Map((Commands_0057df80*)pkView->m_pkCommands, sizeof(float) * 24);
                pkQuad->m_kSize.x = fSize;
                pkQuad->m_kSize.y = fSize;
                pkQuad->m_kPos.x = kPos.x;
                pkQuad->m_kPos.y = kPos.y;
                switch (*puiFog)
                {
                case 1: pkQuad->m_afColor[0] = 0.0f; break;
                case 2: pkQuad->m_afColor[0] = 1.0f; break;
                case 3: pkQuad->m_afColor[0] = 2.0f; break;
                }
                pkView->m_pkResources->m_pkFogRenderer->m_pkBuffer->Unmap_0044dcc0();
                pkView->m_pkCommands->PushEntry(kTexture.m_hTexture, hShader, 0);
            }
            fX += 222.0f;
        }
        fY -= (uiRow & 1) ? 128.0f : 64.0f;
    }
}

static inline Vec2_0044dcc0 Lerp_00452080(const Vec2_0044dcc0& a, const Vec2_0044dcc0& b, float f)
{
    return (-a + b) * f + a;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawUnit_00452d80(const View_0044dcc0* pkView, const Vec4_0044dcc0& kPlace, const Unit_00452d80& kUnit)
{
    float fAlpha;
    if (kUnit.m_b0 && !(kUnit.m_b1 || kUnit.m_b2 || kUnit.m_b3))
        fAlpha = kUnit.m_fAlpha * 0.7f;
    else
        fAlpha = kUnit.m_fAlpha;
    const bool bDamaged = kUnit.m_fHealth < 0.999f && kUnit.m_fHealth != 0.0f;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const int hFrame = pkView->m_pkResources->m_ak10b8[kUnit.m_ucKind].m_hTexture;
    float fOffset = 0.0f;
    if (kUnit.m_ucKind == 0)
        fOffset = kPlace.y * 0.03f;
    else if (kUnit.m_ucKind == 3)
        fOffset = kPlace.y * 0.02f;
    if (kUnit.m_b5)
    {
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        const float fX = kPlace.x;
        const float fY = kPlace.y;
        ((Vec4_0044dcc0*)pkQuad)->SetV(kPlace.x, kPlace.y, kPlace.x * 0.05f + kPlace.z, kPlace.y * 0.05f + kPlace.w + fOffset);
        pkQuad->m_afColor[1] = fAlpha;
        pkQuad->m_afColor[2] = (float)kUnit.m_ucPlayer;
        pkView->UnmapQuad();
        pkView->m_pkCommands->PushEntry(hFrame, hShader, 0x10);
    }
    {
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        *(Vec4_0044dcc0*)pkQuad = kPlace;
        pkQuad->m_kPos.y += fOffset;
        pkQuad->m_afColor[1] = fAlpha;
        pkQuad->m_afColor[2] = (float)kUnit.m_ucPlayer;
        pkView->UnmapQuad();
        if (bDamaged)
            pkView->m_pkCommands->PushEntry(hFrame, hShader, 0xf);
        else
            pkView->m_pkCommands->PushEntry(hFrame, hShader, 0x10);
    }
    const int hIcon = pkView->m_pkResources->m_ak8b8[kUnit.m_ucType].m_hTexture;
    {
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        const float fHalf = g_fHalf_00a07900;
        float fX = kPlace.x * fHalf;
        float fY = kPlace.y * fHalf;
        const float fWidth = fX;
        const float fHeight = fY;
        fX = fX * fHalf + kPlace.z;
        fY = fY * fHalf + kPlace.w;
        if (!kUnit.m_b4)
            fY -= fHeight * 0.1f;
        ((Vec4_0044dcc0*)pkQuad)->SetV(fWidth, fHeight, fX, fY);
        pkQuad->m_afColor[0] = kUnit.m_b1 ? pkView->m_f0c : 1.0f;
        pkQuad->m_afColor[1] = fAlpha;
        pkQuad->m_afColor[2] = (float)kUnit.m_ucPlayer;
        pkView->UnmapQuad();
        pkView->m_pkCommands->PushEntry(hIcon, hShader, 0xe);
    }
    if (kUnit.m_b2 || kUnit.m_b3)
    {
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        *(Vec4_0044dcc0*)pkQuad = kPlace;
        pkQuad->m_kPos.y += fOffset;
        pkQuad->m_afColor[1] = (kUnit.m_b2 ? 1.0f : pkView->m_f10) * fAlpha;
        pkView->UnmapQuad();
        pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak10e0[kUnit.m_ucKind].m_hTexture, hShader, 0x11);
    }
    if (bDamaged && kUnit.m_fAlpha > 0.001f)
    {
        Quad_0044dcc0* pkQuad = pkView->MapQuad();
        ((Vec4_0044dcc0*)pkQuad)->SetV(10.0f, kPlace.y * 0.75f, kPlace.x * 0.9f + kPlace.z, kPlace.y * 0.125f + kPlace.w);

        static const Vec3_0044dcc0 s_kGood(0.0f, 1.0f, 0.0f);
        static const Vec3_0044dcc0 s_kFair(1.0f, 1.0f, 0.0f);
        static const Vec3_0044dcc0 s_kBad(1.0f, 0.0f, 0.0f);
        Vec3_0044dcc0 kColor;
        const float fHealth = kUnit.m_fHealth;
        if (fHealth > 0.66f)
            kColor = s_kGood;
        else if (fHealth > 0.33f)
            kColor = s_kFair;
        else
            kColor = s_kBad;
        pkQuad->m_afColor[0] = kColor.x;
        pkQuad->m_afColor[1] = kColor.y;
        pkQuad->m_afColor[2] = kColor.z;
        pkQuad->m_afColor[3] = fHealth;
        pkView->UnmapQuad();
        pkView->m_pkCommands->PushEntry(hIcon, hShader, 0x19);
    }
}

static inline bool IsAcrossEdge_00452080(const View_0044dcc0* pkView, const MovingUnit_00452080& kUnit)
{
    return (kUnit.m_kFrom.m_uiX == 0 && kUnit.m_kTo.m_uiX == pkView->m_uiWidth - 1) || (kUnit.m_kTo.m_uiX == 0 && kUnit.m_kFrom.m_uiX == pkView->m_uiWidth - 1);
}

static inline Vec2_0044dcc0 GetPlace_00452080(const View_0044dcc0* pkView, const F0044d9e0In& kAt)
{
    Vec2_0044dcc0 kPos((float)kAt.m_uiX * 222.0f + 128.0f, (float)(pkView->m_uiHeight - kAt.m_uiY) * 192.0f + 128.0f);
    if (kAt.m_uiY & 1)
        kPos.x += 111.0f;
    return kPos;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawTwoUnits_00452080(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            const bool bSecond = kCell.m_kSecond.m_ucType < pkView->m_pkResources->m_ui104;
            if (kCell.m_kFirst.m_ucType < pkView->m_pkResources->m_ui104)
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, fX + 76.8f, fY), kCell.m_kFirst);
            if (bSecond)
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, fX + 76.8f, fY + 153.6f), kCell.m_kSecond);
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
    for (unsigned int i = 0; i < pkView->m_uiMoving; ++i)
    {
        const MovingUnit_00452080& kUnit = pkView->m_pkMoving[i];
        if (IsInside_0044dcc0(kRect, kUnit.m_kFrom) && kUnit.m_ucType < pkView->m_pkResources->m_ui104 && !IsAcrossEdge_00452080(pkView, kUnit))
        {
            const Vec2_0044dcc0 kFrom = GetPlace_00452080(pkView, kUnit.m_kFrom);
            const Vec2_0044dcc0 kTo = GetPlace_00452080(pkView, kUnit.m_kTo);
            const Vec2_0044dcc0 kAt = Lerp_00452080(kFrom, kTo, kUnit.m_fPart);
            Vec2_0044dcc0 kPos = kAt;
            kPos -= pkView->m_kTexOrigin;
            kPos -= Vec2_0044dcc0(128.0f, 128.0f);
            if (kUnit.m_b4)
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, kPos.x + 76.8f, kPos.y), kUnit);
            else
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, kPos.x + 76.8f, kPos.y + 153.6f), kUnit);
        }
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawOneUnit_00452480(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            const bool bFirst = kCell.m_kFirst.m_ucType < pkView->m_pkResources->m_ui104;
            const bool bSecond = kCell.m_kSecond.m_ucType < pkView->m_pkResources->m_ui104;
            if (bFirst && bSecond)
            {
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(128.0f, 128.0f, fX + 64.0f, fY), kCell.m_kFirst);
                DrawUnit_00452d80(pkView, Vec4_0044dcc0(128.0f, 128.0f, fX + 64.0f, fY + 128.0f), kCell.m_kSecond);
            }
            else if (bFirst || bSecond)
            {
                Vec4_0044dcc0 kPlace(230.4f, 230.4f, fX + (256.0f - 230.4f) * 0.5f, fY + (256.0f - 230.4f) * 0.5f);
                if (bFirst)
                {
                    if (kCell.m_kFirst.m_ucKind == 3)
                        kPlace.w += 10.0f;
                    DrawUnit_00452d80(pkView, kPlace, kCell.m_kFirst);
                }
                else
                {
                    kPlace.w += 10.0f;
                    DrawUnit_00452d80(pkView, kPlace, kCell.m_kSecond);
                }
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
    for (unsigned int i = 0; i < pkView->m_uiMoving; ++i)
    {
        const MovingUnit_00452080& kUnit = pkView->m_pkMoving[i];
        if (IsInside_0044dcc0(kRect, kUnit.m_kFrom) && kUnit.m_ucType < pkView->m_pkResources->m_ui104 && !IsAcrossEdge_00452080(pkView, kUnit))
        {
            const Vec2_0044dcc0 kSize(230.4f, 230.4f);
            const Vec2_0044dcc0 kFrom = GetPlace_00452080(pkView, kUnit.m_kFrom);
            const Vec2_0044dcc0 kTo = GetPlace_00452080(pkView, kUnit.m_kTo);
            const Vec2_0044dcc0 kAt = Lerp_00452080(kFrom, kTo, kUnit.m_fPart);
            Vec2_0044dcc0 kPos = kAt;
            kPos -= pkView->m_kTexOrigin;
            kPos -= Vec2_0044dcc0(128.0f, 128.0f);
            Vec4_0044dcc0 kPlace(kSize.x, kSize.y, kPos.x + (256.0f - 230.4f) * 0.5f, kPos.y + (256.0f - 230.4f) * 0.5f);
            if (kUnit.m_ucKind == 0 || kUnit.m_ucKind == 3)
                kPlace.w += 10.0f;
            DrawUnit_00452d80(pkView, kPlace, kUnit);
        }
    }
}

static inline Vec2_0044dcc0 GetMiddle_00452910(const MovingUnit_00452080& kUnit, const Vec2_0044dcc0& kFrom, const Vec2_0044dcc0& kTo)
{
    return (-kFrom + kTo) * kUnit.m_fPart + kFrom;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawEdgeUnits_00452910(const View_0044dcc0* pkView)
{
    if (pkView->HasFlag(22))
    {
        for (unsigned int i = 0; i < pkView->m_uiMoving; ++i)
        {
            const MovingUnit_00452080& kUnit = pkView->m_pkMoving[i];
            if (kUnit.m_ucType >= pkView->m_pkResources->m_ui104)
                continue;
            F0044d9e0Out kFrom;
            F0044d9e0Out kTo;
            if (kUnit.m_kFrom.m_uiX == 0 && kUnit.m_kTo.m_uiX == pkView->m_uiWidth - 1)
            {
                F0044d9e0In kBeyond;
                kBeyond.m_uiX = pkView->m_uiWidth;
                kBeyond.m_uiY = kUnit.m_kFrom.m_uiY;
                pkView->GetPosition(kBeyond, kFrom);
                pkView->GetPosition(kUnit.m_kTo, kTo);
            }
            else if (kUnit.m_kTo.m_uiX == 0 && kUnit.m_kFrom.m_uiX == pkView->m_uiWidth - 1)
            {
                F0044d9e0In kBeyond;
                kBeyond.m_uiX = pkView->m_uiWidth;
                kBeyond.m_uiY = kUnit.m_kTo.m_uiY;
                pkView->GetPosition(kUnit.m_kFrom, kFrom);
                pkView->GetPosition(kBeyond, kTo);
            }
            else
                continue;
            const Vec2_0044dcc0 kB = Vec2_0044dcc0(kTo.x, kTo.y);
            const Vec2_0044dcc0 kA = Vec2_0044dcc0(kFrom.x, kFrom.y);
            Vec2_0044dcc0 kPos = Lerp_00452080(kA, kB, kUnit.m_fPart);
            kPos -= Vec2_0044dcc0(128.0f, 128.0f);
            Origin_0044dcc0 akOrigins[3];
            const unsigned int uiOrigins = pkView->GetOrigins_0044db40(akOrigins);
            for (unsigned int j = 0; j < uiOrigins; ++j)
            {
                const Vec2_0044dcc0 kAt = -akOrigins[j] + kPos;
                if (kUnit.m_b4)
                    DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, kAt.x + 76.8f, kAt.y), kUnit);
                else
                    DrawUnit_00452d80(pkView, Vec4_0044dcc0(102.4f, 102.4f, kAt.x + 76.8f, kAt.y + 153.6f), kUnit);
            }
        }
    }
    else
    {
        for (unsigned int i = 0; i < pkView->m_uiMoving; ++i)
        {
            const MovingUnit_00452080& kUnit = pkView->m_pkMoving[i];
            if (kUnit.m_ucType >= pkView->m_pkResources->m_ui104)
                continue;
            F0044d9e0Out kFrom;
            F0044d9e0Out kTo;
            if (kUnit.m_kFrom.m_uiX == 0 && kUnit.m_kTo.m_uiX == pkView->m_uiWidth - 1)
            {
                F0044d9e0In kBeyond;
                kBeyond.m_uiX = pkView->m_uiWidth;
                kBeyond.m_uiY = kUnit.m_kFrom.m_uiY;
                pkView->GetPosition(kBeyond, kFrom);
                pkView->GetPosition(kUnit.m_kTo, kTo);
            }
            else if (kUnit.m_kTo.m_uiX == 0 && kUnit.m_kFrom.m_uiX == pkView->m_uiWidth - 1)
            {
                F0044d9e0In kBeyond;
                kBeyond.m_uiX = pkView->m_uiWidth;
                kBeyond.m_uiY = kUnit.m_kTo.m_uiY;
                pkView->GetPosition(kUnit.m_kFrom, kFrom);
                pkView->GetPosition(kBeyond, kTo);
            }
            else
                continue;
            const Vec2_0044dcc0 kB = Vec2_0044dcc0(kTo.x, kTo.y);
            const Vec2_0044dcc0 kA = Vec2_0044dcc0(kFrom.x, kFrom.y);
            Vec2_0044dcc0 kPos = Lerp_00452080(kA, kB, kUnit.m_fPart);
            kPos -= Vec2_0044dcc0(128.0f, 128.0f);
            Origin_0044dcc0 akOrigins[3];
            const unsigned int uiOrigins = pkView->GetOrigins_0044db40(akOrigins);
            for (unsigned int j = 0; j < uiOrigins; ++j)
            {
                const Vec2_0044dcc0 kAt = -akOrigins[j] + kPos;
                Vec4_0044dcc0 kPlace(230.4f, 230.4f, kAt.x + (256.0f - 230.4f) * 0.5f, kAt.y + (256.0f - 230.4f) * 0.5f);
                if (kUnit.m_ucKind == 0 || kUnit.m_ucKind == 3)
                    kPlace.w += 10.0f;
                DrawUnit_00452d80(pkView, kPlace, kUnit);
            }
        }
    }
}

unsigned int View_0044dcc0::GetOrigins_0044db40(Origin_0044dcc0* akOut) const
{
    unsigned int uiCount = 1;
    if (HasFlag(21))
    {
        GetOrigin_0044dc40(akOut[0]);
        const float fWidth = (float)m_uiWidth * 222.0f;
        Rect_0044dcc0 kRect;
        Origin_0044dcc0& kRight = akOut[1];
        kRight = akOut[0];
        kRight.x += fWidth;
        GetSight_00454910(kRight, kRect);
        if (kRect.GetArea() > 0)
            uiCount = 2;
        akOut[uiCount] = akOut[0];
        akOut[uiCount].x -= fWidth;
        GetSight_00454910(akOut[uiCount], kRect);
        if (kRect.GetArea() > 0)
            ++uiCount;
    }
    else
        akOut[0] = m_kTexOrigin;
    return uiCount;
}

void Label_0045ce60::Draw_0045ce60(const Vec2_0044dcc0& kPos, CmdQueue_008ccd80* pkCommands)
{
    if (m_ucFlags & 8)
        Build_0045c180(this);
    for (unsigned int uiPage = 0; uiPage < 6; ++uiPage)
    {
        for (int iLayer = 2; iLayer >= 0; --iLayer)
        {
            if (m_aahTextures[uiPage][iLayer] != 0)
            {
                Renderer_0044dcc0* pkRenderer = m_pkRenderer;
                Commands_0057df80* pkRaw = (Commands_0057df80*)pkCommands;
                Buffer_0057df80* pkBuffer = pkRenderer->m_pkBuffer;
                float* pf = (float*)pkBuffer->Map(pkRaw, 0x80);
                ((Vec4_0044dcc0*)pf)[0].SetV(0.0f, 0.0f, kPos.x, kPos.y);
                pf[7] = 1.0f;
                pf[12] = (float)m_pkFont->IsOutlined(m_pkFont->GetStyle(uiPage)->GetLayer(iLayer));
                pf[16] = m_pkFont->GetWeight(m_pkFont->GetStyle(uiPage)->GetLayer(iLayer));
                pf[20] = m_pkFont->GetSoftness(m_pkFont->GetStyle(uiPage)->GetLayer(iLayer));
                *(Vec2_0044dcc0*)&pf[24] = m_pkFont->GetFrom(m_pkFont->GetStyle(uiPage)->GetLayer(iLayer));
                *(Vec2_0044dcc0*)&pf[28] = m_pkFont->GetTo(m_pkFont->GetStyle(uiPage)->GetLayer(iLayer));
                m_pkRenderer->m_pkBuffer->Unmap_0044dcc0();
                pkCommands->PushEntry(m_aahTextures[uiPage][iLayer], m_pkRenderer->m_hShader, 0);
            }
        }
    }
}

static inline Vec2_0044dcc0 ToScreen_004533e0(const View_0044dcc0* pkView, const Vec2_0044dcc0& kWorld)
{
    const Vec2_0044dcc0 kHalf((float)pkView->m_uiPixelsX * g_fHalf_00a07900, (float)pkView->m_uiPixelsY * g_fHalf_00a07900);
    return (-pkView->m_kTexOrigin + kWorld) * pkView->m_kTexOrigin.m_fZoom + kHalf;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawLabels_004533e0(View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    if (pkView->m_pkLabels == 0)
        return;
    const unsigned int uiWidth = kRect.GetWidth();
    const unsigned int uiHeight = kRect.GetHeight();
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const int hTexture = pkView->m_pkResources->m_k1188.m_hTexture;
    float fY = (float)(pkView->m_uiHeight - kRect.m_uiTop) * 192.0f - kOrigin.y;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fX = (float)kRect.m_uiLeft * 222.0f - kOrigin.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_i30 != -1)
            {
                Label_0045ce60* pkLabel = pkView->m_pkLabels->Find(kCell.m_i30);
                if (pkLabel)
                {
                    const Vec2_0044dcc0 kCenter(fX + 128.0f, fY + 128.0f);
                    const Vec2_0044dcc0& kSize = pkLabel->m_kSize;
                    const float fHalf = g_fHalf_00a07900;
                    const Vec2_0044dcc0 kWorld = -(kSize * (1.0f / pkView->m_kTexOrigin.m_fZoom) * fHalf) + kCenter + pkView->m_kTexOrigin;
                    Vec2_0044dcc0 kScreen;
                    kScreen = ToScreen_004533e0(pkView, kWorld);
                    const Vec2_0044dcc0 kBox(kSize.x + 6.0f, kSize.y * 2.0f);
                    const Vec2_0044dcc0 kBoxSize = kBox * (1.0f / pkView->m_kTexOrigin.m_fZoom);
                    const Vec2_0044dcc0 kBoxPos = -(kBoxSize * fHalf) + kCenter;
                    Quad_0044dcc0* pkQuad = pkView->MapQuad();
                    ((Vec4_0044dcc0*)pkQuad)->Set(kBoxSize.x, kBoxSize.y, kBoxPos.x, kBoxPos.y);
                    pkQuad->m_afColor[0] = (float)kCell.m_uc43;
                    pkView->UnmapQuad();
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 0x1b);
                    pkLabel->Draw_0045ce60(kScreen, pkView->m_pkCommands);
                    pkView->m_kPending.Add(kCell.m_i30, ToScreen_004533e0(pkView, kBoxPos + pkView->m_kTexOrigin), kBox);
                    if (kCell.m_f38 < 0.999f)
                    {
                        const Vec2_0044dcc0 kBar = Vec2_0044dcc0(75.0f, 8.0f) * (1.0f / pkView->m_kTexOrigin.m_fZoom);
                        const Vec2_0044dcc0 kMiddle(kCenter.x, kCenter.y - (kBoxSize.y * fHalf + kBar.y * fHalf));
                        const Vec2_0044dcc0 kBarPos = -(kBar * fHalf) + kMiddle;
                        Quad_0044dcc0* pkQuad = pkView->MapQuad();
                        ((Vec4_0044dcc0*)pkQuad)->Set(kBar.x, kBar.y, kBarPos.x, kBarPos.y);
                        static const Vec3_0044dcc0 s_kGood(0.0f, 1.0f, 0.0f);
                        static const Vec3_0044dcc0 s_kFair(1.0f, 1.0f, 0.0f);
                        static const Vec3_0044dcc0 s_kBad(1.0f, 0.0f, 0.0f);
                        const float fHealth = kCell.m_f38;
                        Vec3_0044dcc0 kColor;
                        if (fHealth > 0.66f)
                            kColor = s_kGood;
                        else if (fHealth > 0.33f)
                            kColor = s_kFair;
                        else
                            kColor = s_kBad;
                        pkQuad->m_afColor[0] = kColor.x;
                        pkQuad->m_afColor[1] = kColor.y;
                        pkQuad->m_afColor[2] = kColor.z;
                        pkQuad->m_afColor[3] = fHealth;
                        pkView->UnmapQuad();
                        pkView->m_pkCommands->PushEntry(hTexture, hShader, 0x1a);
                    }
                }
            }
            fX += 222.0f;
        }
        fY -= 192.0f;
    }
}

static inline unsigned char GetUnitPlayer_0044ec30(const Cell_0044dcc0& kCell)
{
    if (kCell.m_kFirst.m_ucType != 0xff)
        return kCell.m_kFirst.m_ucPlayer;
    if (kCell.m_kSecond.m_ucType != 0xff)
        return kCell.m_kSecond.m_ucPlayer;
    return 0xff;
}

// src: GUESS (confidence: medium)
static void __stdcall DrawOwners_0044e8b0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc43 != 0xff && !kCell.m_b0)
            {
                pkView->FillNumber(kSize, fPosX, fY, kCell.m_uc43);
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 0xa);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawUnitOwners_0044ec30(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            const unsigned char ucPlayer = GetUnitPlayer_0044ec30(kCell);
            if (ucPlayer != 0xff)
            {
                pkView->FillNumber(kSize, fPosX, fY, ucPlayer);
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 0xa);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawThreats_0044efc0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            bool bFirst = kCell.m_kFirst.m_ucType != 0xff;
            bool bSecond = false;
            if (kCell.m_kSecond.m_ucType != 0xff)
            {
                if (kCell.m_b15)
                {
                    bFirst = true;
                    bSecond = true;
                }
                else if (kCell.m_kSecond.m_uc0c != 0xff)
                    bFirst = true;
                else
                    bSecond = true;
            }
            if (bFirst && bSecond)
            {
                pkView->FillPair(kSize, fPosX, fY, 0.0f, 0.0f);
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 7);
            }
            else if (bFirst)
            {
                pkView->FillColor(kSize, fPosX, fY, Vec4_0044dcc0(0.7f, 0.0f, 0.0f, 1.0f));
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else if (bSecond)
            {
                pkView->FillColor(kSize, fPosX, fY, Vec4_0044dcc0(0.21f, 0.32f, 0.79f, 1.0f));
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else
            {
                const unsigned char ucTerrain = kCell.m_uc3c;
                if (ucTerrain < pkView->m_pkResources->m_uiF0)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[ucTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawAttitudes_0044f470(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_kFirst.m_ucType != 0xff)
            {
                const unsigned char ucAttitude = kCell.m_kFirst.m_uc0b;
                if (kCell.m_b16)
                {
                    if (ucAttitude == 2)
                    {
                        pkView->FillPair(kSize, fPosX, fY, 0.0f, 0.0f);
                        pkView->m_pkCommands->PushEntry(hTexture, hShader, 8);
                    }
                    else if (ucAttitude == 0)
                    {
                        pkView->FillPair(kSize, fPosX, fY, 0.0f, 0.0f);
                        pkView->m_pkCommands->PushEntry(hTexture, hShader, 9);
                    }
                    else
                    {
                        pkView->FillColor(kSize, fPosX, fY, Vec4_0044dcc0(1.0f, 1.0f, 0.0f, 1.0f));
                        pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
                    }
                }
                else
                {
                    Vec4_0044dcc0 kColor(g_fAlertRed_004544d0, g_fAlertRed_004544d0, g_fAlertRed_004544d0, 1.0f);
                    switch (ucAttitude)
                    {
                    case 0: kColor.Set(0.0f, 0.1f, g_fAlertRed_004544d0, 1.0f); break;
                    case 1: kColor.Set(1.0f, 1.0f, 0.0f, 1.0f); break;
                    case 2: kColor.Set(0.17f, 0.68f, 0.08f, 1.0f); break;
                    }
                    Quad_0044dcc0* pkQuad = pkView->MapQuad();
                    ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fPosX, fY);
                    ((Vec4_0044dcc0*)pkQuad)[1] = kColor;
                    pkView->UnmapQuad();
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
                }
            }
            else if (kCell.m_b16)
            {
                pkView->FillColor(kSize, fPosX, fY, Vec4_0044dcc0(1.0f, 1.0f, 0.0f, 1.0f));
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawReligions_0044fa80(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k120.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_kFirst.m_ucType != 0xff)
            {
                if (kCell.m_kSecond.m_ucType != 0xff && kCell.m_kSecond.m_uc0c != 0xff)
                {
                    pkView->FillStripes(kSize, fPosX, fY, kCell.m_kFirst.m_uc0c, kCell.m_kSecond.m_uc0c);
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 6);
                }
                else if (kCell.m_uc47 != 0xff)
                {
                    pkView->FillStripes(kSize, fPosX, fY, kCell.m_kFirst.m_uc0c, kCell.m_uc47);
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 6);
                }
                else
                {
                    pkView->FillStripe(kSize, fPosX, fY, kCell.m_kFirst.m_uc0c);
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 5);
                }
            }
            else if (kCell.m_kSecond.m_ucType != 0xff && kCell.m_kSecond.m_uc0c != 0xff)
            {
                if (kCell.m_uc47 != 0xff)
                {
                    pkView->FillStripes(kSize, fPosX, fY, kCell.m_kSecond.m_uc0c, kCell.m_uc47);
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 6);
                }
                else
                {
                    pkView->FillStripe(kSize, fPosX, fY, kCell.m_kSecond.m_uc0c);
                    pkView->m_pkCommands->PushEntry(hTexture, hShader, 5);
                }
            }
            else if (kCell.m_uc47 != 0xff)
            {
                pkView->FillStripe(kSize, fPosX, fY, kCell.m_uc47);
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 5);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawRelations_00450140(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_uc3f != 0xff)
            {
                Vec4_0044dcc0 kColor(g_fAlertRed_004544d0, g_fAlertRed_004544d0, g_fAlertRed_004544d0, 1.0f);
                switch (kCell.m_uc40)
                {
                case 0: kColor.Set(0.0f, 1.0f, 0.0f, 1.0f); break;
                case 1: kColor.Set(0.0f, 0.0f, 1.0f, 1.0f); break;
                case 2: kColor.Set(1.0f, 1.0f, 0.0f, 1.0f); break;
                }
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fPosX, fY);
                ((Vec4_0044dcc0*)pkQuad)[1] = kColor;
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawWorked_00450500(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (kCell.m_b14)
            {
                pkView->FillColor(kSize, fPosX, fY, Vec4_0044dcc0(1.0f, 1.0f, 0.0f, 1.0f));
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawExplored_00450850(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    const unsigned int uiLeft = kRect.m_uiLeft;
    const unsigned int uiTop = kRect.m_uiTop;
    const unsigned int uiWidth = kRect.m_uiRight - uiLeft;
    const unsigned int uiHeight = kRect.m_uiBottom - uiTop;
    const int hTexture = pkView->m_pkResources->m_k118.m_hTexture;
    const int hShader = pkView->m_pkResources->m_pkRenderer->m_hShader;
    const unsigned int uiCount = MIN_0044DCC0(pkView->m_pkResources->m_uiF0, 0x20);
    Vec2_0044dcc0 kOffset(0.0f, 0.0f);
    Vec2_0044dcc0 kSize(222.0f, 256.0f);
    if (pkView->HasFlag(20))
    {
        const Vec2_0044dcc0 kNewSize(213.12f, 245.76f);
        const Vec2_0044dcc0 kNewOffset(4.44f, 5.12f);
        kOffset = kNewOffset;
        kSize = kNewSize;
    }
    F0044d9e0In kPlace;
    kPlace.m_uiX = uiLeft;
    kPlace.m_uiY = uiTop;
    F0044d9e0Out kStart;
    pkView->GetPosition(kPlace, kStart);
    float fStartX = kStart.x - kOrigin.x;
    float fStartY = kStart.y - kOrigin.y - 128.0f;
    if (uiTop & 1)
        fStartX -= 222.0f;
    else
        fStartX -= 111.0f;
    kStart.x = kOffset.x + fStartX;
    float fY = kOffset.y + fStartY;
    for (unsigned int uiRow = 0; uiRow < uiHeight; ++uiRow)
    {
        float fPosX = kStart.x;
        if ((kRect.m_uiTop + uiRow) & 1)
            fPosX += 111.0f;
        for (unsigned int uiColumn = 0; uiColumn < uiWidth; ++uiColumn)
        {
            const Cell_0044dcc0& kCell = pkView->m_pkCells[uiRow * uiWidth + uiColumn];
            if (!kCell.m_b0)
            {
                Quad_0044dcc0* pkQuad = pkView->MapQuad();
                ((Vec4_0044dcc0*)pkQuad)[0].Set(kSize.x, kSize.y, fPosX, fY);
                if (kCell.m_b13)
                    ((Vec4_0044dcc0*)pkQuad)[1].Set(0.17f, 0.68f, 0.08f, 1.0f);
                else
                    ((Vec4_0044dcc0*)pkQuad)[1].Set(0.1f, 0.1f, 0.1f, 1.0f);
                pkView->UnmapQuad();
                pkView->m_pkCommands->PushEntry(hTexture, hShader, 4);
            }
            else
            {
                const unsigned int uiTerrain = kCell.m_uc3c;
                if (uiTerrain < uiCount)
                {
                    pkView->FillTextured(kSize, fPosX, fY);
                    pkView->m_pkCommands->PushEntry(pkView->m_pkResources->m_ak188[uiTerrain].m_hTexture, hShader, 2);
                }
            }
            fPosX += 222.0f;
        }
        fY -= 192.0f;
    }
}

// src: GUESS (confidence: medium)
static void __stdcall DrawGround_0044e1e0(const View_0044dcc0* pkView, const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    switch (pkView->m_uiMode)
    {
    case 1: DrawPlayers_0044e570(pkView, kOrigin, kRect); break;
    case 2: DrawOwners_0044e8b0(pkView, kOrigin, kRect); break;
    case 3: DrawUnitOwners_0044ec30(pkView, kOrigin, kRect); break;
    case 4: DrawThreats_0044efc0(pkView, kOrigin, kRect); break;
    case 5: DrawAttitudes_0044f470(pkView, kOrigin, kRect); break;
    case 6: DrawReligions_0044fa80(pkView, kOrigin, kRect); break;
    case 7: DrawRelations_00450140(pkView, kOrigin, kRect); break;
    case 8: DrawWorked_00450500(pkView, kOrigin, kRect); break;
    case 9: DrawExplored_00450850(pkView, kOrigin, kRect); break;
    case 0: DrawTerrain_0044e2a0(pkView, kOrigin, kRect); break;
    default: DrawTerrain_0044e2a0(pkView, kOrigin, kRect); break;
    }
}

// src: GUESS (confidence: medium)
void View_0044dcc0::Draw_0044dcc0(const Origin_0044dcc0& kOrigin, const Rect_0044dcc0& kRect)
{
    m_kPrepare(kRect, m_pkCells);
    if (HasFlag(0))
        DrawGround_0044e1e0(this, kOrigin, kRect);
    if (HasFlag(2))
        DrawEdges_00453b30(this, kOrigin, kRect);
    if (HasFlag(4))
        DrawFeatures_004511f0(this, kOrigin, kRect);
    if (HasFlag(5))
        DrawForests_004513a0(this, kOrigin, kRect);
    if (HasFlag(3))
        DrawImprovements_00451790(this, kOrigin, kRect);
    if (HasFlag(10))
        DrawLists_00451d40(this, kOrigin, kRect);
    if (HasFlag(6))
        DrawResources_00451570(this, kOrigin, kRect);
    if (HasFlag(9))
        DrawUnits_004519b0(this, kOrigin, kRect);
    if (HasFlag(11))
        DrawMarks_00453250(this, kOrigin, kRect);
    if (HasFlag(15))
        DrawIcons_00453fb0(this, kOrigin, kRect);
    if (HasFlag(1))
        DrawBorders_00450bd0(this, kOrigin, kRect);
    if (HasFlag(7))
        DrawBorders_00450ed0(this, kOrigin, kRect);
    if (HasFlag(13))
        DrawHighlights_00453de0(this, kOrigin, kRect);
    if (HasFlag(17))
        DrawFog_00454290(this, kOrigin, kRect);
    if (HasFlag(18))
        DrawAlerts_004544d0(this, kOrigin, kRect);
    if (HasFlag(19))
        DrawValues_00454720(this, kOrigin, kRect);
    if (HasFlag(8))
    {
        if (HasFlag(22))
            DrawTwoUnits_00452080(this, kOrigin, kRect);
        else
            DrawOneUnit_00452480(this, kOrigin, kRect);
    }
    if (HasFlag(16))
        DrawMarkers_00454150(this, kOrigin);
    if (HasFlag(12))
        DrawLabels_004533e0(this, kOrigin, kRect);
    if (HasFlag(14))
        DrawFogPieces_0044de60(this, kOrigin, kRect);
    if (HasFlag(23))
        DrawPulse_00451f30(this, kOrigin);
}

// src: GUESS (confidence: medium)
void View_0044dcc0::GetOrigin_0044dc40(Origin_0044dcc0& kOut) const
{
    kOut = m_kTexOrigin;
    const float fWidth = (float)m_uiWidth * 222.0f;
    while (kOut.x < 0.0f)
        kOut.x += fWidth;
    while (kOut.x > fWidth)
        kOut.x -= fWidth;
}

template <class T> static inline T Min_0044dcc0(T a, T b) { return a < b ? a : b; }

// src: GUESS (confidence: medium)
void View_0044dcc0::GetSight_00454910(const Origin_0044dcc0& kOrigin, Rect_0044dcc0& kOut) const
{
    const float fXHalf = (float)m_uiPixelsX * -0.5f;
    const int iLeft = (int)((fXHalf / kOrigin.m_fZoom + kOrigin.x) / 222.0f);
    if (iLeft > 1)
        kOut.m_uiLeft = (unsigned int)(iLeft - 1) < m_uiWidth ? iLeft - 1 : m_uiWidth;
    else
        kOut.m_uiLeft = 0;
    const float fRight = (float)m_uiPixelsX / (kOrigin.m_fZoom * 222.0f) + (iLeft + 3);
    const int iRight = (int)Min_0044dcc0(fRight, (float)m_uiWidth);
    kOut.m_uiRight = iRight > 0 ? iRight : 0;
    const float fYHalf = (float)m_uiPixelsY * -0.5f;
    const int iTop = (int)((fYHalf / kOrigin.m_fZoom + kOrigin.y) / 192.0f);
    if (iTop > 2)
        kOut.m_uiTop = (unsigned int)(iTop - 2) < m_uiHeight ? iTop - 2 : m_uiHeight;
    else
        kOut.m_uiTop = 0;
    const float fBottom = (float)m_uiPixelsY / (kOrigin.m_fZoom * 192.0f) + (iTop + 3);
    const int iBottom = (int)Min_0044dcc0(fBottom, (float)m_uiHeight);
    if (iBottom > 0)
        kOut.m_uiBottom = iBottom;
    else
        kOut.m_uiBottom = 0;
    kOut.m_uiTop = m_uiHeight - kOut.m_uiTop;
    const unsigned int uiBottom = m_uiHeight - kOut.m_uiBottom;
    kOut.m_uiBottom = kOut.m_uiTop;
    kOut.m_uiTop = uiBottom;
}

static inline bool DrawAt_0044d2b0(View_0044dcc0* pkView, const Origin_0044dcc0& kAt, Rect_0044dcc0& kRect)
{
    pkView->GetSight_00454910(kAt, kRect);
    if (!kRect.HasArea())
        return false;
    pkView->Draw_0044dcc0(kAt, kRect);
    return true;
}

static inline bool IsSeen_0044d2b0(const View_0044dcc0* pkView, Origin_0044dcc0& kAt, float f, Rect_0044dcc0& kRect)
{
    kAt.x += f;
    pkView->GetSight_00454910(kAt, kRect);
    return kRect.HasArea();
}

static inline bool IsFinite_0044d2b0(const float& f)
{
    const float fInfinity = std::numeric_limits<float>::infinity();
    return !(f != f || f == fInfinity || f == -fInfinity);
}


extern const char g_szClear_0044d2b0[];  // "Clear"  // src: GUESS (confidence: low)

extern const char g_szName_0044d2b0[];  // "Strategic View"  // src: GUESS (confidence: low)

// src: GUESS (confidence: medium)
void View_0044dcc0::Start(int hTarget)
{
    if (m_pkCommands == 0)
        return;
    m_pkCommands->BeginBatch(hTarget, 8, 0, 4, g_szClear_0044d2b0, BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, 0);
    m_pkCommands->Commit();
    if (m_uiWidth != 0 && m_uiHeight != 0 && m_kPrepare.IsSet() && m_pkResources->m_pkRenderer != 0 && IsFinite_0044d2b0(m_kTexOrigin.m_fZoom))
    {
        Constants_00459cf0* pkConstants = (Constants_00459cf0*)m_pkResources->m_pkRenderer->m_pkConstants->SetAndGet(sizeof(Constants_00459cf0), 0);
        const float fScale = 1.0f / m_kTexOrigin.m_fZoom;
        ((Vec2_0044dcc0*)pkConstants->m_af00)->Set((float)m_uiPixelsX * fScale, (float)m_uiPixelsY * fScale);
        m_pkResources->FillConstants_00459cf0(pkConstants);
        m_pkResources->m_pkRenderer->m_pkConstants->Unmap_0084d8c0(0);
        void* pMatrix = m_pkResources->m_pkRenderer2->m_pkConstants->SetAndGet(0xf0, 0);
        D3DXMatrixOrthoOffCenterRH(pMatrix, 0.0f, (float)m_uiPixelsX, (float)m_uiPixelsY, 0.0f, 0.0f, 10.0f);
        m_pkResources->m_pkRenderer2->m_pkConstants->Unmap_0084d8c0(0);
        if (HasFlag(14))
        {
            float* pfSize = (float*)m_pkResources->m_pkFogRenderer->m_pkConstants->SetAndGet(0x10, 0);
            ((Vec2_0044dcc0*)pfSize)->Set((float)m_uiPixelsX, (float)m_uiPixelsY);
            m_pkResources->m_pkFogRenderer->m_pkConstants->Unmap_0084d8c0(0);
        }
        m_pkCommands->BeginBatch(hTarget, 8, 9, 0, g_szName_0044d2b0, BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        m_kPending.Clear();
        if (HasFlag(21))
        {
            Rect_0044dcc0 kEdge;
            kEdge.m_uiLeft = 0;
            kEdge.m_uiRight = 1;
            kEdge.m_uiTop = 0;
            kEdge.m_uiBottom = m_uiHeight;
            m_kPrepare(kEdge, m_pkEdgeCells);
            kEdge.m_uiLeft = m_uiWidth - 1;
            kEdge.m_uiRight = m_uiWidth;
            m_kPrepare(kEdge, &m_pkEdgeCells[m_uiHeight]);
            const float fWidth = (float)m_uiWidth * 222.0f;
            Origin_0044dcc0 kOrigin;
            GetOrigin_0044dc40(kOrigin);
            Rect_0044dcc0 kRect;
            GetSight_00454910(kOrigin, kRect);
            Draw_0044dcc0(kOrigin, kRect);
            Origin_0044dcc0 kMoved;
            kMoved.x = kOrigin.x;
            kMoved.y = kOrigin.y;
            kMoved.m_fZoom = kOrigin.m_fZoom;
            bool bMore = true;
            while (bMore)
            {
                kMoved.x += fWidth;
                GetSight_00454910(kMoved, kRect);
                bMore = kRect.HasArea();
                if (bMore)
                    Draw_0044dcc0(kMoved, kRect);
            }
            kMoved = kOrigin;
            bMore = true;
            while (bMore)
            {
                kMoved.x -= fWidth;
                GetSight_00454910(kMoved, kRect);
                bMore = kRect.HasArea();
                if (bMore)
                    Draw_0044dcc0(kMoved, kRect);
            }
            DrawEdgeUnits_00452910(this);
        }
        else
        {
            Rect_0044dcc0 kRect;
            GetSight_00454910(m_kTexOrigin, kRect);
            Draw_0044dcc0(m_kTexOrigin, kRect);
        }
        m_pkCommands->Commit();
    }
    m_pkCommands->EnqueueAll();
}
#pragma comment(linker, "/include:?Start@View_0044dcc0@@QAEXH@Z")
#pragma comment(linker, "/include:?PickPiece@CellGrid_004552d0@@QBE_NABUCellRect_004552d0@@ABUHexPos_0044dad0@@AAU3@@Z")
#pragma comment(linker, "/include:?GetOrigins_0044db40@View_0044dcc0@@QBEIPAUOrigin_0044dcc0@@@Z")
#pragma comment(linker, "/include:?GetSight_00454910@View_0044dcc0@@QBEXABUOrigin_0044dcc0@@AAURect_0044dcc0@@@Z")
