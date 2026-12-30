// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the visual effects' system up: loads the models with the reader of old textures put aside meanwhile, makes the
// particles and reads the effects, sets the shader's constants, makes room for the effects' lists, and registers the four
// materials that the pieces are drawn with.
#include <new>
#include <string>
#include <vector>

// FireWorks debug operator new (what FNEW expands to).
void* FireMalloc_0059dc20(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e0a0]
__forceinline void* operator new(unsigned int uiSize, const char* szFile, int iLine, int iPool)
{
    return FireMalloc_0059dc20(uiSize, 1, szFile, iLine, iPool, 0);
}
// Notes the block as well, so that a caller can tell whether there was one.
// src: GUESS (confidence: low) [0x0045e0a0]
__forceinline void* operator new[](unsigned int uiSize, void*& pvBlock, const char* szFile, int iLine, int iPool)
{
    pvBlock = FireMalloc_0059dc20(uiSize, 1, szFile, iLine, iPool, 0);
    return pvBlock;
}


// src: GUESS (confidence: low)
class Reader_0083e9c0
{
public:
    virtual bool Knows(const char* szExtension);
    virtual int GetKind();
};
// src: LIB [0x0084ef50]
template <> void std::vector<Reader_0083e9c0*>::_Insert_n(const_iterator, size_type, Reader_0083e9c0* const&);
// src: GUESS (confidence: low) [0x05de5ddc]
extern std::vector<Reader_0083e9c0*> g_kReaders_004e21d0;
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    virtual void Load();
};
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low)
struct Resource_007e16f0
{
    char m_ac00[0xa];  // src: GUESS (confidence: low)
    unsigned short m_usStates;  // src: GUESS (confidence: low)
    char m_ac0c[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c7137c]
extern const Resource_007e16f0* g_pConstants0_007e54b0;
// src: GUESS (confidence: low) [0x02c71378]
extern const Resource_007e16f0* g_pConstants0_007e5580;
// src: GUESS (confidence: low) [0x02c713a8]
extern const Resource_007e16f0* g_pConstants0_007e5dc0;
// src: GUESS (confidence: low) [0x02c713bc]
extern const Resource_007e16f0* g_pConstants0_007e16f0;
// src: GUESS (confidence: low) [0x02c713c4]
extern const Resource_007e16f0* g_pConstants0_007e4730;
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e16f0 g_akStates_007e16f0[];

// src: GUESS (confidence: low)
class FileNames_00626ac0;
// A std::vector of strings.
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);

    void* m_pvProxy;         // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;   // src: GUESS (confidence: low)
    std::string* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DestroyRange_004e21d0(std::string* pkFirst, std::string* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->~basic_string();
}
// The names of the files, which are given back at the end.
// src: GUESS (confidence: low)
class Files_004e21d0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_004e21d0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_004e21d0()
    {
        if (m_pkFirst)
        {
            DestroyRange_004e21d0(m_pkFirst, m_pkLast);
            operator delete(m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, FileNames_00626ac0* pkFiles, int iA, int iB, int iC);

// src: GUESS (confidence: low)
class Files_005aa770;
// src: GUESS (confidence: low)
class Models_005aa770
{
public:
    // src: GUESS (confidence: low) [0x005aa770]
    void Load(const Files_005aa770& kFiles);
    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_0085de70
{
public:
    // src: GUESS (confidence: low) [0x0085de70]
    Scene_0085de70();
    virtual ~Scene_0085de70();
    char m_ac04[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_005a3fe0 : public Scene_0085de70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Data_005a3fe0() {}
    // src: GUESS (confidence: low) [0x0085db10]
    void Shut();
};
// src: GUESS (confidence: low)
class Class_0085b0b0
{
public:
    // src: GUESS (confidence: low) [0x0085b0b0]
    void SetC(int i);
};
// src: GUESS (confidence: low)
class Class_0085b0c0
{
public:
    // src: GUESS (confidence: low) [0x0085b0c0]
    void SetCallback(void (*pkfn)());
};
// src: GUESS (confidence: low)
class Class_0085b0e0
{
public:
    // src: GUESS (confidence: low) [0x0085b0e0]
    void SetCallback(void (*pkfn)());
};
// src: GUESS (confidence: low) [0x0059fc80]
void OnEvent_0059fc80();
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low)
class Block_005a1ce0;
// src: GUESS (confidence: low)
struct StateRef_0059fce0
{
    int m_iState;  // src: GUESS (confidence: low)
    int m_iDeviceState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Particles_005a1ce0
{
public:
    // src: GUESS (confidence: low) [0x005a1ce0]
    void Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage, int iKind,
              Block_005a1ce0* pkBlocks);
    char m_ac0000[0x4a0];  // src: GUESS (confidence: low)
    StateRef_0059fce0 m_aaakStates[2][5][2];  // src: GUESS (confidence: low)
    char m_ac0540[0x14408];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_0059fce0
{
public:
    // src: GUESS (confidence: low) [0x0059fce0]
    void SetStates(int iState, int iRow);
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    char m_ac00[0x84c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlacedList_004d7400
{
public:
    // src: GUESS (confidence: low) [0x004d7400]
    PlacedList_004d7400();
    char m_ac00[0xb0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_004d7440
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_004d7440
{
public:
    // src: GUESS (confidence: low) [0x004d7440]
    void Init(const Size_004d7440& kSize, char cFill);
};
// src: GUESS (confidence: low)
struct Piece_005a6af0
{
    // src: GUESS (confidence: low)
    ~Piece_005a6af0();
    // src: GUESS (confidence: low)
    __forceinline void Construct()
    {
        ((Der_004b9d30*)m_ac000)->Der_004b9d30::Der_004b9d30();
        ((PlacedList_004d7400*)m_kLayer)->PlacedList_004d7400::PlacedList_004d7400();
    }
    char m_ac000[0x84c];  // src: GUESS (confidence: low)
    char m_kLayer[0xb0];  // src: GUESS (confidence: low)
};
// Constructs the elements of a new array.
// src: GUESS (confidence: low)
__forceinline void ConstructAll_005a6af0(Piece_005a6af0* pk, int iCount)
{
    while (--iCount >= 0)
    {
        pk->Construct();
        ++pk;
    }
}

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator {};
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (uiCount > this->m_uiCurrMaxSize)
            SetSize(uiCount);
    }
    // src: SDK
    void SetSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct First_005a3fe0;
// src: GUESS (confidence: low)
struct Elem_005a1340;
// src: GUESS (confidence: low)
struct Node_005a3620;
// src: GUESS (confidence: low)
class Owner_005a3f00
{
public:
    // src: GUESS (confidence: low) [0x005a3f00]
    void Fill(unsigned int uiCount);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Factors_00822ea0
{
    // src: GUESS (confidence: low)
    __forceinline Factors_00822ea0(float fR, float fG, float fB, float fA)
    {
        m_af[0] = fR;
        m_af[1] = fG;
        m_af[2] = fB;
        m_af[3] = fA;
    }
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00822f30
{
public:
    // src: GUESS (confidence: low) [0x00822ea0]
    unsigned int AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget, unsigned short usHow,
                               unsigned short usSourceAlpha, unsigned short usTargetAlpha, unsigned short usHowAlpha,
                               unsigned char ucWriteMask, const Factors_00822ea0& kFactors);
};
// src: GUESS (confidence: low)
class Renderer_00823180
{
public:
    // src: GUESS (confidence: low)
    __forceinline char* Begin()
    {
        m_pcCurrent = m_iOffset + m_pcFirst;
        m_usCount = 0;
        return m_pcCurrent;
    }
    int m_ai00[9];  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
    int m_ai28[2];  // src: GUESS (confidence: low)
    char* m_pcCurrent;  // src: GUESS (confidence: low)
    int m_ai34[3];  // src: GUESS (confidence: low)
    char* m_pcFirst;  // src: GUESS (confidence: low)
    int m_ai44[2];  // src: GUESS (confidence: low)
    unsigned short m_usCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int iFirst, int iSecond, int iThird, int iFourth);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Material_0059f8b0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    unsigned int m_ui08;  // src: GUESS (confidence: low)
    unsigned int m_ui0c;  // src: GUESS (confidence: low)
    void* m_pEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Setting_0059f8b0
{
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// The pieces collected for drawing, with the materials they can have.
// src: GUESS (confidence: low)
class PieceDrawer_0059f8b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Begin(Renderer_00823180* pkQueue)
    {
        m_pkQueue = pkQueue;
        if (m_pkQueue)
        {
            m_pcCurrent = m_pkQueue->Begin();
            m_pcEnd = m_pcCurrent + 0x10000;
            m_pcFirst = m_pcCurrent;
            m_iMaterials = 1;
            m_iSettings = 0;
            m_iPieces = 0;
        }
    }
    // The first material is kept for "none", which is what there is when no more fit.
    // src: GUESS (confidence: low)
    __forceinline int AddMaterial(int iSettings, unsigned int ui08, unsigned int ui0c, void* pEffect)
    {
        if (m_iMaterials < 128 && (unsigned int)(m_iSettings + iSettings) <= 512)
        {
            Material_0059f8b0 kMaterial;
            kMaterial.m_iA = m_iSettings;
            kMaterial.m_iB = iSettings;
            kMaterial.m_ui08 = ui08;
            kMaterial.m_ui0c = ui0c;
            kMaterial.m_pEffect = pEffect;
            m_akMaterials[m_iMaterials] = kMaterial;
            m_iSettings += iSettings;
            const int iMaterial = m_iMaterials++;
            return iMaterial;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(int iMaterial, int iSetting, int iKey, int iValue)
    {
        Setting_0059f8b0& kSetting = m_akSettings[m_akMaterials[iMaterial].m_iA + iSetting];
        kSetting.m_iKey = iKey;
        kSetting.m_iValue = iValue;
    }

    char* m_pcCurrent;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
    char* m_pcFirst;  // src: GUESS (confidence: low)
    Renderer_00823180* m_pkQueue;  // src: GUESS (confidence: low)
    Material_0059f8b0 m_akMaterials[128];  // src: GUESS (confidence: low)
    Setting_0059f8b0 m_akSettings[512];  // src: GUESS (confidence: low)
    int m_i1a10;  // src: GUESS (confidence: low)
    char m_ac1a14[0x17fc];  // src: GUESS (confidence: low)
    int m_iMaterials;  // src: GUESS (confidence: low)
    int m_iSettings;  // src: GUESS (confidence: low)
    int m_iPieces;  // src: GUESS (confidence: low)
};
// The program holds this text more than once.
// src: EXE [0x009606a0]
extern const char g_szFile_009606a0[];
// src: GUESS (confidence: low)
class Effects_005a6650
{
public:
    // src: GUESS (confidence: low) [0x005a6650]
    void Load();
};
// src: GUESS (confidence: low)
class Effects_005a48a0
{
public:
    // src: GUESS (confidence: low) [0x005a48a0]
    bool CreateParticles(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low)
class System_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x005a6af0]
    void Init(int iPieces, int iFirst, int iColumns, int iMiddle, int iC, int iD);

private:
    void (*m_pkfn00)();  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Data_005a3fe0* m_pkData;  // src: GUESS (confidence: low)
    Piece_005a6af0* m_akPieces;  // src: GUESS (confidence: low)
    char m_ac00010[0x14c];  // src: GUESS (confidence: low)
    Models_005aa770 m_kModels;  // src: GUESS (confidence: low)
    Particles_005a1ce0 m_kTiles;  // src: GUESS (confidence: low)
    PieceDrawer_0059f8b0 m_kDrawer;  // src: GUESS (confidence: low)
    int m_aiMaterials[4];  // src: GUESS (confidence: low)
    char m_ac17d10[0x60];  // src: GUESS (confidence: low)
    FFastVector<First_005a3fe0, false, 0x34, 0> m_kFirst;  // src: GUESS (confidence: low)
    Owner_005a3f00 m_kOwner;  // src: GUESS (confidence: low)
    int m_ai17d8c[2];  // src: GUESS (confidence: low)
    FFastVector<Elem_005a1340, false, 0x34, 0> m_kMiddle;  // src: GUESS (confidence: low)
    char m_ac17da0[0x14];  // src: GUESS (confidence: low)
    FFastVector<Node_005a3620, false, 0x34, 0> m_kSecond;  // src: GUESS (confidence: low)
    char m_ac17dc0[0x24];  // src: GUESS (confidence: low)
    int m_i17de4;  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iMiddle;  // src: GUESS (confidence: low)
    int m_iColumns;  // src: GUESS (confidence: low)
};

// Takes the reader of a kind of file out of the list.
// src: GUESS (confidence: low)
__forceinline Reader_0083e9c0* TakeReader_004e21d0(int iKind)
{
    Reader_0083e9c0* pkFound = 0;
    std::vector<Reader_0083e9c0*>::iterator it = g_kReaders_004e21d0.begin();
    std::vector<Reader_0083e9c0*>::iterator itEnd = g_kReaders_004e21d0.end();
    for (; it != itEnd; ++it)
    {
        Reader_0083e9c0* pkEach = *it;
        if (pkEach->GetKind() == iKind)
        {
            pkFound = pkEach;
            g_kReaders_004e21d0.erase(it);
            break;
        }
    }
    return pkFound;
}

// Puts a reader into the list.
// src: GUESS (confidence: low)
__forceinline void AddReader_004e21d0(Reader_0083e9c0* pkReader)
{
    g_kReaders_004e21d0.push_back(pkReader);
}
// src: GUESS (confidence: low)
__forceinline Piece_005a6af0* MakePieces_005a6af0(unsigned int uiPieces)
{
    void* pvBlock;
    Piece_005a6af0* akPieces = new (pvBlock, g_szFile_009606a0, 0x9a, 0x34) Piece_005a6af0[uiPieces];
    if (pvBlock)
    {
        ConstructAll_005a6af0(akPieces, uiPieces);
        return akPieces;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x005a6af0]
void System_0059dc20::Init(int iPieces, int iFirst, int iColumns, int iMiddle, int iC, int iD)
{
    m_i17de4 = 0;
    m_uiPieces = (unsigned int)iPieces > 1 ? iPieces : 1;
    m_iFirst = iFirst;
    m_iMiddle = iMiddle;
    m_iColumns = iColumns;
    m_pkfn00 = DefaultFunc_0085b020;
    m_i04 = 0;

    Reader_0083e9c0* pkReader = TakeReader_004e21d0('hhgm');
    Timelines_005ca440 kPart;
    kPart.Start();
    Files_004e21d0 kFiles;
    kFiles.push_back("Assets\\Effect\\Civ5ArtDefines_VisEffectModels.xml");
    CollectStringList_004b36e0("VisEffectModelDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    m_kModels.Load((const Files_005aa770&)kFiles);
    kPart.Close();
    if (pkReader)
        AddReader_004e21d0(pkReader);

    m_pkData = new (".\\App\\Graphics\\cvVisEffectSystem.cpp", 0x7a, 0x34) Data_005a3fe0;
    if (m_pkData)
    {
        if (((Effects_005a48a0*)this)->CreateParticles(iPieces, iMiddle, iC, iD))
        {
            ((Class_0085b0b0*)m_pkData)->SetC((int)this);
            ((Class_0085b0c0*)m_pkData)->SetCallback(OnEvent_0059fc80);
            ((Class_0085b0e0*)m_pkData)->SetCallback(DefaultFunc_0085b020);
        }
        else
        {
            m_pkData->Shut();
            delete m_pkData;
            m_pkData = 0;
        }
    }
    ((Effects_005a6650*)this)->Load();

    m_kTiles.Init(iColumns * 4, iColumns, 0, 0, 0x400, 0x10000, 32, (Block_005a1ce0*)g_acFirst_05df4818);
    ((Shader_0059fce0*)&m_kTiles)->SetStates(g_pConstants0_007e54b0->m_usStates, 0);
    ((Shader_0059fce0*)&m_kTiles)->SetStates(g_pConstants0_007e5580->m_usStates, 1);
    ((Shader_0059fce0*)&m_kTiles)->SetStates(g_pConstants0_007e5dc0->m_usStates, 2);
    ((Shader_0059fce0*)&m_kTiles)->SetStates(g_pConstants0_007e16f0->m_usStates, 3);
    ((Shader_0059fce0*)&m_kTiles)->SetStates(g_pConstants0_007e4730->m_usStates, 4);

    m_akPieces = MakePieces_005a6af0(m_uiPieces);
    m_kFirst.Reserve(iFirst);
    m_kMiddle.Reserve(iMiddle);
    m_kSecond.Reserve(iColumns);
    m_kOwner.Fill(m_uiPieces);
    if (m_uiPieces > 0)
    {
        Size_004d7440 kSize = {256, 256};
        ((Layer_004d7440*)&m_akPieces[0].m_kLayer)->Init(kSize, 3);
    }

    const unsigned int uiBlend = ((Renderer_00822f30*)g_pkTextures_0044d0f0)->AddBlendState(true, 2, 5, 1, 1, 5, 1, 0xf,
            Factors_00822ea0(0.0f, 0.0f, 0.0f, 0.0f));
    m_kDrawer.Begin(((Renderer_004b8280*)g_pkTextures_0044d0f0)->CreateRenderer(256, 256, 0x10000, 0));
    m_aiMaterials[0] = m_kDrawer.AddMaterial(1, uiBlend, 7, 0);
    m_aiMaterials[1] = m_kDrawer.AddMaterial(1, uiBlend, 4, 0);
    m_aiMaterials[2] = m_kDrawer.AddMaterial(1, uiBlend, 7, 0);
    m_aiMaterials[3] = m_kDrawer.AddMaterial(1, uiBlend, 4, 0);
    const int iKey = g_pConstants0_007e4730->m_usStates;
    const StateRef_0059fce0* akStates = m_kTiles.m_aaakStates[0][4];
    const int iState0 = g_akStates_007e16f0[akStates[0].m_iDeviceState].m_usStates;
    const int iState1 = g_akStates_007e16f0[akStates[1].m_iDeviceState].m_usStates;
    m_kDrawer.Set(m_aiMaterials[0], 0, iKey, iState0);
    m_kDrawer.Set(m_aiMaterials[1], 0, iKey, iState0);
    m_kDrawer.Set(m_aiMaterials[2], 0, iKey, iState1);
    m_kDrawer.Set(m_aiMaterials[3], 0, iKey, iState1);
}
