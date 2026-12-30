// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Fills a region's buffers with the places of its trees: takes new entries out of the pool and writes 90 places into each,
// with the size set to 0 where the ground is too low or covered.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Vec3_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0059c230() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0059c230(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0059c230() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_0059c230(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Point_0059c230(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e742]
extern "C" Vec4_0059c230* __stdcall D3DXVec4Transform(Vec4_0059c230* pOut, const Vec4_0059c230* pV,
                                                      const Matrix44_0050cf50* pM);
// src: LIB [0x0080e748]
extern "C" Vec3_0059c230* __stdcall D3DXVec3Normalize(Vec3_0059c230* pOut, const Vec3_0059c230* pV);
// src: GUESS (confidence: low)
struct Place_0059c230
{
    float m_fX;       // +0x00, src: GUESS (confidence: low)
    float m_fY;       // +0x04, src: GUESS (confidence: low)
    int m_ai08[4];    // +0x08, src: GUESS (confidence: low)
    float m_fSize;    // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec_005988b0
{
    // src: GUESS (confidence: low)
    __forceinline const Place_0059c230& operator[](unsigned int ui) const { return m_pkData[ui]; }
    Place_0059c230* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e14f0]
    int SetAndGet5a0_007e14f0(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iFlags);
};
// src: GUESS (confidence: low)
struct PoolEntry_0059b7c0
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    Unk_008cfd50* m_pkBuffer;    // +0x14, src: GUESS (confidence: low)
    int m_ai18[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryPool_0059b7c0
{
    // src: GUESS (confidence: low)
    __forceinline PoolEntry_0059b7c0* GetEntry(unsigned int uiId) const { return uiId <= 0x7cf ? &m_pEntries[uiId]
        : 0; }
    PoolEntry_0059b7c0* m_pEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
struct Vec3_005105a0;
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Vec3_005105a0* pkPlace);
    // src: GUESS (confidence: low) [0x00510790]
    Vec3_0059c230 GetNormal_00510790(const Point_0059c230& kAt);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Projector_004c0a50* g_pkProjector_00c16574;
// src: GUESS (confidence: low)
class Overlay_0059c230
{
public:
    // src: GUESS (confidence: low) [0x0062a090]
    bool IsCovered_0062a090(const Vec2_0059c230& kAt, int iWhich);
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_0059c230 g_kOverlay_0059c230;
// src: GUESS (confidence: low)
class Ground_00532060;
// src: GUESS (confidence: low) [0x00c11b34]
extern Ground_00532060* g_pGround_00c11b34;
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low) [0x00a2b69c]
extern const float g_fLowPart_00a2b69c;
// src: GUESS (confidence: low) [0x0095fe2c]
extern const float g_fHeight_0095fe2c;

// src: GUESS (confidence: low)
__forceinline int ToInt_0059c230(const float& f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
__forceinline float Dot_0059c230(const Vec3_0059c230& a, const Vec3_0059c230& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// src: GUESS (confidence: low)
class Region_005962a0
{
public:
    // src: GUESS (confidence: low) [0x0059c1b0]
    void TakeEntries_0059c1b0(unsigned int uiCount, EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low) [0x0059c230]
    void Fill_0059c230(int iA, int iB, int iC, const Vec_005988b0& kPlaces, unsigned int uiCount,
                       EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low)
    __forceinline Vec4_0059c230 GetPlace(const Place_0059c230& k) const
    {
        const float fThisX = (float)m_iX;
        const float& fBaseX = fThisX;
        const float fPlaceX = k.m_fX;
        const float& fAddX = fPlaceX;
        const float fY = (float)m_iY + k.m_fY;
        const float fX = fBaseX + fAddX;
        return Vec4_0059c230(fX, fY, -fX - fY, 1.0f);
    }

    char m_ac00[0x14];
    int m_iA;                    // +0x14, src: GUESS (confidence: low)
    int m_iB;                    // +0x18, src: GUESS (confidence: low)
    int m_iC;                    // +0x1c, src: GUESS (confidence: low)
    char m_ac20[0x20];
    unsigned int* m_puiIds;      // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x30];
    int m_iX;                    // +0x74, src: GUESS (confidence: low)
    int m_iY;                    // +0x78, src: GUESS (confidence: low)
    int m_iZ;                    // +0x7c, src: GUESS (confidence: low)
    int m_iKind;                 // +0x80, src: GUESS (confidence: low)
};

void Region_005962a0::Fill_0059c230(int iA, int iB, int iC, const Vec_005988b0& kPlaces, unsigned int uiCount,
                                    EntryPool_0059b7c0* pPool)
{
    TakeEntries_0059c1b0(uiCount, pPool);
    m_iA = iA;
    m_iB = iB;
    m_iC = iC;
    float fScale = 1.0f;
    if (m_iKind == 3 || m_iKind == 4)
        fScale = 0.75f;
    const float fLow = g_fHeight_0095fe2c * g_fLowPart_00a2b69c;
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        PoolEntry_0059b7c0* const pkEntry = pPool->GetEntry(m_puiIds[ui]);
        if (!pkEntry)
            continue;
        const int iOut = pkEntry->m_pkBuffer->SetAndGet5a0_007e14f0(0);
        Ground_00532060* const pkGround = g_pGround_00c11b34;
        Vec4_0059c230* pkOut = (Vec4_0059c230*)iOut;
        for (unsigned int uiPlace = 0; uiPlace < 90; ++uiPlace, ++pkOut)
        {
            const Place_0059c230& kPlace = kPlaces[ui * 90 + uiPlace];
            Vec4_0059c230 kWorld;
            g_pkProjector_00c16574->Project((Vec2_005105a0*)&kWorld, (const Vec3_005105a0*)&GetPlace(kPlace));
            Vec4_0059c230 kScreen;
            D3DXVec4Transform(&kScreen, &GetPlace(kPlace), &g_viewProj_0050cf50);
            Vec3_0059c230 kNormal(0.0f, 0.0f, 1.0f);
            if (pkGround)
                kNormal = g_pkProjector_00c16574->GetNormal_00510790(Point_0059c230(ToInt_0059c230(kScreen.x),
                        ToInt_0059c230(kScreen.y)));
            const float fSize = kPlace.m_fSize * fScale;
            bool bCovered = g_kOverlay_0059c230.IsCovered_0062a090(Vec2_0059c230(kWorld.x, kWorld.y), 7);
            Vec3_0059c230 kLight(1.0f, 1.0f, 1.0f);
            D3DXVec3Normalize(&kLight, &kLight);
            float fOut = 0.0f;
            if (Dot_0059c230(kNormal, Vec3_0059c230(0.0f, 0.0f, 1.0f)) < 0.9f)
                bCovered = true;
            if (!(kWorld.z < fLow) && !bCovered)
                fOut = fSize;
            *pkOut = Vec4_0059c230(kWorld.x, kWorld.y, kWorld.z, fOut);
        }
        pkEntry->m_pkBuffer->OnEvent_0084d8c0(0);
    }
}
