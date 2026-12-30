// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the pictures of the next few cells of the ground, at most four a frame, and tells how much is done.
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
class Queue_00532a60;
// src: GUESS (confidence: low)
class Overlay_00532a60
{
public:
    // src: GUESS (confidence: low) [0x005324b0]
    void SetView(const Matrix_00532a60* a, const Matrix_00532a60* b, const Matrix_00532a60* c,
                 const Matrix_00532a60* d, const Matrix_00532a60* e, float f, Queue_00532a60* pkQueue);
};
// src: GUESS (confidence: low)
class Text_00531e70
{
public:
    // src: GUESS (confidence: low) [0x00531e70]
    void WriteConstants();
};
// src: GUESS (confidence: low)
class Unk_00530f00
{
public:
    // src: GUESS (confidence: low) [0x00530f00]
    void Refresh();
};
// src: GUESS (confidence: low)
class Batch_00530f80
{
public:
    // src: GUESS (confidence: low) [0x00530f80]
    void Unlock();
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    // src: GUESS (confidence: low)
    int m_i0;
};
// src: GUESS (confidence: low)
class IntValue_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0049ce50();
    // src: GUESS (confidence: low) [0x00468f80]
    ~IntValue_0049ce50();

    // src: GUESS (confidence: low)
    int m_i0;
};
// src: GUESS (confidence: low)
class Shadow_00536b00
{
public:
    // src: GUESS (confidence: low) [0x00536b00]
    bool GetPictures();
};
// src: GUESS (confidence: low)
class TerrainCell_005390b0
{
public:
    // src: GUESS (confidence: low) [0x005390b0]
    void StartBuild(FJobSetImpl* pkJobs);
};
// src: GUESS (confidence: low)
class Banner_0053bbf0
{
public:
    // src: GUESS (confidence: low) [0x0053bbf0]
    void ApplyState(int iState, int iKind);
};
// src: GUESS (confidence: low)
struct Cell_00534a30
{
    // src: GUESS (confidence: low)
    char m_ac000[0x314];
    // src: GUESS (confidence: low)
    int m_iBuilt;
};
// src: GUESS (confidence: low)
struct Textures_00534a30
{
    // src: GUESS (confidence: low)
    char m_ac00000[0x33f74];
    // src: GUESS (confidence: low)
    int m_iState;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00534a30* g_pkTextures_00534a30;
// src: GUESS (confidence: low) [0x00533a90]
void* AllocTrace_00533a90();
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_float_009f72f4;
// src: GUESS (confidence: low)
__forceinline void SetIdentity_00534a30(Matrix_00532a60& k)
{
    k.m[0][1] = k.m[0][2] = k.m[0][3] = k.m[1][0] = k.m[1][2] = k.m[1][3] = k.m[2][0] = k.m[2][1] = k.m[2][3] = k.m[3][0] = k.m[3][1] = k.m[3][2] = 0.0f;
    k.m[0][0] = k.m[1][1] = k.m[2][2] = k.m[3][3] = g_float_009f72f4;
}
// src: GUESS (confidence: low)
class Ground_00534a30
{
public:
    // src: GUESS (confidence: low) [0x00534a30]
    void BuildPictures(int iKind);

    // src: GUESS (confidence: low)
    char m_ac0000[0x1ae4];
    // src: GUESS (confidence: low)
    Cell_00534a30** m_apkCells;
    // src: GUESS (confidence: low)
    char m_ac1ae8[0x834];
    // src: GUESS (confidence: low)
    unsigned int m_uiCells;
    // src: GUESS (confidence: low)
    unsigned int m_uiDone;
    // src: GUESS (confidence: low)
    int m_ai2324[3];
    // src: GUESS (confidence: low)
    unsigned int m_uiBuilt;
    // src: GUESS (confidence: low)
    int m_ai2334[7];
    // src: GUESS (confidence: low)
    int m_iReady;
};

// src: GUESS (confidence: low)
void Ground_00534a30::BuildPictures(int iKind)
{
    unsigned int& uiDone = m_uiDone;
    if (uiDone == 0 && m_uiCells == 0)
    {
        *(float*)AllocTrace_00533a90() = 1.0f;
        m_iReady = 1;
        return;
    }
    unsigned int& uiCells = m_uiCells;
    if (uiDone == uiCells)
    {
        m_iReady = 1;
        return;
    }
    Matrix_00532a60 kIdentity;
    SetIdentity_00534a30(kIdentity);
    ((Text_00531e70*)this)->WriteConstants();
    ((Overlay_00532a60*)this)->SetView(&kIdentity, &kIdentity, &kIdentity, &kIdentity, &kIdentity, 0.0f, 0);
    m_uiBuilt = 0;
    IntValue_0049ce50 kJobs;
    ((Unk_00530f00*)this)->Refresh();
    if (uiDone < uiCells)
    while (m_uiBuilt < 4 && uiDone < uiCells)
    {
        if (((Shadow_00536b00*)m_apkCells[uiDone])->GetPictures())
        {
            m_apkCells[uiDone]->m_iBuilt = 1;
            ((TerrainCell_005390b0*)m_apkCells[uiDone])->StartBuild((FJobSetImpl*)&kJobs);
            ((FJobSetImpl&)kJobs).Wait();
            ((Banner_0053bbf0*)m_apkCells[uiDone])->ApplyState(g_pkTextures_00534a30->m_iState, iKind);
            ++uiDone;
            ++m_uiBuilt;
        }
        else
        {
            uiDone = uiCells;
            break;
        }
    }
    ((Batch_00530f80*)this)->Unlock();
    float* pfTrace = (float*)AllocTrace_00533a90();
    *pfTrace = (float)uiDone / (float)uiCells;
}
