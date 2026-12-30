// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Brings the markers of a region up to its level: tells the renderer which ones to take away and which ones to put up.
#include <stdlib.h>
#include <new>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
}

// src: SDK (d3dx9math.h)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK (d3dx9math.h)
};
// src: SDK (d3dx9math.h) [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);

// src: GUESS (confidence: low)
struct TraceEntry_005fe810
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct RemoveMarker_005fe810
{
    // src: GUESS (confidence: low)
    __forceinline void Init() { m_i08 = 0; }

    __int64 m_iMarker;  // src: GUESS (confidence: low)
    __int64 m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PlaceMarker_005fe810
{
    // src: GUESS (confidence: low)
    __forceinline void Init() { m_fScale = 1.0f; }

    D3DXMATRIX m_kPlace;  // src: GUESS (confidence: low)
    __int64 m_iMarker;  // src: GUESS (confidence: low)
    __int64 m_i48;  // src: GUESS (confidence: low)
    int m_iModel;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        long m_iOffset;  // src: GUESS (confidence: low)
        char m_ac04[0x7c];  // src: GUESS (confidence: low)
        char m_acData[0x400000];  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    template <class T> __forceinline T* New(int iType)
    {
        Bank* const pkBank = &m_akBanks[m_iActive & 1];
        const long iOffset = InterlockedExchangeAdd(&pkBank->m_iOffset, 0x80);
        TraceEntry_005fe810* const pkEntry = (TraceEntry_005fe810*)(pkBank->m_acData + iOffset);
        if (pkEntry != 0)
        {
            pkEntry->m_iSize = 0x80;
            pkEntry->m_iType = iType;
            pkEntry->m_i08 = 0;
            pkEntry->m_i0C = 0;
        }
        T* const pkData = (T*)(pkEntry + 1);
        pkData->Init();
        return pkData;
    }

    Bank m_akBanks[2];  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
    char m_ac800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;

// src: GUESS (confidence: low)
__forceinline TraceRing_00668db0& GetTraceRing_005fe810()
{
    return g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iActive];
}

// src: GUESS (confidence: low)
struct Vec2_006416a0
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkAt);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;

// src: GUESS (confidence: low)
struct Vec3_005fe810
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005fe810(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
enum { NO_MARKER_005fe810 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Marker_005fe810
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Vec2_006416a0 m_kAt;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    unsigned int m_uiKind : 6;  // src: GUESS (confidence: low)
    unsigned int m_bShown : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 25;  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
    unsigned char m_uc1D[3];  // src: GUESS (confidence: low)
    __int64 m_iShown;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MarkerPool_005fe810
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Marker_005fe810* m_pkMarkers;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MarkerList_005fe810
{
    MarkerPool_005fe810* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MarkerIterator_005fe810
{
    // src: GUESS (confidence: low)
    __forceinline MarkerIterator_005fe810() {}
    __forceinline MarkerIterator_005fe810(MarkerList_005fe810* pkList) : m_pkList(pkList),
        m_uiMarker(pkList->m_uiFirst) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsEnd() const { return m_uiMarker == NO_MARKER_005fe810; }
    // src: GUESS (confidence: low)
    __forceinline Marker_005fe810* operator->() const { return &m_pkList->m_pkPool->m_pkMarkers[m_uiMarker]; }
    // src: GUESS (confidence: low)
    __forceinline void operator++()
    {
        if (m_uiMarker == NO_MARKER_005fe810)
            m_uiMarker = m_pkList->m_uiFirst;
        else
            m_uiMarker = m_pkList->m_pkPool->m_pkMarkers[m_uiMarker].m_uiNext;
    }

    MarkerList_005fe810* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiMarker;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Region_005fe810
{
    MarkerList_005fe810 m_kMarkers;  // src: GUESS (confidence: low)
    char m_ac00C[0x532 - 0xc];  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
    char m_ac533[0x6f4 - 0x533];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class World_005fe770
{
public:
    // src: GUESS (confidence: low) [0x005fe810]
    void UpdateMarkers(int iRegion);

private:
    char m_ac00000[0x23c];  // src: GUESS (confidence: low)
    Region_005fe810* m_pkRegions;  // src: GUESS (confidence: low)
    char m_ac00240[0x7f67c - 0x240];  // src: GUESS (confidence: low)
    int m_aaiModels[4][3];  // src: GUESS (confidence: low)
};

void World_005fe770::UpdateMarkers(int iRegion)
{
    Region_005fe810& kRegion = m_pkRegions[iRegion];
    MarkerIterator_005fe810 it;
    for (it = MarkerIterator_005fe810(&kRegion.m_kMarkers); !it.IsEnd(); ++it)
    {
        if (it->m_bShown)
        {
            it->m_bShown = false;
            RemoveMarker_005fe810* const pkRemove = GetTraceRing_005fe810().New<RemoveMarker_005fe810>(0x2a);
            pkRemove->m_iMarker = it->m_iShown;
            it->m_iShown = 0;
        }
        Marker_005fe810& kMarker = *it.operator->();
        const unsigned char ucLevel = it->m_ucLevel;
        const unsigned char ucRegion = kRegion.m_ucLevel;
        if (ucLevel < ucRegion)
        {
            kMarker.m_bShown = true;
            const int iLevel = ucRegion - ucLevel - 1;
            it->m_iShown = (__int64)(int)it.operator->();
            const Marker_005fe810& kAt = *it.operator->();
            const Vec3_005fe810 kPlace(kAt.m_kAt.m_fX, kAt.m_kAt.m_fY, g_pkGround_00c16574->GetHeight(&kAt.m_kAt));
            PlaceMarker_005fe810* const pkPlace = GetTraceRing_005fe810().New<PlaceMarker_005fe810>(0x29);
            D3DXMatrixTranslation(&pkPlace->m_kPlace, kPlace.m_fX, kPlace.m_fY, kPlace.m_fZ);
            pkPlace->m_iModel = m_aaiModels[iLevel][rand() % 3];
            pkPlace->m_iMarker = it->m_iShown;
            pkPlace->m_i48 = 0;
        }
    }
}
