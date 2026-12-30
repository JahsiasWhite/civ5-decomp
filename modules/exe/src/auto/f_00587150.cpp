// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Queues the drawing of one of a texture's pieces: its measures as shader values, and a small mesh if it has pictures. Keeps the
// largest piece's size for later.
// src: GUESS (confidence: low)
template <class T> __forceinline T Greatest_00587150(T a, T b)
{
    return a <= b ? b : a;
}
// src: GUESS (confidence: low)
struct Piece_00587150
{
    // src: GUESS (confidence: low)
    unsigned int m_ui00;
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_ui0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    unsigned int m_ui14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    unsigned int m_ui1c;
    // src: GUESS (confidence: low)
    unsigned int m_ui20;
    // src: GUESS (confidence: low)
    unsigned int m_ui24;
    // src: GUESS (confidence: low)
    unsigned int m_ui28;
    // src: GUESS (confidence: low)
    unsigned int m_ui2c;
    // src: GUESS (confidence: low)
    unsigned int m_ui30;
    // src: GUESS (confidence: low)
    unsigned int m_ui34;
};
// src: GUESS (confidence: low)
struct __declspec(align(16)) Elem_005863d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiMesh;
    // src: GUESS (confidence: low)
    const Piece_00587150* m_pkPiece;
    // src: GUESS (confidence: low)
    int m_ai14[3];
    // src: GUESS (confidence: low)
    float m_afValues[29];
    // src: GUESS (confidence: low)
    int m_ai94[3];
};
// src: GUESS (confidence: low)
struct Mesh_00587150
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    int m_ai10[2];
    // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];
    // src: GUESS (confidence: low)
    unsigned short m_us4c;
    // src: GUESS (confidence: low)
    char m_ac4e[0x7c - 0x4e];
    // src: GUESS (confidence: low)
    unsigned char m_uc7c;
    // src: GUESS (confidence: low)
    char m_c7d;
    // src: GUESS (confidence: low)
    unsigned char m_uc7e;
};
// src: GUESS (confidence: low)
class Renderer_00587150
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_00587150** ppkMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00587150* g_pkRenderer_00587150;
// src: GUESS (confidence: low)
class Queue_00587150
{
public:
    // src: GUESS (confidence: low) [0x00586d20]
    unsigned int push_back(const Elem_005863d0& kElem);

    // src: GUESS (confidence: low)
    char m_ac00[0xc];
};
// src: GUESS (confidence: low)
class Binder_00587150
{
public:
    // src: GUESS (confidence: low) [0x00587150]
    void Add(int iTarget, int i04, int iFirst, int i08, int iSecond, const Piece_00587150* pkPiece);

    // src: GUESS (confidence: low)
    char m_ac000[0x858];
    // src: GUESS (confidence: low)
    Queue_00587150 m_kQueue;
    // src: GUESS (confidence: low)
    unsigned int m_uiLargest;
};

// src: GUESS (confidence: low)
void Binder_00587150::Add(int iTarget, int i04, int iFirst, int i08, int iSecond, const Piece_00587150* pkPiece)
{
    Elem_005863d0 kElem;
    kElem.m_i00 = iTarget;
    kElem.m_i04 = i04;
    kElem.m_i08 = i08;
    kElem.m_pkPiece = pkPiece;
    kElem.m_uiMesh = 0;
    m_uiLargest = Greatest_00587150(m_uiLargest, pkPiece->m_uiWidth * pkPiece->m_uiHeight);
    kElem.m_afValues[0] = (float)pkPiece->m_uiWidth;
    kElem.m_afValues[1] = (float)pkPiece->m_uiHeight;
    kElem.m_afValues[2] = (float)pkPiece->m_ui0c;
    kElem.m_afValues[3] = (float)pkPiece->m_ui14;
    kElem.m_afValues[4] = (float)pkPiece->m_ui1c;
    kElem.m_afValues[5] = (float)pkPiece->m_ui20;
    kElem.m_afValues[6] = (float)pkPiece->m_ui24;
    kElem.m_afValues[7] = (float)pkPiece->m_ui28;
    kElem.m_afValues[8] = (float)pkPiece->m_ui00;
    kElem.m_afValues[12] = (float)pkPiece->m_i10;
    kElem.m_afValues[16] = (float)pkPiece->m_ui34;
    kElem.m_afValues[20] = (float)pkPiece->m_ui2c;
    kElem.m_afValues[24] = (float)pkPiece->m_ui30;
    kElem.m_afValues[28] = 0.0f;
    if (iSecond && iFirst)
    {
        Mesh_00587150* pkMesh;
        g_pkRenderer_00587150->CreateMesh(&pkMesh, &kElem.m_uiMesh, 0x3f);
        pkMesh->m_iTriangles = 2;
        pkMesh->m_i04 = 1;
        pkMesh->m_i08 = 1;
        pkMesh->m_uc7c = 2;
        pkMesh->m_ausTextures[0] = (unsigned short)iFirst;
        pkMesh->m_ausTextures[1] = (unsigned short)iSecond;
        pkMesh->m_uc7e = 1;
        pkMesh->m_us4c = 9;
    }
    m_kQueue.push_back(kElem);
}
