// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Gives a region new markers: takes the old ones off the map and makes one for every free point that has no covered
// corner around it.
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
}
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
struct Vec2_005ff200
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005ff200(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVec2_005ff200
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
enum { NO_MARKER_005fe810 = 0x0fffffff };
// src: GUESS (confidence: low)
struct Marker_005fe810
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    PlainVec2_005ff200 m_kAt;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    unsigned int m_uiKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uiKind3 : 3;  // src: GUESS (confidence: low)
    unsigned int m_bShown : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 25;  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
    unsigned char m_uc1D;  // src: GUESS (confidence: low)
    unsigned short m_usPoint;  // src: GUESS (confidence: low)
    __int64 m_iShown;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MarkerPool_005fe810
{
public:
    // src: GUESS (confidence: low) [0x005fdb00]
    unsigned int Alloc_005fdb00(const Marker_005fe810& k);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Marker_005fe810* m_pkMarkers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MarkerList_005fe810
{
public:
    // src: GUESS (confidence: low) [0x005fad80]
    void Unlink_005fad80(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low) [0x005faf70]
    void InsertAfter_005faf70(unsigned int uiNew, unsigned int uiAt);

    // src: GUESS (confidence: low)
    __forceinline void Clear() { Unlink_005fad80(m_uiFirst, NO_MARKER_005fe810); }

    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Marker_005fe810& k)
    {
        const unsigned int uiNew = m_pkPool->Alloc_005fdb00(k);
        ++m_uiSize;
        const unsigned int uiLast = m_uiLast;
        m_uiLast = uiNew;
        if (m_uiFirst == NO_MARKER_005fe810)
            m_uiFirst = uiNew;
        InsertAfter_005faf70(uiNew, uiLast);
    }
    MarkerPool_005fe810* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MarkerIterator_005fe810
{

    // src: GUESS (confidence: low)
    __forceinline MarkerIterator_005fe810() {}

    // src: GUESS (confidence: low)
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
    char m_ac010[0x532 - 0x10];  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
    char m_ac533[0x6f4 - 0x533];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_005ff200
{
    bool m_bTaken;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    PlainVec2_005ff200 m_kAt;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    int m_ai18[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Points_005ff200
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Point_005ff200* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0059c230;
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
class World_005fe770
{
public:
    // src: GUESS (confidence: low) [0x005ff200]
    void SetMarkers_005ff200(int iRegion, const Points_005ff200& kPoints);
private:
    char m_ac00000[0x23c];  // src: GUESS (confidence: low)
    Region_005fe810* m_pkRegions;  // src: GUESS (confidence: low)
};

void World_005fe770::SetMarkers_005ff200(int iRegion, const Points_005ff200& kPoints)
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
    }
    kRegion.m_kMarkers.Clear();
    const unsigned int uiCount = kPoints.m_uiSize;
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        if (ui >= kPoints.m_uiSize || kPoints.m_pkData[ui].m_bTaken)
            continue;
        const Point_005ff200& kPoint = kPoints.m_pkData[ui];
        PlainVec2_005ff200 akCorners[4];
        {
            const Vec2_005ff200 kAt(kPoint.m_kAt.m_fX, kPoint.m_kAt.m_fY);
            akCorners[0] = (const PlainVec2_005ff200&)Vec2_005ff200(kAt.m_fX + 2.0f, kAt.m_fY - 2.0f);
        }
        {
            const Vec2_005ff200 kAt(kPoint.m_kAt.m_fX, kPoint.m_kAt.m_fY);
            akCorners[1] = (const PlainVec2_005ff200&)Vec2_005ff200(kAt.m_fX + 2.0f, kAt.m_fY + 2.0f);
        }
        {
            const Vec2_005ff200 kAt(kPoint.m_kAt.m_fX, kPoint.m_kAt.m_fY);
            akCorners[2] = (const PlainVec2_005ff200&)Vec2_005ff200(kAt.m_fX - 2.0f, kAt.m_fY + 2.0f);
        }
        {
            const Vec2_005ff200 kAt(kPoint.m_kAt.m_fX, kPoint.m_kAt.m_fY);
            akCorners[3] = (const PlainVec2_005ff200&)Vec2_005ff200(kAt.m_fX - 2.0f, kAt.m_fY - 2.0f);
        }
        int iCovered = 0;
        for (int i = 0; i < 4; ++i)
        {
            if (g_kOverlay_0059c230.IsCovered_0062a090((const Vec2_0059c230&)akCorners[i], 8))
                iCovered = 1;
        }
        if (iCovered == 0)
        {
            Marker_005fe810 kMarker;
            kMarker.m_kAt = kPoint.m_kAt;
            kMarker.m_f10 = kPoint.m_f10;
            kMarker.m_f14 = kPoint.m_f14;
            kMarker.m_uiKind = 4;
            kMarker.m_bShown = false;
            kMarker.m_usPoint = (unsigned short)ui;
            kRegion.m_kMarkers.PushBack(kMarker);
        }
    }
}
