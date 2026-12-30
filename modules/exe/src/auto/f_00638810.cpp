// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets a side of a battle up from the map's own list of them: six units in a ring round the middle of its plot.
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
struct Vec2_00638810
{
    // src: GUESS (confidence: low)
    Vec2_00638810() {}
    // src: GUESS (confidence: low)
    Vec2_00638810(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638810 operator*(float f) const { return Vec2_00638810(x * f, y * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638810 operator+(const Vec2_00638810& k) const { return Vec2_00638810(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638810& operator=(const Vec2_00638810& k) { x = k.x; y = k.y; return *this; }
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
struct Vec4_00638810 : Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00638810(Vec3_005105a0 k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Out4_00638810
{
    // src: GUESS (confidence: low)
    __forceinline Out4_00638810() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00638810 Get() const { return Vec2_00638810(x, y); }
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
__forceinline Vec2_005105a0* ProjectInt_00638810(Projector_004c0a50* pkProjector, Out4_00638810* pkOut,
                                                 HexVector_004c0190 kIn)
{
    Vec3_005105a0 k;
    k.x = (float)kIn.x;
    k.y = (float)kIn.y;
    k.z = (float)kIn.z;
    Vec4_00638810 v(k, 1.0f);
    return pkProjector->Project((Vec2_005105a0*)pkOut, &v);
}
// src: GUESS (confidence: low)
extern Projector_004c0a50* g_pkProjector_00c16574;
// src: GUESS (confidence: low)
struct Cell_00638810
{
    // src: GUESS (confidence: low)
    Cell_00638810(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
__forceinline Cell_00638810 HexAt_00638810(Cell_00638810 k) { k.x -= k.y >> 1; const HexVector_004c0190 kCell(k.x,
        k.y); const HexVector_004c0190& kHex = g_kFromGrid_00c16720.Transform(kCell); return Cell_00638810(kHex.x,
                kHex.y); }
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
struct Vec3_00638810
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00638810(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec3_00638810 GetGround_00638810(const Vec2_00638810& k) { return Vec3_00638810(k.x, k.y, 0.0f); }
// src: GUESS (confidence: low)
struct Unit_00638810
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Vec3_00638810 m_kPlace;  // src: GUESS (confidence: low)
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
struct Side_00638810
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    char m_ac0008[0x1c];  // src: GUESS (confidence: low)
    Vec2_00638810 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac002c[4];  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: low)
    int m_iAlive;  // src: GUESS (confidence: low)
    char m_ac0038[4];  // src: GUESS (confidence: low)
    int m_iStrength;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    char m_ac0041[0x13];  // src: GUESS (confidence: low)
    Unit_00638810 m_akUnits[32];  // src: GUESS (confidence: low)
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
struct Record_00638810
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai1c[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00638810
{
    // src: GUESS (confidence: low)
    __forceinline const Record_00638810* Get(int i) const { return i < m_iCount ? &m_ak[i] : 0; }
    // src: GUESS (confidence: low)
    __forceinline const Record_00638810* GetR(const int& i) const { if (i < m_iCount) return &m_ak[i]; return 0; }
    int m_iCount;  // src: GUESS (confidence: low)
    Record_00638810 m_ak[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sides_00636ac0
{
public:
    // src: GUESS (confidence: low)
    void ResetSide(int iSide);
    // src: GUESS (confidence: low)
    void SetUp(int iSide, int iUnknown, int iStrength);
    // src: GUESS (confidence: low)
    __forceinline const Record_00638810* GetMore(int i) const { return i < m_iMore ? &m_akMore[i] : 0; }
    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Side_00638810 m_akSides[2];  // src: GUESS (confidence: low)
    char m_ac5d30[0xbb2c0];  // src: GUESS (confidence: low)
    Record_00638810 m_akRecords[3];  // src: GUESS (confidence: low)
    char m_acc105c[0xc];  // src: GUESS (confidence: low)
    int m_iMore;  // src: GUESS (confidence: low)
    Record_00638810 m_akMore[1];  // src: GUESS (confidence: low)
};
void Sides_00636ac0::SetUp(int iSide, int iUnknown, int iStrength)
{
    const Vec2_00638810 akRing[6] = { Vec2_00638810(0.5f, 0.8660249710083f), Vec2_00638810(1.0f, 0.0f),
        Vec2_00638810(0.5f, -0.8660249710083f),
        Vec2_00638810(-0.5f, -0.8660249710083f), Vec2_00638810(-1.0f, 0.0f), Vec2_00638810(-0.5f, 0.8660249710083f) };
    ResetSide(iSide);
    Side_00638810& kSide = m_akSides[iSide];
    const Record_00638810* pkRecord = 0;
    if (iSide < 3)
    {
        pkRecord = &m_akRecords[iSide];
        kSide.m_iOwner = pkRecord->m_iOwner;
        kSide.m_iId = pkRecord->m_iId;
    }
    else
    {
        const int iMore = iSide - 3;
        if (iMore < m_iMore)
            pkRecord = &m_akMore[iMore];
        kSide.m_iOwner = -1;
        kSide.m_iId = -1;
    }
    int iX = 0;
    int iY = 0;
    int iKind = 0;
    if (pkRecord)
    {
        iX = pkRecord->m_sX;
        iY = pkRecord->m_sY;
        iKind = pkRecord->m_iKind;
    }
    kSide.m_bUsed = kSide.m_iId != -1;
    kSide.m_iUnits = 6;
    kSide.m_iAlive = 6;
    kSide.m_b2d3d = true;
    Out4_00638810 kOut;
    {
        const Cell_00638810 kTurned = HexAt_00638810(Cell_00638810(iX, iY));
        ProjectInt_00638810(g_pkProjector_00c16574, &kOut, HexVector_004c0190(kTurned.x, kTurned.y));
    }
    kSide.m_kPlace.x = kOut.x;
    kSide.m_kPlace.y = kOut.y;
    kSide.m_iStrength = iStrength;
    kSide.m_ucKind = 2;
    kSide.m_b2d40 = false;
    kSide.m_b2d3e = true;
    const int iModel = g_kModels_02bf5728.GetVal(iKind);
    for (int i = 0; i < kSide.m_iUnits; ++i)
    {
        Unit_00638810& kUnit = kSide.m_akUnits[i];
        kUnit.m_kPlace = GetGround_00638810(kSide.m_kPlace + akRing[i] * 8.0f);
        kUnit.m_uiFlags = 0x100;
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
