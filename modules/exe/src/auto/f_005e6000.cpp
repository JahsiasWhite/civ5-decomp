// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Makes the buffers and the record of one mesh, and works out the rectangle its points lie in.
// src: GUESS (confidence: low)
struct Float16_005e6000
{
    // src: GUESS (confidence: low)
    operator float() const;
    // src: GUESS (confidence: low)
    unsigned short m_us;
};
// src: GUESS (confidence: low) [0x0080e77e]
extern "C" float* __stdcall D3DXFloat16To32Array(float* pfOut, const Float16_005e6000* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
inline Float16_005e6000::operator float() const
{
    float f;
    D3DXFloat16To32Array(&f, this, 1);
    return f;
}
// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_ui0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    unsigned short m_us18;
    // src: GUESS (confidence: low)
    char m_ac1a[0x32];
    // src: GUESS (confidence: low)
    short m_s4c;
    // src: GUESS (confidence: low)
    char m_ac4e[0x2e];
    // src: GUESS (confidence: low)
    bool m_b7c;
    // src: GUESS (confidence: low)
    char m_c7d;
    // src: GUESS (confidence: low)
    bool m_b7e;
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateFilledVertexBuffer(int iFormat, unsigned int uiSize, const void* pData, int i4, int i5);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateFilledIndexBuffer(int iFormat, int iSize, const void* pData, int i4, int i5);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
struct Point_005e6000
{
    // src: GUESS (confidence: low)
    Float16_005e6000 m_akPlace[2];
    // src: GUESS (confidence: low)
    int m_ai04[2];
};
// src: GUESS (confidence: low)
struct Vector2_005e6000
{
    // src: GUESS (confidence: low)
    Vector2_005e6000(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Rectangle_005e6000
{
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
struct Mesh_005e6000
{
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;
    // src: GUESS (confidence: low)
    int m_iPoints;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    unsigned int m_uiBefore;
    // src: GUESS (confidence: low)
    unsigned int m_uiRest;
    // src: GUESS (confidence: low)
    Rectangle_005e6000 m_kArea;
};
// src: GUESS (confidence: low)
class Waves_005e8640
{
public:
    // src: GUESS (confidence: low) [0x005e6000]
    void CreateMesh(unsigned int uiPlace, int iMesh, const Point_005e6000* pkPoints, const void* pIndices,
                    unsigned int uiPoints, unsigned int uiIndices);

    // src: GUESS (confidence: low)
    char m_ac00[0x54];
    // src: GUESS (confidence: low)
    Mesh_005e6000* m_pkMeshes;
    // src: GUESS (confidence: low)
    char m_ac58[0x10];
    // src: GUESS (confidence: low)
    unsigned short m_us68;
};

// src: GUESS (confidence: low) [0x005e6000]
void Waves_005e8640::CreateMesh(unsigned int uiPlace, int iMesh, const Point_005e6000* pkPoints, const void* pIndices,
                                unsigned int uiPoints, unsigned int uiIndices)
{
    m_pkMeshes[iMesh].m_uiRest = uiPlace % 248;
    if (m_pkMeshes[iMesh].m_uiRest == 0)
        m_pkMeshes[iMesh].m_uiRest = 248;
    m_pkMeshes[iMesh].m_uiBefore = uiPlace - m_pkMeshes[iMesh].m_uiRest;
    m_pkMeshes[iMesh].m_iPoints = g_pkTextures_0044d0f0->CreateFilledVertexBuffer(25, 0x1170, pkPoints, 0, 0);
    m_pkMeshes[iMesh].m_iIndices = g_pkTextures_0044d0f0->CreateFilledIndexBuffer(0, 0x2e80, pIndices, 0, 0);
    UnkRecord80_0313de88* pkRecord;
    ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord(&pkRecord, &m_pkMeshes[iMesh].m_uiHandle, 0x5c);
    pkRecord->m_b7e = true;
    pkRecord->m_b7c = true;
    pkRecord->m_s4c = 3;
    pkRecord->m_us18 = m_us68;
    pkRecord->m_i14 = 0;
    pkRecord->m_i04 = m_pkMeshes[iMesh].m_iIndices;
    pkRecord->m_i08 = m_pkMeshes[iMesh].m_iPoints;
    pkRecord->m_ui0c = uiIndices / 3;
    pkRecord->m_i10 = 0;
    Rectangle_005e6000& kArea = m_pkMeshes[iMesh].m_kArea;
    kArea.m_fLeft = pkPoints[0].m_akPlace[0];
    kArea.m_fTop = pkPoints[0].m_akPlace[1];
    kArea.m_fRight = pkPoints[0].m_akPlace[0];
    kArea.m_fBottom = pkPoints[0].m_akPlace[1];
    for (unsigned int ui = 1; ui < uiPoints; ++ui)
    {
        const Vector2_005e6000 k(pkPoints[ui].m_akPlace[0], pkPoints[ui].m_akPlace[1]);
        kArea.m_fLeft = k.x > kArea.m_fLeft ? kArea.m_fLeft : k.x;
        kArea.m_fTop = k.y > kArea.m_fTop ? kArea.m_fTop : k.y;
        kArea.m_fRight = kArea.m_fRight > k.x ? kArea.m_fRight : k.x;
        kArea.m_fBottom = kArea.m_fBottom > k.y ? kArea.m_fBottom : k.y;
    }
}
