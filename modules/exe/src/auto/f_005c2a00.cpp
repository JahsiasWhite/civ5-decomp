// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Draws the way of a move: the parts of the way that lie in one of the views, and the ray of light at its end.

// src: GUESS (confidence: low)
struct Matrix_005c2a00
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Program_005c1af0;
// src: GUESS (confidence: low)
struct Item_005c1af0
{
    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008cd4f0
{
public:
    // src: GUESS (confidence: low) [0x00833570]
    void Reset();
};
// src: GUESS (confidence: low)
class Sender_005c1af0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Sender_005c1af0() {}
    // src: GUESS (confidence: low)
    __forceinline void Start(Host_008cd4f0* pkBuffer, const char* szName, float fNear, float fFar)
    {
        m_pkBuffer = pkBuffer;
        m_szName = szName;
        m_f08 = fNear;
        m_f0C = fFar;
        m_pkBuffer->Reset();
    }
    // src: GUESS (confidence: low) [0x005c1af0]
    void Send(const unsigned int* puiIds, const Program_005c1af0* pkPrograms, const Item_005c1af0* pkItems,
              unsigned int uiItems, const char* pcData);
    Host_008cd4f0* m_pkBuffer;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_005c2a00
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_pkEnd - m_pkBegin; }
    const Item_005c1af0* m_pkBegin;  // src: GUESS (confidence: low)
    const Item_005c1af0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    char* m_pcNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005c2a00
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Matrix_005c2a00 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x00850d90]
    Mesh_004f5b80* GetMesh();
    int m_ai00[6];  // src: GUESS (confidence: low)
    Node_005c2a00* m_pkRoot;  // src: GUESS (confidence: low)
    int m_ai1c[5];  // src: GUESS (confidence: low)
    const Item_005c1af0* m_pkItems;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    const Program_005c1af0* m_pkPrograms;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    const char* m_pcData;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    const unsigned int* m_puiIds;  // src: GUESS (confidence: low)
    int m_ai54[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low) [0x05df4898]
extern char g_acSecond_05df4898[];
// src: GUESS (confidence: low) [0x05df4918]
extern char g_acThird_05df4918[];
// src: GUESS (confidence: low)
struct Part_005047c0
{
    Part_005047c0(int iA, int iB, int iC);  // src: GUESS (confidence: low) [0x0084b2d0]
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Animator_004f5b80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Animator_004f5b80()
        : m_fTime(0.0f), m_kBlend((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918) {}
    void Update(Model_004f5b80* pkModel);  // src: GUESS (confidence: low) [0x004f5b80]
    int m_ai000[0x80];  // src: GUESS (confidence: low)
    int m_i200;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i208;  // src: GUESS (confidence: low)
    Part_005047c0 m_kBlend;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005c2a00
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Box_005c2a00
{
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Views_005c2a00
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
    Box_005c2a00 m_akBoxes[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ray_005c2a00
{
    short m_sKind;  // src: GUESS (confidence: low)
    Matrix_005c2a00 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c2d60
{
public:
    // src: GUESS (confidence: low) [0x005c2a00]
    void Update_005c2a00();

private:
    int m_ai00[19];  // src: GUESS (confidence: low)
    Host_008cd4f0* m_apkBuffers[2];  // src: GUESS (confidence: low)
    int m_ai54[2];  // src: GUESS (confidence: low)
    Host_008cd4f0* m_pkBuffer;  // src: GUESS (confidence: low)
    char m_ac60[0x794 - 0x60];  // src: GUESS (confidence: low)
    Vec3_005c2a00 m_akMin[4];  // src: GUESS (confidence: low)
    Vec3_005c2a00 m_akMax[4];  // src: GUESS (confidence: low)
    char m_ac7f4[0x874 - 0x7f4];  // src: GUESS (confidence: low)
    unsigned int m_uiViews;  // src: GUESS (confidence: low)
    char m_ac878[0x940 - 0x878];  // src: GUESS (confidence: low)
    Model_004f5b80 m_akModels[18];  // src: GUESS (confidence: low)
    char m_ac1000[0x900];  // src: GUESS (confidence: low)
    Ray_005c2a00 m_akParts[256];  // src: GUESS (confidence: low)
    char m_ac5d00[0x5e84 - 0x5d00];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fFar;  // src: GUESS (confidence: low)
    int m_i5e90;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_ac5e95[0x5ea4 - 0x5e95];  // src: GUESS (confidence: low)
    const unsigned int* m_puiIds;  // src: GUESS (confidence: low)
    int m_ai5ea8[2];  // src: GUESS (confidence: low)
    const Program_005c1af0* m_pkPrograms;  // src: GUESS (confidence: low)
    int m_ai5eb4[3];  // src: GUESS (confidence: low)
    Items_005c2a00 m_kItems;  // src: GUESS (confidence: low)
    int m_ai5ec8[10];  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    int m_ai5ef4[11];  // src: GUESS (confidence: low)
    bool m_bRay;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    unsigned int m_uiRayView;  // src: GUESS (confidence: low)
};

void Object_005c2d60::Update_005c2a00()
{
    Sender_005c1af0 akSenders[2];
    for (int i = 0; i < 2; ++i)
        akSenders[i].Start(m_apkBuffers[i], "Draw Movement Path", m_fFar / m_fScale, m_fFar);

    Views_005c2a00 kViews;
    kViews.m_akBoxes[0].m_fMinX = m_akMin[0].x - 64.0f;
    kViews.m_akBoxes[0].m_fMinY = m_akMin[0].y - 64.0f;
    kViews.m_akBoxes[0].m_fMaxX = m_akMax[0].x + 64.0f;
    kViews.m_akBoxes[0].m_fMaxY = m_akMax[0].y + 64.0f;
    kViews.m_akBoxes[1].m_fMinX = m_akMin[1].x - 64.0f;
    kViews.m_akBoxes[1].m_fMinY = m_akMin[1].y - 64.0f;
    kViews.m_akBoxes[1].m_fMaxX = m_akMax[1].x + 64.0f;
    kViews.m_akBoxes[1].m_fMaxY = m_akMax[1].y + 64.0f;
    unsigned int uiViews = m_uiViews;
    if (uiViews >= 2)
        uiViews = 2;

    if (m_uiParts > 0)
    {
        Animator_004f5b80 kAnimator;
        kAnimator.m_fTime = m_fTime;
        for (unsigned int i = 0; i < m_uiParts; ++i)
        {
            Model_004f5b80& kModel = m_akModels[m_akParts[i].m_sKind];
            kModel.m_pkRoot->m_kPlace = m_akParts[i].m_kPlace;
            kAnimator.Update(&kModel);
            const Matrix_005c2a00& kPlace = ((Node_005c2a00*)kModel.GetMesh()->m_pcNodes)->m_kPlace;
            const unsigned int uiView = kViews.Find(kPlace.m[3][0], kPlace.m[3][1]);
            if (uiView < uiViews)
                akSenders[uiView].Send(kModel.m_puiIds, kModel.m_pkPrograms, kModel.m_pkItems, kModel.m_uiItems,
                                       kModel.m_pcData);
        }
    }
    if (m_bRay)
    {
        const Vec3_005c2a00& kPlace = *(const Vec3_005c2a00*)&m_pcData[0x30];
        m_uiRayView = kViews.Find(kPlace.x, kPlace.y);
        if (m_uiRayView < uiViews)
        {
            akSenders[0].Start(m_pkBuffer, "Draw God Ray", m_fFar / m_fScale, m_fFar);
            akSenders[0].Send(m_puiIds, m_pkPrograms, m_kItems.m_pkBegin, m_kItems.GetSize(), m_pcData);
        }
    }
    m_bReady = false;
}
