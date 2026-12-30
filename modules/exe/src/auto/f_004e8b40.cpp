// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the model of a wonder: turns it, puts it at its place, gives it its opacity and starts its effects.
#include <vector>

// The place in the source that asks for memory; the exe keeps two copies of the text.
// src: EXE [0x009512ac]
extern const char g_szFile_009512ac[];  // ".\\App\\Graphics\\cvWonderVis.cpp"
// src: EXE [0x009512cc]
extern const char g_szFile_009512cc[];  // ".\\App\\Graphics\\cvWonderVis.cpp"
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct D3DXMATRIX_004e8b40
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            float _11, _12, _13, _14;  // src: GUESS (confidence: low)
            float _21, _22, _23, _24;  // src: GUESS (confidence: low)
            float _31, _32, _33, _34;  // src: GUESS (confidence: low)
            float _41, _42, _43, _44;  // src: GUESS (confidence: low)
        };
        float m[4][4];  // src: GUESS (confidence: low)
    };
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004e8b40* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004e8b40* pOut,
                                                             const D3DXMATRIX_004e8b40* pM1,
                                                                 const D3DXMATRIX_004e8b40* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004e8b40* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004e8b40* pOut, float x, float y, float z);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_004e8b40* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_004e8b40* pOut, float fAngle);
// src: SDK
__forceinline D3DXMATRIX_004e8b40* D3DXMatrixIdentity(D3DXMATRIX_004e8b40* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Bone_004e8b40
{
    D3DXMATRIX_004e8b40 m_kMatrix;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skeleton_004e8b40
{
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    std::vector<Bone_004e8b40> m_kBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_004e8b40
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    D3DXMATRIX_004e8b40 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MeshHost_004e8b40
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Mesh_004e8b40* m_pkMeshes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemberAddress_00787b70
{
public:
    // src: GUESS (confidence: low) [0x00850d90]
    int* GetMember();
};
// src: GUESS (confidence: low)
struct Materials_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline void Select(int iSet) { m_piCurrent = m_piSets + iSet; }
    int m_ai00[16];  // src: GUESS (confidence: low)
    int* m_piCurrent;  // src: GUESS (confidence: low)
    int* m_piSets;  // src: GUESS (confidence: low)
    int m_ai48[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class OwnerHolder_00850d00
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    OwnerHolder_00850d00();
    int m_ai00[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004e8dd0
{
    Skeleton_004e8b40* m_pkSkeleton;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    Materials_004e8b40 m_kMaterials;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline Vector_004e8b40() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlainVector_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline PlainVector_004e8b40() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline Pool_004e8b40() : m_uiFirstEmpty(0xfffffff), m_uiSize(0) {}
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    PlainVector_004e8b40 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Chain_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline Chain_004e8b40() : m_uiSize(0), m_uiFirst(0xfffffff), m_uiLast(0xfffffff) {}
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_004e8b40
{
    // src: GUESS (confidence: low)
    __forceinline Lists_004e8b40() {}
    Vector_004e8b40 m_kFirst;  // src: GUESS (confidence: low)
    PlainVector_004e8b40 m_kTextures;  // src: GUESS (confidence: low)
    Vector_004e8b40 m_kSecond;  // src: GUESS (confidence: low)
    Pool_004e8b40 m_kPool;  // src: GUESS (confidence: low)
    Chain_004e8b40 m_kChain;  // src: GUESS (confidence: low)
    Vector_004e8b40 m_kFourth;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Asset_004e8950;
// src: GUESS (confidence: low)
struct Order_008504c0;
// src: GUESS (confidence: low)
struct Holder_004e8950;
// src: GUESS (confidence: low)
class Models_004e8950
{
public:
    // src: GUESS (confidence: low) [0x004e8950]
    bool Create(const Asset_004e8950* pkAsset, Holder_004e8950& kHolder, unsigned char ucFlags, int iOwner,
                const Order_008504c0* pkOrder);
};
// src: GUESS (confidence: low)
class Buffer32_008d03c0
{
public:
    // src: GUESS (confidence: low) [0x00836460]
    void Fill(char cValue);
    char m_ac00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_008398f0;
// src: GUESS (confidence: low)
class Flags_008398f0
{
public:
    // src: GUESS (confidence: low) [0x008398f0]
    void Apply(Source_008398f0* pkSource, int iCount);
};
// src: GUESS (confidence: low)
class Effects_004e7b70
{
public:
    // src: GUESS (confidence: low) [0x004e7b70]
    void SetTime(unsigned char ucNode, float fTime, float fBlend);
};

// src: GUESS (confidence: low)
struct Vec3_004e8b40
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_004e8b40
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiOpacity;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    int m_iSet;  // src: GUESS (confidence: low)
    Vec3_004e8b40 m_kPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8b40]
    bool Create(const Place_004e8b40& kPlace, int iUnused1, const Asset_004e8950* pkAsset, int iUnused2, int iSetSize,
                int iOwner, const D3DXMATRIX_004e8b40* pkWorld, float fTime);
    // src: GUESS (confidence: low) [0x004e84c0]
    void RemoveFromScene();
    // src: GUESS (confidence: low) [0x004e8410]
    void Build();

    int m_ai00[2];  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    Place_004e8b40 m_kPlace;     // src: GUESS (confidence: low), +0x14
    int m_iOwner;                // src: GUESS (confidence: low), +0x34
    Model_004e8dd0* m_pModel;    // src: GUESS (confidence: low), +0x38
    Lists_004e8b40* m_pLists;    // src: GUESS (confidence: low), +0x3c
    Buffer32_008d03c0 m_kOpacity;  // src: GUESS (confidence: low), +0x40
    int m_ai60[12];  // src: GUESS (confidence: low)
    D3DXMATRIX_004e8b40 m_kWorld;  // src: GUESS (confidence: low), +0x90
};
// src: GUESS (confidence: low)
__forceinline void SetOpacity_004e8b40(Holder_004e8dd0* pkThis, unsigned char ucOpacity)
{
    pkThis->RemoveFromScene();
    pkThis->m_kPlace.m_uiOpacity = ucOpacity;
    pkThis->m_kOpacity.Fill(ucOpacity);
    ((Flags_008398f0*)&pkThis->m_kOpacity)->Apply((Source_008398f0*)&pkThis->m_pModel->m_kMaterials,
        pkThis->m_pModel->m_pkSkeleton->m_kBones.size());
    pkThis->Build();
}

bool Holder_004e8dd0::Create(const Place_004e8b40& kPlace, int iUnused1, const Asset_004e8950* pkAsset, int iUnused2,
                             int iSetSize, int iOwner, const D3DXMATRIX_004e8b40* pkWorld, float fTime)
{
    m_iOwner = iOwner;
    m_kPlace = kPlace;
    if (m_kPlace.m_iSet < 0 || m_kPlace.m_iSet >= 5)
        m_kPlace.m_iSet = 0;
    m_pModel = (Model_004e8dd0*)new (1, g_szFile_009512ac, 51, 55, 0) OwnerHolder_00850d00;
    m_pLists = new (1, g_szFile_009512cc, 52, 55, 0) Lists_004e8b40;
    m_f08 = kPlace.m_f0c;
    m_f0c = kPlace.m_fAngle;
    m_fTime = fTime;
    Models_004e8950 kModels;
    kModels.Create(pkAsset, *(Holder_004e8950*)m_pModel, 60, -1, 0);
    m_pModel->m_kMaterials.Select(m_kPlace.m_iSet * iSetSize);
    D3DXMATRIX_004e8b40 kMatrix;
    D3DXMATRIX_004e8b40 kStep;
    D3DXMatrixIdentity(&kMatrix);
    D3DXMatrixMultiply(&kMatrix, &kMatrix, D3DXMatrixRotationZ(&kStep, m_kPlace.m_fAngle));
    D3DXMatrixMultiply(&kMatrix, &kMatrix, D3DXMatrixTranslation(&kStep, m_kPlace.m_kPosition.x,
                                                                 m_kPlace.m_kPosition.y, m_kPlace.m_kPosition.z));
    ((MeshHost_004e8b40*)((MemberAddress_00787b70*)m_pModel)->GetMember())->m_pkMeshes->m_kPlace = kMatrix;
    D3DXMATRIX_004e8b40 kWorld;
    D3DXMatrixMultiply(&kWorld, &kMatrix, pkWorld);
    m_kWorld = kWorld;
    SetOpacity_004e8b40(this, m_kPlace.m_uiOpacity);
    ((Effects_004e7b70*)this)->SetTime(m_kPlace.m_uiOpacity, fTime, 1.0f);
    return true;
}
