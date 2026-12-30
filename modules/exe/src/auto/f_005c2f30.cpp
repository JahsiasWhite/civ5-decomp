// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads what shows the way of a move: the eighteen models of its parts and the rays of light, picks the pictures that the
// rays change between, and makes a copy of each part that stands still at the origin.

#include <stdio.h>
#include <vector>

// What vector<int> does for a place past its end; it is compiled elsewhere.
// src: LIB [0x007ddf20]
template <> void std::vector<int>::_Xran();

// Texts that the exe holds a copy of for every use.
// src: EXE [0x00962450]
extern const char g_szText_00962450[];  // "assets/Effects/Level_Up/FXM_God_Ray.fxsxml"
// src: EXE [0x0096247c]
extern const char g_szText_0096247c[];  // "assets/Effects/Level_Up/FXM_God_Ray.fxsxml"
// src: EXE [0x009624a8]
extern const char g_szText_009624a8[];  // "assets/Effects/Level_Up/FXM_God_Ray.fxsxml"
// src: EXE [0x009624d4]
extern const char g_szText_009624d4[];  // "Could not build %s, in cvMovementPathVisSystem"
// src: EXE [0x00962504]
extern const char g_szText_00962504[];  // "assets/Effects/Level_Up/FXM_God_Ray.fxsxml"
// src: EXE [0x00962530]
extern const char g_szText_00962530[];  // "Could not load %s, in cvMovementPathVisSystem"

void FireFreeAligned(void* pvBlock);  // src: SDK [0x0045e080]

class List_005c3490;

// src: GUESS (confidence: low)
class Listener_004faa20
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    __forceinline Listener_004faa20() : m_iA(0) {}
    int m_iA;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ModelListener_004faa20 : public Listener_004faa20
{
public:
    __forceinline ModelListener_004faa20() : m_iB(0), m_iC(0) {}
    virtual void V00();
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RayListener_005c2f30 : public ModelListener_004faa20
{
public:
    __forceinline RayListener_005c2f30(List_005c3490* pkShaders) : m_pkShaders(pkShaders) {}
    virtual void V00();
    List_005c3490* m_pkShaders;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Counted_004faa20
{
public:
    virtual ~Counted_004faa20();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Counted_004faa20Pointer
{
    // src: GUESS (confidence: low)
    __forceinline ~Counted_004faa20Pointer()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    Counted_004faa20* m_pk;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class BaseModel_004faa20
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~BaseModel_004faa20();
    char m_ac0000[0x13c4];
};

// src: GUESS (confidence: low)
class Model_004faa20 : public BaseModel_004faa20
{
public:
    // src: GUESS (confidence: low) [0x004fddb0]
    Model_004faa20();
    // src: GUESS (confidence: low)
    __forceinline ~Model_004faa20() { Reset(); }
    // src: GUESS (confidence: low) [0x004fcfa0]
    void ResetParts();
    // src: GUESS (confidence: low) [0x004fa990]
    bool Begin(int iContext, void* pvItems, int iMode);
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        ResetParts();
        m_i1408 = 0;
        m_i140c = 0;
        m_i13fc = 0;
        m_i1418 = 0;
        m_i1400 = 0;
        m_i1410 = 0;
        m_i1414 = 0;
        m_i13f0 = 0;
        m_i13e8 = 0;
        m_i13ec = 0;
        m_i13f4 = 0;
        m_i13f8 = 0;
    }
    Counted_004faa20Pointer m_pkFirst;  // src: GUESS (confidence: low)
    Counted_004faa20Pointer m_pkSecond;  // src: GUESS (confidence: low)
    int m_ai13cc[7];
    int m_i13e8;  // src: GUESS (confidence: low)
    int m_i13ec;  // src: GUESS (confidence: low)
    int m_i13f0;  // src: GUESS (confidence: low)
    int m_i13f4;  // src: GUESS (confidence: low)
    int m_i13f8;  // src: GUESS (confidence: low)
    int m_i13fc;  // src: GUESS (confidence: low)
    int m_i1400;  // src: GUESS (confidence: low)
    int m_i1404;  // src: GUESS (confidence: low)
    int m_i1408;  // src: GUESS (confidence: low)
    int m_i140c;  // src: GUESS (confidence: low)
    int m_i1410;  // src: GUESS (confidence: low)
    int m_i1414;  // src: GUESS (confidence: low)
    int m_i1418;  // src: GUESS (confidence: low)
};

// What a model's file holds, for making copies.
// src: GUESS (confidence: low)
struct Asset_004f7e20
{
    void Clear();  // src: GUESS (confidence: low) [0x00850ed0]
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
class Loader_004faa20
{
public:
    // src: GUESS (confidence: low)
    __forceinline Loader_004faa20() : m_iContext(0), m_iCount(0), m_iMax(64) { m_piItems = m_aiStore; }
    // src: GUESS (confidence: low)
    __forceinline ~Loader_004faa20()
    {
        if (m_piItems != m_aiStore)
            FireFreeAligned(m_piItems);
    }
    // src: GUESS (confidence: low) [0x004f41e0]
    void Init(Asset_004f7e20* pkAsset, Listener_004faa20* pkListener, int iMode);
    // src: GUESS (confidence: low) [0x004f4280]
    bool Load(const char* szFile, int iMode, float fScale);
    // src: GUESS (confidence: low) [0x004f5c70]
    bool ReadBones(const char* szFile);
    int m_iContext;  // src: GUESS (confidence: low)
    Model_004faa20 m_kModel;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_aiStore[64];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};

// One picture of a mesh as the renderer keeps it.
// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    char m_ac00[0x7c];
    unsigned char m_ucTextures;  // +0x7c, src: GUESS (confidence: low)
    char m_ac7d[3];
};
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    void GetRecord(int iHandle, UnkRecord80_0313de88* pkRecord);  // src: GUESS (confidence: low) [0x00822c20]
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_pGame_00669660;

// src: SDK
struct D3DXMATRIX_004fb8f0
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};
// src: SDK
inline D3DXMATRIX_004fb8f0* D3DXMatrixIdentity(D3DXMATRIX_004fb8f0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
class Player_00850c90
{
public:
    // src: GUESS (confidence: low) [0x00850c90]
    void Play(unsigned short usKey, int iA, float fB, int iC, float fD, int iE);
};
// src: GUESS (confidence: low)
struct Node_005c2f30
{
    char m_ac00[0x10];
    D3DXMATRIX_004fb8f0 m_kPlace;  // +0x10, src: GUESS (confidence: low)
};
// A copy of a model that can be shown.
// src: GUESS (confidence: low)
struct Holder_004f7e20
{
    const Asset_004f7e20* m_pkAsset;  // src: GUESS (confidence: low)
    Player_00850c90* m_pkPlayer;      // src: GUESS (confidence: low)
    int m_ai08[4];
    Node_005c2f30* m_pkRoot;          // +0x18, src: GUESS (confidence: low)
    int m_ai1c[17];
};
// src: GUESS (confidence: low)
class Models_004f7e20
{
public:
    __forceinline Models_004f7e20() {}
    // src: GUESS (confidence: low) [0x004f7e20]
    bool Create(const struct Asset_004f7e20* pkAsset, struct Holder_004f7e20& kHolder, unsigned char ucFlags,
                int iOwner, const struct Order_008504c0* pkOrder);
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
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Animator_004f5b80
{
public:
    __forceinline Animator_004f5b80()
        : m_fTime(0.0f), m_kBlend((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918) {};
    void Update(class Model_004f5b80* pkModel);  // src: GUESS (confidence: low) [0x004f5b80]
    int m_ai000[0x80];
    int m_i200;
    float m_fTime;  // +0x204, src: GUESS (confidence: low)
    int m_i208;
    Part_005047c0 m_kBlend;  // +0x20c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Mesh_005c2f30
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai04[11];
};
// src: GUESS (confidence: low)
struct Piece_005c2f30
{
    int m_ai00[2];
    short m_sLastPicture;  // +0x08, src: GUESS (confidence: low)
    int m_iMesh;           // +0x0c, src: GUESS (confidence: low)
    int m_ai10[4];
    unsigned int m_uiHandle;        // +0x20, src: GUESS (confidence: low)
    int m_ai24[7];
};
// What the file of the rays holds.
// src: GUESS (confidence: low)
struct RayAsset_005c2f30
{
    std::vector<int> m_kHandles;            // src: GUESS (confidence: low)
    Mesh_005c2f30* m_pkMeshes;              // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];
    std::vector<Piece_005c2f30> m_kPieces;  // +0x1c, src: GUESS (confidence: low)
    char m_ac2c[0x54];
};

// src: GUESS (confidence: low)
class Drawer_005c3490
{
public:
    void Reset();  // src: GUESS (confidence: low) [0x005c2f30]

    const char* m_aszFiles[18];     // src: GUESS (confidence: low)
    char m_ac048[0x8f8];
    Holder_004f7e20 m_akCopies[18]; // +0x940, src: GUESS (confidence: low)
    Asset_004f7e20 m_akAssets[18];  // +0x1000, src: GUESS (confidence: low)
    char m_ac1900[0x45a0];
    RayAsset_005c2f30 m_kRays;      // +0x5ea0, src: GUESS (confidence: low)
    char m_ac5f20[0x10];
    int m_kShaders;                 // +0x5f30, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c2f30]
void Drawer_005c3490::Reset()
{
    RayListener_005c2f30 kListener((List_005c3490*)&m_kShaders);
    for (unsigned int i = 0; i < 18; ++i)
    {
        m_akAssets[i].Clear();
        Loader_004faa20 kLoader;
        kLoader.Init(&m_akAssets[i], &kListener, 0);
        if (kLoader.Load(m_aszFiles[i], 1, 1.0f))
        {
            kLoader.ReadBones(m_aszFiles[i]);
            if (!kLoader.m_kModel.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
            {
                char acText[0x100];
                sprintf(acText, "Could not build %s, in cvMovementPathVisSystem", m_aszFiles[i]);
            }
        }
        else
        {
            char acText[0x100];
            sprintf(acText, "Could not load %s, in cvMovementPathVisSystem", m_aszFiles[i]);
        }
    }

    ((Asset_004f7e20&)m_kRays).Clear();
    Loader_004faa20 kLoader;
    kLoader.Init((Asset_004f7e20*)&m_kRays, &kListener, 0);
    if (kLoader.Load(g_szText_00962450, 1, 1.0f))
    {
        kLoader.ReadBones(g_szText_0096247c);
        if (kLoader.m_kModel.Begin(kLoader.m_iContext, kLoader.m_piItems, 0))
        {
            for (unsigned int i = 0; i < m_kRays.m_kPieces.size(); ++i)
            {
                Piece_005c2f30& kPiece = m_kRays.m_kPieces[i];
                int iKind = m_kRays.m_pkMeshes[kPiece.m_iMesh].m_iKind;
                if (iKind == 0x36 || iKind == 0x38 || iKind == 0x37 || iKind == 0x39)
                {
                    UnkRecord80_0313de88 kRecord;
                    g_pGame_00669660->GetRecord(m_kRays.m_kHandles.at(kPiece.m_uiHandle), &kRecord);
                    kPiece.m_sLastPicture = kRecord.m_ucTextures / 3 - 1;
                }
            }
        }
        else
        {
            char acText[0x100];
            sprintf(acText, g_szText_009624d4, g_szText_009624a8);
        }
    }
    else
    {
        char acText[0x100];
        sprintf(acText, g_szText_00962530, g_szText_00962504);
    }

    for (int i = 0; i < 18; ++i)
    {
        Asset_004f7e20& kAsset = m_akAssets[i];
        Holder_004f7e20& kCopy = m_akCopies[i];
        D3DXMATRIX_004fb8f0 kPlace;
        D3DXMatrixIdentity(&kPlace);
        Models_004f7e20().Create(&kAsset, kCopy, 0, -1, 0);
        Animator_004f5b80 kAnimator;
        kCopy.m_pkRoot->m_kPlace = kPlace;
        kAnimator.m_fTime = 0.0f;
        kAnimator.Update((class Model_004f5b80*)&kCopy);
        kCopy.m_pkPlayer->Play(1000, 0, 0.0f, 0, -1.0f, 0);
    }
}
