// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Brings the regions of the layout that can be seen up to date for drawing, and resets those that are not.

// src: GUESS (confidence: low)
struct EntryPool_0059b7c0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point3_00598d00
{
    // src: GUESS (confidence: low)
    __forceinline Point3_00598d00() {}
    // src: GUESS (confidence: low)
    __forceinline Point3_00598d00(int iX, int iY, int iZ) : m_iX(iX), m_iY(iY), m_iZ(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Point3_00598d00(const Point3_00598d00& k) : m_iX(k.m_iX), m_iY(k.m_iY), m_iZ(k.m_iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_00598d00
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00598d00() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_00598d00(const Vec3_005105a0& k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec_005988b0
{
    float m_af[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_005988b0
{
public:
    // src: GUESS (confidence: low) [0x0059bba0]
    void Update(const Vec_005988b0& kPlace);
};
// src: GUESS (confidence: low)
class List_0059b890 : public Item_005988b0
{
public:
    // src: GUESS (confidence: low) [0x0059b890]
    void Clear();
};
// src: GUESS (confidence: low)
struct Region_005962a0 : public List_0059b890
{
    // src: GUESS (confidence: low) [0x0059bb90]
    void Reset(EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low) [0x0059b820]
    bool IsInView_0059b820(const Vec4_00598d00& kPlace, unsigned int uiView) const;
    // src: GUESS (confidence: low) [0x0059c230]
    void Fill_0059c230(int iA, int iB, int iC, const Vec_005988b0& kPlaces, unsigned int uiPlaces,
                       EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low)
    __forceinline bool HasFirst() const { const int i = m_iKind; return i == 1 || i == 3; }
    // src: GUESS (confidence: low)
    __forceinline bool HasSecond() const { const int i = m_iKind; return i == 2 || i == 4; }
    // src: GUESS (confidence: low)
    __forceinline bool IsWaiting() const { return m_pkLoader && m_iWaiting; }

    bool m_bShown;          // +0x00, src: GUESS (confidence: low)
    char m_ac01[0x1b];
    void* m_pkLoader;       // +0x1c, src: GUESS (confidence: low)
    char m_ac20[0x24];
    int m_iWaiting;         // +0x44, src: GUESS (confidence: low)
    char m_ac48[0x28];
    int m_iPlaces;          // +0x70, src: GUESS (confidence: low)
    Point3_00598d00 m_kHex;  // +0x74, src: GUESS (confidence: low)
    int m_iKind;            // +0x80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00598d00
{
    unsigned int m_uiNext;       // src: SDK
    unsigned int m_uiPrevious;   // src: SDK
    Region_005962a0 m_kValue;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00598d00
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiPos, List_00598d00* pkList) : m_pkList(pkList), m_uiPos(uiPos) {}
        __forceinline iterator& operator++()
        {
            if (m_uiPos == 0xfffffff)
                m_uiPos = m_pkList->m_uiFirst;
            else
                m_uiPos = m_pkList->m_pkNodes[m_uiPos].m_uiNext;
            return *this;
        }
        __forceinline bool operator!=(const iterator& k) const { return m_uiPos != k.m_uiPos; }
        __forceinline Region_005962a0& operator*() const { return m_pkList->m_pkNodes[m_uiPos].m_kValue; }
        List_00598d00* m_pkList;
        unsigned int m_uiPos;
    };
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    __forceinline iterator end() { return iterator(0xfffffff, this); }

    unsigned int m_uiFirstEmpty;    // src: SDK
    unsigned int m_uiCapacity;      // src: SDK
    Node_00598d00* m_pkNodes;       // +0x08, src: SDK
    unsigned int m_uiCurrSize;      // src: SDK
    unsigned int m_uiCurrMaxSize;   // src: SDK
    unsigned int m_uiSize;          // +0x14, src: SDK
    unsigned int m_uiFirst;         // +0x18, src: SDK
    unsigned int m_uiLast;          // +0x1c, src: SDK
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
struct Cell_00598d00
{
    // src: GUESS (confidence: low)
    __forceinline Cell_00598d00(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Cell_00598d00(const Cell_00598d00& k) : m_iX(k.m_iX), m_iY(k.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Vec3_005105a0* pkPlace);
    // src: GUESS (confidence: low)
    __forceinline Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Point3_00598d00* pkHex)
    {
        Vec3_005105a0 k;
        k.x = (float)pkHex->m_iX;
        k.y = (float)pkHex->m_iY;
        k.z = (float)pkHex->m_iZ;
        Vec4_00598d00 kFrom(k, 1.0f);
        return Project(pkOut, (const Vec3_005105a0*)&kFrom);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned char Get(const Cell_00598d00 k) const { return m_aucLevels[k.m_iY * 255 + k.m_iX]; }
    // src: GUESS (confidence: low)
    __forceinline Point3_00598d00 Apply(const Point3_00598d00& k) const
    {
        return Point3_00598d00(m_aaiHex[2][0] * k.m_iZ + m_aaiHex[1][0] * k.m_iY + m_aaiHex[0][0] * k.m_iX + m_aaiHex[3][0],
                               m_aaiHex[2][1] * k.m_iZ + m_aaiHex[1][1] * k.m_iY + m_aaiHex[0][1] * k.m_iX + m_aaiHex[3][1],
                               m_aaiHex[2][2] * k.m_iZ + m_aaiHex[1][2] * k.m_iY + m_aaiHex[0][2] * k.m_iX + m_aaiHex[3][2]);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetLevel(const Point3_00598d00 kHex) const
    {
        const Point3_00598d00 kMoved = Apply(Point3_00598d00(kHex));
        return Get(Cell_00598d00((kMoved.m_iY >> 1) + kMoved.m_iX, kMoved.m_iY));
    }

    char m_ac000[0xc8];
    int m_aaiHex[4][4];              // +0x0c8, src: GUESS (confidence: low)
    char m_ac108[0x5c];
    unsigned char m_aucLevels[1];    // +0x164, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Projector_004c0a50* g_pkProjector_00c16574;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;

// src: GUESS (confidence: low)
struct Levels_00598d00
{
    int m_aiA[5];  // src: GUESS (confidence: low)
    int m_aiB[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_00599ee0
{
public:
    // src: GUESS (confidence: low) [0x00598d00]
    void Draw_00598d00();

private:
    char m_ac000[0x78];
    List_00598d00 m_kRegions;           // +0x078, src: GUESS (confidence: low)
    Vec_005988b0* m_akPlaces;              // +0x098, src: GUESS (confidence: low)
    char m_ac09c[0x14];
    Levels_00598d00 m_akLevels[2];          // +0x0b0, src: GUESS (confidence: low)
    int m_aaiExtra[2][5];                  // +0x100, src: GUESS (confidence: low)
    unsigned int m_uiPlaces;               // +0x128, src: GUESS (confidence: low)
    unsigned int m_uiMorePlaces;           // +0x12c, src: GUESS (confidence: low)
    char m_ac130[0x0c];
    bool m_bReady;                         // +0x13c, src: GUESS (confidence: low)
    char m_ac13d[0x7b];
    EntryPool_0059b7c0 m_kPool;            // +0x1b8, src: GUESS (confidence: low)
};

void Layout_00599ee0::Draw_00598d00()
{
    if (!m_bReady)
        return;
    for (List_00598d00::iterator it = m_kRegions.begin(); it != m_kRegions.end(); ++it)
    {
        Vec4_00598d00 kPlace;
        g_pkProjector_00c16574->Project((Vec2_005105a0*)&kPlace, &(*it).m_kHex);
        const bool bWaiting = (*it).IsWaiting();
        bool bSeen = false;
        for (unsigned int uiView = 0; uiView < g_uiViews_00532a60; ++uiView)
        {
            if ((*it).IsInView_0059b820(kPlace, uiView))
                bSeen = true;
        }
        if ((bWaiting && !bSeen) || !(*it).m_bShown)
        {
            if (!(*it).m_bShown)
                (*it).Clear();
            (*it).Reset(&m_kPool);
        }
        else if (bWaiting)
            continue;
        if (!bSeen)
            continue;
        const unsigned int uiLevel = g_pkProjector_00c16574->GetLevel((*it).m_kHex);
        if ((*it).HasFirst())
            (*it).Fill_0059c230(m_akLevels[0].m_aiA[uiLevel], m_akLevels[0].m_aiB[uiLevel], m_aaiExtra[0][uiLevel],
                               m_akPlaces[(*it).m_iPlaces], (m_uiMorePlaces + m_uiPlaces) / 90, &m_kPool);
        if ((*it).HasSecond())
            (*it).Fill_0059c230(m_akLevels[1].m_aiA[uiLevel], m_akLevels[1].m_aiB[uiLevel], m_aaiExtra[1][uiLevel],
                               m_akPlaces[(*it).m_iPlaces], (m_uiMorePlaces + m_uiPlaces) / 90, &m_kPool);
        if (!(*it).m_bShown)
            (*it).Update(m_akPlaces[(*it).m_iPlaces]);
        (*it).m_bShown = true;
    }
}
