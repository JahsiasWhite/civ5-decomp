// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Draws the landmarks of the world: every landmark that is shown and lies in a view gets a job of the model
// pipeline.
// c5d-review: m_nodes is volatile; with a plain pointer only the order of two registers in one address differs.

// src: GUESS (confidence: low)
struct Landmark_005c9880
{
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac029[0x470 - 0x29];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    char m_ac478[0x4a8 - 0x478];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListNode_005c8500
{
    int m_next;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Landmark_005c9880 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LinkedArray_005c8500
{
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    ListNode_005c8500* volatile m_nodes;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_head;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LinkedArrayIter_005c8500
{
    // src: GUESS (confidence: low)
    __forceinline LinkedArrayIter_005c8500(LinkedArray_005c8500* pkList) : m_list(pkList), m_index(pkList->m_head) {}
    // src: GUESS (confidence: low)
    __forceinline LinkedArrayIter_005c8500(LinkedArray_005c8500* pkList, int iAt) : m_list(pkList), m_index(iAt) {}

    // src: GUESS (confidence: low)
    __forceinline bool IsEnd() const { return m_index == 0xfffffff; }

    // src: GUESS (confidence: low)
    __forceinline Landmark_005c9880& operator*() const { return m_list->m_nodes[m_index].m_kItem; }
    // src: GUESS (confidence: low) [0x005c8500]
    LinkedArrayIter_005c8500& operator++();
    LinkedArray_005c8500* m_list;  // src: GUESS (confidence: low)
    int m_index;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Frame_005c8d80
{
public:
    // src: GUESS (confidence: low) [0x005c8d80]
    void Begin(int iUnused);
};
// src: GUESS (confidence: low)
class ModelJobs_005c8000
{
public:
    // src: GUESS (confidence: low) [0x005c8000]
    void SubmitJob();
};
// src: GUESS (confidence: low)
struct Scene_005c9880
{
    char m_ac000[0x228];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    char m_ac22c[0x23c - 0x22c];  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Job_005c9880
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Landmark_005c9880* m_pkModel;  // src: GUESS (confidence: low)
    int m_iPane;  // src: GUESS (confidence: low)
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scenes_005ca8f0
{
    // src: GUESS (confidence: low)
    __forceinline void Start(const char* szName, float fEnd)
    {
        ((Frame_005c8d80*)this)->Begin((int)szName);
        for (unsigned int i = 0; i < m_uiScenes; ++i)
        {
            m_akScenes[i].m_fScale = 1.0f;
            m_akScenes[i].m_fEnd = fEnd;
        }
        m_pkNext = m_akJobs;
    }

    // src: GUESS (confidence: low)
    __forceinline void Submit() { ((ModelJobs_005c8000*)this)->SubmitJob(); }
    unsigned int m_uiScenes;  // src: GUESS (confidence: low)
    char m_ac0004[0x2b0 - 4];  // src: GUESS (confidence: low)
    Scene_005c9880 m_akScenes[16];  // src: GUESS (confidence: low)
    char m_ac26b0[4];  // src: GUESS (confidence: low)
    Job_005c9880* m_pkNext;  // src: GUESS (confidence: low)
    Job_005c9880 m_akJobs[0x800];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c36950]
extern Scenes_005ca8f0* g_pScenes_005ca8f0;
// src: GUESS (confidence: low)
struct Vec3_005c9880
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Box_005c9880
{
    // src: GUESS (confidence: low)
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Views_005c9880
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(float fX, float fY) const
    {
        for (unsigned int i = 0; i < 2; ++i)
        {
            if (fX > m_akBoxes[i].m_fMinX && fY > m_akBoxes[i].m_fMinY && m_akBoxes[i].m_fMaxX > fX &&
                m_akBoxes[i].m_fMaxY > fY)
                return i;
        }
        return 0xffffffff;
    }
    Box_005c9880 m_akBoxes[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_005ca0f0
{
private:
    // src: GUESS (confidence: low) [0x005c9880]
    void CloseInner();

    char m_ac000[0x82c];  // src: GUESS (confidence: low)
    Vec3_005c9880 m_akMin[4];  // src: GUESS (confidence: low)
    Vec3_005c9880 m_akMax[4];  // src: GUESS (confidence: low)
    char m_ac88c[0x90c - 0x88c];  // src: GUESS (confidence: low)
    unsigned int m_uiViews;  // src: GUESS (confidence: low)
    char m_ac910[0xb18 - 0x910];  // src: GUESS (confidence: low)
    LinkedArray_005c8500 m_kLandmarks;  // src: GUESS (confidence: low)
    char m_acb34[0xc2c - 0xb34];  // src: GUESS (confidence: low)
    Scenes_005ca8f0 m_kScenes;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    char m_acGap[0x19324 - 0xc2c - sizeof(Scenes_005ca8f0)];
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
};

void World_005ca0f0::CloseInner()
{
    Views_005c9880 kViews;
    kViews.m_akBoxes[0].m_fMinX = m_akMin[0].x - 64.0f;
    kViews.m_akBoxes[0].m_fMinY = m_akMin[0].y - 64.0f;
    kViews.m_akBoxes[0].m_fMaxX = m_akMax[0].x + 64.0f;
    kViews.m_akBoxes[0].m_fMaxY = m_akMax[0].y + 64.0f;
    kViews.m_akBoxes[1].m_fMinX = m_akMin[1].x - 64.0f;
    kViews.m_akBoxes[1].m_fMinY = m_akMin[1].y - 64.0f;
    kViews.m_akBoxes[1].m_fMaxX = m_akMax[1].x + 64.0f;
    kViews.m_akBoxes[1].m_fMaxY = m_akMax[1].y + 64.0f;
    LinkedArray_005c8500* const pkList = &m_kLandmarks;
    int iAt = pkList->m_head;
    LinkedArrayIter_005c8500 it(pkList, iAt);
    unsigned int uiViews = m_uiViews;
    if (uiViews >= 2)
        uiViews = 2;
    m_kScenes.Start("Render Landmarks", m_fEnd);
    g_pScenes_005ca8f0 = &m_kScenes;
    int iMode = 0;
    for (; iAt != 0xfffffff; iAt = it.m_index)
    {
        Landmark_005c9880& kLandmark = it.m_list->m_nodes[iAt].m_kItem;
        if ((kLandmark.m_ucFlags & 0x40) && (kLandmark.m_ucFlags & 3))
        {
            const unsigned int uiView = kViews.Find(kLandmark.m_fX, kLandmark.m_fY);
            if (uiView < uiViews)
            {
                m_kScenes.m_pkNext->m_pkModel = &kLandmark;
                m_kScenes.m_pkNext->m_iPane = uiView;
                m_kScenes.m_pkNext->m_fStart = m_fStart;
                m_kScenes.m_pkNext->m_fEnd = m_fEnd;
                m_kScenes.m_pkNext->m_f20 = 0.0f;
                m_kScenes.m_pkNext->m_fScale = 1.0f;
                m_kScenes.m_pkNext->m_iMode = iMode++;
                m_kScenes.Submit();
            }
        }
        ++it;
    }
}
