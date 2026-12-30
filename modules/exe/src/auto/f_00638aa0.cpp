// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets a side of a battle up as a city's: six units in a ring round the middle of its plot.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern HexMatrix_004c0190 g_kFromGrid_00c16720;
// src: GUESS (confidence: low)
struct Vec2_00638aa0
{
    // src: GUESS (confidence: low)
    Vec2_00638aa0() {}
    // src: GUESS (confidence: low)
    Vec2_00638aa0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638aa0 operator*(float f) const { return Vec2_00638aa0(x * f, y * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638aa0 operator+(const Vec2_00638aa0& k) const { return Vec2_00638aa0(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638aa0& operator=(const Vec2_00638aa0& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_00638aa0 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00638aa0(Vec3_005105a0 k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Out4_00638aa0
{
    // src: GUESS (confidence: low)
    __forceinline Out4_00638aa0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638aa0 Get() const { return Vec2_00638aa0(x, y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low)
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
};
// src: GUESS (confidence: low)
__forceinline Vec2_005105a0* ProjectInt_00638aa0(Projector_004c0a50* pkProjector, Out4_00638aa0* pkOut,
                                                 HexVector_004c0190 kIn)
{
    Vec3_005105a0 k;
    k.x = (float)kIn.x;
    k.y = (float)kIn.y;
    k.z = (float)kIn.z;
    Vec4_00638aa0 v(k, 1.0f);
    return pkProjector->Project((Vec2_005105a0*)pkOut, &v);
}
// src: GUESS (confidence: low)
extern Projector_004c0a50* g_pkProjector_00c16574;
// src: GUESS (confidence: low)
struct Cell_00638aa0
{
    // src: GUESS (confidence: low)
    Cell_00638aa0(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Cell_00638aa0 Turn_00638aa0(const HexVector_004c0190& k) { const HexVector_004c0190 kHex = g_kFromGrid_00c16720.Transform(k); return Cell_00638aa0(kHex.x, kHex.y); }
// src: GUESS (confidence: low)
__forceinline Cell_00638aa0 HexAt_00638aa0(Cell_00638aa0 k) { k.x -= k.y >> 1; const HexVector_004c0190 kCell(k.x,
        k.y); return Turn_00638aa0(kCell); }
// src: GUESS (confidence: low)
class Host_004739c0
{
public:
    // src: GUESS (confidence: low)
    int GetVal(unsigned int idx) const;
};
// src: GUESS (confidence: low)
extern Host_004739c0 g_kModels_02bf5728;
// src: GUESS (confidence: low)
struct Vec3_00638aa0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638aa0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_00638aa0 GetGround_00638aa0(const Vec2_00638aa0& k) { return Vec3_00638aa0(k.x, k.y, 0.0f); }
// src: GUESS (confidence: low)
struct Unit_00638aa0
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Vec3_00638aa0 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac1c[0xc];  // src: GUESS (confidence: low)
    float m_f28;  // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    char m_ac30[0x18];  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    float m_f4c;  // src: GUESS (confidence: low)
    char m_ac50[0xc];  // src: GUESS (confidence: low)
    int m_iModel;  // src: GUESS (confidence: low)
    char m_ac60[0x10];  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    int m_i74;  // src: GUESS (confidence: low)
    int m_i78;  // src: GUESS (confidence: low)
    char m_ac7c[4];  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    char m_ac84[8];  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_i90;  // src: GUESS (confidence: low)
    char m_ac94[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac9c[0xbc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Side_00638aa0
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    char m_ac0008[0x1c];  // src: GUESS (confidence: low)
    Vec2_00638aa0 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac002c[4];  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: low)
    int m_iAlive;  // src: GUESS (confidence: low)
    char m_ac0038[4];  // src: GUESS (confidence: low)
    int m_iStrength;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    char m_ac0041[0x13];  // src: GUESS (confidence: low)
    Unit_00638aa0 m_akUnits[32];  // src: GUESS (confidence: low)
    char m_ac2b54[0x1e8];  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
    bool m_b2d3d;  // src: GUESS (confidence: low)
    bool m_b2d3e;  // src: GUESS (confidence: low)
    char m_c2d3f;  // src: GUESS (confidence: low)
    bool m_b2d40;  // src: GUESS (confidence: low)
    char m_ac2d41[6];  // src: GUESS (confidence: low)
    bool m_b2d47;  // src: GUESS (confidence: low)
    char m_ac2d48[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sides_00636ac0
{
public:
    // src: GUESS (confidence: low)
    void ResetSide(int iSide);
    // src: GUESS (confidence: low)
    void SetCity(int iSide, int iOwner, int iX, int iY);
    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Side_00638aa0 m_akSides[2];  // src: GUESS (confidence: low)
};
void Sides_00636ac0::SetCity(int iSide, int iOwner, int iX, int iY)
{
    const Vec2_00638aa0 akRing[6] = { Vec2_00638aa0(0.5f, 0.8660249710083f), Vec2_00638aa0(1.0f, 0.0f),
        Vec2_00638aa0(0.5f, -0.8660249710083f),
        Vec2_00638aa0(-0.5f, -0.8660249710083f), Vec2_00638aa0(-1.0f, 0.0f), Vec2_00638aa0(-0.5f, 0.8660249710083f) };
    ResetSide(iSide);
    Side_00638aa0& kSide = m_akSides[iSide];
    kSide.m_iOwner = iOwner;
    kSide.m_iUnits = 6;
    kSide.m_iAlive = 6;
    Out4_00638aa0 kOut;
    {
        const Cell_00638aa0 kTurned = HexAt_00638aa0(Cell_00638aa0(iX, iY));
        ProjectInt_00638aa0(g_pkProjector_00c16574, &kOut, HexVector_004c0190(kTurned.x, kTurned.y));
    }
    kSide.m_kPlace.x = kOut.x;
    kSide.m_kPlace.y = kOut.y;
    kSide.m_ucKind = 2;
    kSide.m_iStrength = 100;
    kSide.m_b2d40 = false;
    kSide.m_b2d3e = false;
    kSide.m_bUsed = true;
    kSide.m_b2d47 = true;
    const int iModel = g_kModels_02bf5728.GetVal(0);
    for (int i = 0; i < kSide.m_iUnits; ++i)
    {
        Unit_00638aa0& kUnit = kSide.m_akUnits[i];
        kUnit.m_kPlace = GetGround_00638aa0(kSide.m_kPlace + akRing[i] * 8.0f);
        kUnit.m_uiFlags = 0;
        kUnit.m_iIndex = i;
        kUnit.m_iModel = iModel;
        kUnit.m_f2c = 0.0f;
        kUnit.m_f28 = 0.0f;
        kUnit.m_i74 = 0;
        kUnit.m_i70 = 0;
        kUnit.m_i80 = 0;
        kUnit.m_i90 = 0;
        kUnit.m_f48 = 0.0f;
        kUnit.m_f4c = 0.0f;
        kUnit.m_i78 = 1000;
    }
}
