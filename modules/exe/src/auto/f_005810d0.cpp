// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Prepares the pictures that hold the light on skin for a new size: the view, the square that is drawn over them, and a
// record for blurring each way.

// src: GUESS (confidence: low)
struct Vector3_005810d0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_005810d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vector2_005810d0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_005810d0(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Vertex_005810d0
{
    Vector3_005810d0 m_kPlace;   // src: GUESS (confidence: low)
    Vector3_005810d0 m_kSecond;  // src: GUESS (confidence: low)
    Vector2_005810d0 m_kPicture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Params_00821c40
{
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    float m_fNear;  // src: GUESS (confidence: low)
    float m_fFar;  // src: GUESS (confidence: low)
};
// The render record as the record builders fill it.
// src: GUESS (confidence: low)
struct Record_005810d0
{
    short m_sType;             // +0x00, src: GUESS (confidence: low)
    short m_s02;
    int m_i04;                 // +0x04, src: GUESS (confidence: low)
    int m_i08;                 // +0x08, src: GUESS (confidence: low)
    int m_i0c;                 // +0x0c, src: GUESS (confidence: low)
    int m_ai10[2];
    short m_asTexture[26];     // +0x18, src: GUESS (confidence: low)
    short m_asSampler[16];     // +0x4c, src: GUESS (confidence: low)
    char m_ac6c[0x10];
    unsigned char m_uc7c;      // +0x7c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00821be0]
    int AddView(const Params_00821c40* pkParams);
    // src: GUESS (confidence: low) [0x00821c40]
    void SetView_005810d0(int iView, const Params_00821c40* pkParams);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iKind, int iVertices, int iA, int iB);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iWhat);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord_005810d0(Record_005810d0** ppkRecord, int* piHandle, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;

// src: GUESS (confidence: low)
class Renderer_00583450
{
public:
    // src: GUESS (confidence: low) [0x005810d0]
    void MakeBuffers(int iSize);

private:
    char m_ac0000[0x44];
    int m_iBox;            // +0x0044, src: GUESS (confidence: low)
    char m_ac0048[8];
    int m_iPlane;          // +0x0050, src: GUESS (confidence: low)
    int m_iFirstPicture;   // +0x0054, src: GUESS (confidence: low)
    int m_iSecondPicture;  // +0x0058, src: GUESS (confidence: low)
    int m_i005c;
    int m_iMask;           // +0x0060, src: GUESS (confidence: low)
    int m_iFirstRecord;    // +0x0064, src: GUESS (confidence: low)
    int m_iSecondRecord;   // +0x0068, src: GUESS (confidence: low)
    char m_ac006c[0x5f5c];
    int m_iSkinView;       // +0x5fc8, src: GUESS (confidence: low)
};

void Renderer_00583450::MakeBuffers(int iSize)
{
    Params_00821c40 kParams;
    kParams.m_fNear = 0.0f;
    kParams.m_fFar = 1.0f;
    kParams.m_fWidth = kParams.m_fHeight = (float)(unsigned int)iSize;
    kParams.m_fLeft = 0.0f;
    kParams.m_fTop = 0.0f;
    if (m_iSkinView == 0)
        m_iSkinView = g_pkTextures_0044d0f0->AddView(&kParams);
    else
        g_pkTextures_0044d0f0->SetView_005810d0(m_iSkinView, &kParams);
    if (m_iBox)
        g_kVertexBuffers_02ea5140.Release(m_iBox);
    m_iBox = g_pkTextures_0044d0f0->CreateVertexBuffer(1, 4, 0, 0);
    Vertex_005810d0* pkVertices = (Vertex_005810d0*)g_pkTextures_0044d0f0->LockVertexBuffer(m_iBox, 0);
    pkVertices[0].m_kPlace = Vector3_005810d0(1.0f, 1.0f, 0.0f);
    pkVertices[0].m_kPicture = Vector2_005810d0(1.0f, 0.0f);
    pkVertices[1].m_kPlace = Vector3_005810d0(-1.0f, 1.0f, 0.0f);
    pkVertices[1].m_kPicture = Vector2_005810d0(0.0f, 0.0f);
    pkVertices[2].m_kPlace = Vector3_005810d0(1.0f, -1.0f, 0.0f);
    pkVertices[2].m_kPicture = Vector2_005810d0(1.0f, 1.0f);
    pkVertices[3].m_kPlace = Vector3_005810d0(-1.0f, -1.0f, 0.0f);
    pkVertices[3].m_kPicture = Vector2_005810d0(0.0f, 1.0f);
    pkVertices[0].m_kSecond = Vector3_005810d0(1.0f, 1.0f, 0.0f);
    pkVertices[1].m_kSecond = Vector3_005810d0(-1.0f, 1.0f, 0.0f);
    pkVertices[2].m_kSecond = Vector3_005810d0(1.0f, -1.0f, 0.0f);
    pkVertices[3].m_kSecond = Vector3_005810d0(-1.0f, -1.0f, 0.0f);
    g_pkTextures_0044d0f0->UnlockVertexBuffer(m_iBox, 0, 0);
    Record_005810d0* pkRecord;
    g_pkTextures_0044d0f0->AcquireRecord_005810d0(&pkRecord, &m_iFirstRecord, 0x20);
    pkRecord->m_i0c = 2;
    pkRecord->m_i04 = m_iPlane;
    pkRecord->m_i08 = m_iBox;
    pkRecord->m_uc7c = 2;
    pkRecord->m_asTexture[0] = (short)m_iFirstPicture;
    pkRecord->m_asSampler[0] = 0;
    pkRecord->m_asTexture[1] = (short)m_iMask;
    pkRecord->m_asSampler[1] = 0;
    pkRecord->m_sType = 0x20;
    g_pkTextures_0044d0f0->AcquireRecord_005810d0(&pkRecord, &m_iSecondRecord, 0x20);
    pkRecord->m_i0c = 2;
    pkRecord->m_i04 = m_iPlane;
    pkRecord->m_i08 = m_iBox;
    pkRecord->m_uc7c = 2;
    pkRecord->m_asTexture[0] = (short)m_iSecondPicture;
    pkRecord->m_asSampler[0] = 0;
    pkRecord->m_asTexture[1] = (short)m_iMask;
    pkRecord->m_asSampler[1] = 0;
    pkRecord->m_sType = 0x20;
}
