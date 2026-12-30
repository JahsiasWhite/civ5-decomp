// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the entry's place is read through a volatile pointer the second time; without it the first read is used again.
// Queues the cities for drawing: works out which view each one is in, and hands its ground and then every building on it to
// the two job rings.
class ModelJobs_004daca0;
class ModelJobs_004dac40;
extern ModelJobs_004daca0* g_pkGroundJobs_00b562f0;
extern ModelJobs_004dac40* g_pkBuildingJobs_00b562f4;
// src: GUESS (confidence: low)
class Frame_005c8d80
{
public:
    // src: GUESS (confidence: low) [0x005c8d80]
    void Begin(int iName);
};
// src: GUESS (confidence: low)
struct Entry_004dea20;
// src: GUESS (confidence: low)
struct Building_004dea20;
// src: GUESS (confidence: low)
struct Job_004daca0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    Entry_004dea20* m_pkEntry;
    // src: GUESS (confidence: low)
    int m_iView;
};
// src: GUESS (confidence: low)
struct Job_004dac40
{
    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    Building_004dea20* m_pkBuilding;
    // src: GUESS (confidence: low)
    int m_iView;
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    float m_fTime;
};
// src: GUESS (confidence: low)
class ModelJobs_004daca0
{
public:
    // src: GUESS (confidence: low) [0x004daca0]
    void SubmitJob();
    // src: GUESS (confidence: low)
    __forceinline void Start(const char* szName)
    {
        ((Frame_005c8d80*)this)->Begin((int)szName);
        m_pNextJob = m_aJobs;
        g_pkGroundJobs_00b562f0 = this;
    }

    // src: GUESS (confidence: low)
    char m_ab0000[0x260];
    // src: GUESS (confidence: low)
    int m_kJobs;
    // src: GUESS (confidence: low)
    Job_004daca0* m_pNextJob;
    // src: GUESS (confidence: low)
    Job_004daca0 m_aJobs[0x800];
};
// src: GUESS (confidence: low)
struct Thread_004dea20
{
    // src: GUESS (confidence: low)
    char m_ac000[0x20];
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    char m_ac024[0x10];
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    char m_ac038[0x240 - 0x38];
};
// src: GUESS (confidence: low)
class ModelJobs_004dac40
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Start(const char* szName, float fTime)
    {
        ((Frame_005c8d80*)this)->Begin((int)szName);
        for (unsigned int i = 0; i < m_uiThreads; ++i)
        {
            m_akThreads[i].m_fScale = 1.0f;
            m_akThreads[i].m_fTime = fTime;
        }
        m_pNextJob = m_aJobs;
        g_pkBuildingJobs_00b562f4 = this;
    }
    // src: GUESS (confidence: low) [0x004dac40]
    void SubmitJob();

    // src: GUESS (confidence: low)
    unsigned int m_uiThreads;
    // src: GUESS (confidence: low)
    char m_ab0004[0x458 - 4];
    // src: GUESS (confidence: low)
    Thread_004dea20 m_akThreads[14];
    // src: GUESS (confidence: low)
    char m_acfill[0x2650 - 0x458 - 14 * 0x240];
    // src: GUESS (confidence: low)
    int m_kJobs;
    // src: GUESS (confidence: low)
    Job_004dac40* m_pNextJob;
    // src: GUESS (confidence: low)
    Job_004dac40 m_aJobs[0x800];
};
// src: GUESS (confidence: low) [0x00b562f0]
extern ModelJobs_004daca0* g_pkGroundJobs_00b562f0;
// src: GUESS (confidence: low) [0x00b562f4]
extern ModelJobs_004dac40* g_pkBuildingJobs_00b562f4;
// src: GUESS (confidence: low)
struct Building_004dea20
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    char m_ac08[0xc8];
};
// src: GUESS (confidence: low)
struct Pool_004dea20
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Building_004dea20* m_pkData;
};
// src: GUESS (confidence: low)
struct List_004dea20;
// src: GUESS (confidence: low)
struct Iterator_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_004dea20(unsigned int uiPos, List_004dea20* pkList) : m_uiPos(uiPos), m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_004dea20& k) const { return m_uiPos != k.m_uiPos; }
    // src: GUESS (confidence: low)
    __forceinline Building_004dea20& operator*() const;
    // src: GUESS (confidence: low)
    __forceinline Iterator_004dea20& operator++();

    // src: GUESS (confidence: low)
    unsigned int m_uiPos;
    // src: GUESS (confidence: low)
    List_004dea20* m_pkList;
};
// src: GUESS (confidence: low)
struct List_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_004dea20 begin() { return Iterator_004dea20(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline Iterator_004dea20 end() { return Iterator_004dea20(0xfffffff, this); }

    // src: GUESS (confidence: low)
    Pool_004dea20* m_pkPool;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
__forceinline Building_004dea20& Iterator_004dea20::operator*() const { return m_pkList->m_pkPool->m_pkData[m_uiPos]; }
// src: GUESS (confidence: low)
__forceinline Iterator_004dea20& Iterator_004dea20::operator++()
{
    if (m_uiPos == 0xfffffff)
        m_uiPos = m_pkList->m_uiFirst;
    else
        m_uiPos = m_pkList->m_pkPool->m_pkData[m_uiPos].m_uiNext;
    return *this;
}
// src: GUESS (confidence: low)
struct Place_004dea20
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    List_004dea20 m_kBuildings;
};
// src: GUESS (confidence: low)
struct Models_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return (unsigned int)(m_ppkEnd - m_ppkBegin); }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void** m_ppkBegin;
    // src: GUESS (confidence: low)
    void** m_ppkEnd;
};
// src: GUESS (confidence: low)
struct Handle_004dea20
{
    __forceinline Handle_004dea20() {}
    __forceinline Handle_004dea20(int i) : m_i(i) {}
    __forceinline Handle_004dea20(const Handle_004dea20& k) : m_i(k.m_i) {}
    __forceinline bool IsValid() const { return m_i != -1; }
    __forceinline bool operator!=(const Handle_004dea20& k) const { return m_i != k.m_i; }

    int m_i;
};
// src: GUESS (confidence: low)
struct Vec2_004dea20
{
    __forceinline Vec2_004dea20(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Entry_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }

    // src: GUESS (confidence: low)
    char m_ac000[0x4b8];
    // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;
    // src: GUESS (confidence: low)
    Models_004dea20* m_pkModels;
    // src: GUESS (confidence: low)
    char m_ac4c0[0x18];
    // src: GUESS (confidence: low)
    int m_iPlace;
    // src: GUESS (confidence: low)
    bool m_bShown;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    char m_ac4e8[8];
};
// src: GUESS (confidence: low)
struct EntryArray_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int uiIndex) const { return uiIndex < m_uiCount && !m_pEntries[uiIndex].IsFree(); }
    // src: GUESS (confidence: low)
    __forceinline Entry_004dea20& Get(unsigned int uiIndex) { return m_pEntries[uiIndex]; }

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Entry_004dea20* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Vec3_004dea20
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Box_004dea20
{
    // src: GUESS (confidence: low)
    __forceinline bool Contains(float fX, float fY) const { return fX > m_fLeft && fY > m_fTop && m_fRight > fX && m_fBottom > fY; }

    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
};
// src: GUESS (confidence: low)
struct Vec2b_004dea20
{
    __forceinline Vec2b_004dea20(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
__forceinline int FindView_004dea20(const Box_004dea20* pkBoxes, float fX, float fY)
{
    for (unsigned int i = 0; i < 2; ++i)
    {
        if (fX > pkBoxes[i].m_fLeft && fY > pkBoxes[i].m_fTop && fX < pkBoxes[i].m_fRight && fY < pkBoxes[i].m_fBottom)
            return i;
    }
    return -1;
}
// src: GUESS (confidence: low) [0x0095091c]
extern const char g_szCityRender_0095091c[];
// src: GUESS (confidence: low) [0x00950928]
extern const char g_szCityRender_00950928[];
// src: GUESS (confidence: low)
struct Host_004dc5a0
{
    // src: GUESS (confidence: low)
    __forceinline Place_004dea20& GetPlace(const Handle_004dea20& k) { return m_pkPlaces[k.m_i]; }
    // src: GUESS (confidence: low)
    __forceinline Place_004dea20& GetPlaceAt(const int& i) { return m_pkPlaces[i]; }
    // src: GUESS (confidence: low) [0x004dea20]
    void Draw();

    // src: GUESS (confidence: low)
    int m_i00000;
    // src: GUESS (confidence: low)
    float m_f00004;
    // src: GUESS (confidence: low)
    float m_f00008;
    // src: GUESS (confidence: low)
    char m_ac0000c[0x674 - 0xc];
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    char m_ac0067c[0xdf4 - 0x67c];
    // src: GUESS (confidence: low)
    Vec3_004dea20 m_akMin[4];
    // src: GUESS (confidence: low)
    Vec3_004dea20 m_akMax[4];
    // src: GUESS (confidence: low)
    char m_ac00e54[0xed4 - 0xe54];
    // src: GUESS (confidence: low)
    unsigned int m_uiViews;
    // src: GUESS (confidence: low)
    char m_ac00ed8[0x10e4 - 0xed8];
    // src: GUESS (confidence: low)
    ModelJobs_004daca0 m_kGroundJobs;
    // src: GUESS (confidence: low)
    ModelJobs_004dac40 m_kBuildingJobs;
    // src: GUESS (confidence: low)
    float m_f1f9a4;
    // src: GUESS (confidence: low)
    float m_f1f9a8;
    // src: GUESS (confidence: low)
    EntryArray_004dea20 m_kEntries;
    // src: GUESS (confidence: low)
    char m_ac1f9bc[0x20];
    // src: GUESS (confidence: low)
    Place_004dea20* m_pkPlaces;
};

// src: GUESS (confidence: low)
void Host_004dc5a0::Draw()
{
    Box_004dea20 akBoxes[2];
    for (int i = 0; i < 2; ++i)
    {
        akBoxes[i].m_fLeft = m_akMin[i].x - 64.0f;
        akBoxes[i].m_fTop = m_akMin[i].y - 64.0f;
        akBoxes[i].m_fRight = m_akMax[i].x + 64.0f;
        akBoxes[i].m_fBottom = m_akMax[i].y + 64.0f;
    }
    m_kGroundJobs.Start(g_szCityRender_0095091c);
    const float fTime = m_fTime;
    m_kBuildingJobs.Start(g_szCityRender_00950928, fTime);
    m_f1f9a4 = m_f00008;
    m_f1f9a8 = m_f00004;
    unsigned int uiViews = m_uiViews;
    if (uiViews >= 2)
        uiViews = 2;
    unsigned int i;
    unsigned int uiEntries = m_kEntries.m_uiCount;
    for (i = 0; i < uiEntries; ++i)
    {
        if (!m_kEntries.IsUsed(i))
            continue;
        Entry_004dea20& kEntry = m_kEntries.Get(i);
        if (kEntry.m_pkModels->size() == 0 || !kEntry.m_bShown)
            continue;
        const unsigned int uiView = FindView_004dea20(akBoxes, kEntry.m_fX, kEntry.m_fY);
        if (uiView < uiViews)
        {
            m_kGroundJobs.m_pNextJob->m_pkEntry = &kEntry;
            m_kGroundJobs.m_pNextJob->m_iView = uiView;
            m_kGroundJobs.SubmitJob();
        }
        if (kEntry.m_iPlace != -1)
        {
            List_004dea20& kList = m_pkPlaces[*(volatile int*)&kEntry.m_iPlace].m_kBuildings;
            for (Iterator_004dea20 it = kList.begin(); it != kList.end(); ++it)
            {
                if (uiView < uiViews)
                {
                    m_kBuildingJobs.m_pNextJob->m_pkBuilding = &*it;
                    m_kBuildingJobs.m_pNextJob->m_iView = uiView;
                    m_kBuildingJobs.m_pNextJob->m_fScale = m_fScale;
                    m_kBuildingJobs.m_pNextJob->m_fTime = m_fTime;
                    m_kBuildingJobs.SubmitJob();
                }
            }
        }
    }
}
