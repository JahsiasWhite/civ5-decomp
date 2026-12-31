// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Sets the terrain's drawing up: its vertex and index buffers, the directions of its lights, the shadows, the textures that hold
// the parts of the ground in five sizes, and what else belongs to it.
#include <math.h>
#include <string.h>

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);

// src: GUESS (confidence: low)
class IntValue_0081d740
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int i6, int i7);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int i2, int iWidth, int iHeight, int i5, int i6, int i7, int i8, int i9);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();
    char m_ac000[0x328];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_0058cc30* pkData);
};
// src: GUESS (confidence: low)
class Shadows_0051c970
{
public:
    // src: GUESS (confidence: low) [0x0051c970]
    void CreateTextures();
};
// src: GUESS (confidence: low)
class Decals_005141b0
{
public:
    // src: GUESS (confidence: low) [0x005141b0]
    void Init();
};
// src: GUESS (confidence: low)
class Layer_0062c830
{
public:
    // src: GUESS (confidence: low) [0x00634830]
    void Init();
};
// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064eef0]
    void Load();
};
// src: GUESS (confidence: low)
class Tracker_005b61b0
{
public:
    // src: GUESS (confidence: low) [0x005b81d0]
    void Start();
};
// src: GUESS (confidence: low)
class Class_00524af0
{
public:
    // src: GUESS (confidence: low) [0x00524af0]
    void Create(int iCount);
};
// src: GUESS (confidence: low)
class Overlay_0053ded0
{
public:
    // src: GUESS (confidence: low) [0x0053ded0]
    void Create();
};
// src: GUESS (confidence: low)
struct Vec3_0053cea0;
// src: GUESS (confidence: low)
class Owner_0053cea0
{
public:
    // src: GUESS (confidence: low) [0x0053cea0]
    void SetVectors(const Vec3_0053cea0& a, const Vec3_0053cea0& b);
};
// src: GUESS (confidence: low)
class Shader_007e5410
{
public:
    // src: GUESS (confidence: low) [0x007e5410]
    Shader_007e5410();
    int m_ai[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16524]
extern int g_pending_00c16524;
// src: GUESS (confidence: low) [0x00c16518]
extern unsigned int g_uiCurrents_00c16518;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_hShadowBlur_0051c970;
// src: GUESS (confidence: low) [0x00c26874]
extern unsigned int g_uiTexture_00524600;
// src: GUESS (confidence: low) [0x00c164f8]
extern unsigned int g_uiMaxTexture_00c164f8;
// src: GUESS (confidence: low) [0x00c164f4]
extern unsigned int g_uiMaxHeight_00c164f4;
// src: GUESS (confidence: low) [0x00c164f0]
extern unsigned int g_uiMaxNormal_00c164f0;
// src: GUESS (confidence: low) [0x00c164ec]
extern unsigned int g_uiMaxDetail_00c164ec;
// src: GUESS (confidence: low) [0x00c164e8]
extern unsigned int g_uiPool_00c164e8;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;

// src: GUESS (confidence: low)
struct Vec3_005217a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x005217a0]
    void Create_005217a0();
    // src: GUESS (confidence: low) [0x0051bce0]
    void OnMessage_0051bce0(const void* pvMessage);
    // src: GUESS (confidence: low) [0x0051abe0]
    void OnMessage_0051abe0(const void* pvMessage);
    // src: GUESS (confidence: low) [0x0051abf0]
    void OnMessage_0051abf0(const void* pvMessage);

    char m_ac00000[0x50c];  // src: GUESS (confidence: low)
    Layer_0062c830 m_kLayer;  // src: GUESS (confidence: low)
    char m_ac0050d[0x271cb];  // src: GUESS (confidence: low)
    Poster_0064ee70 m_kPoster;  // src: GUESS (confidence: low)
    char m_ac276d9[0x53];  // src: GUESS (confidence: low)
    Class_00524af0 m_kPool;  // src: GUESS (confidence: low)
    char m_ac2772d[0xeb];  // src: GUESS (confidence: low)
    Tracker_005b61b0 m_kTracker;  // src: GUESS (confidence: low)
    char m_ac27819[0x2b1a3];  // src: GUESS (confidence: low)
    Overlay_0053ded0 m_kOverlay;  // src: GUESS (confidence: low)
    char m_ac529bd[0x1001f];  // src: GUESS (confidence: low)
    Shader_007e5410* m_pkShader;  // src: GUESS (confidence: low)
    unsigned int m_auiUsed[5];  // src: GUESS (confidence: low)
    unsigned int m_auiCounts[5];  // src: GUESS (confidence: low)
    int m_aiTextures64[0x1fa0];  // src: GUESS (confidence: low)
    int m_aiTextures128[0x400];  // src: GUESS (confidence: low)
    int m_aiTextures256[0x400];  // src: GUESS (confidence: low)
    int m_aiTextures512[0x400];  // src: GUESS (confidence: low)
    int m_aiShadows[0x1fa0];  // src: GUESS (confidence: low)
    Renderer_00823180* m_pk75708;  // src: GUESS (confidence: low)
    Renderer_00823180* m_pk7570c;  // src: GUESS (confidence: low)
    Renderer_00823180* m_pk75710;  // src: GUESS (confidence: low)
    IntValue_0081d740* m_pk75714;  // src: GUESS (confidence: low)
    float m_f75718;  // src: GUESS (confidence: low)
    float m_f7571c;  // src: GUESS (confidence: low)
    float m_f75720;  // src: GUESS (confidence: low)
    float m_f75724;  // src: GUESS (confidence: low)
    float m_f75728;  // src: GUESS (confidence: low)
    Vec3_005217a0 m_kLight;  // src: GUESS (confidence: low)
    Vec3_005217a0 m_kSecond;  // src: GUESS (confidence: low)
    Vec3_005217a0 m_kThird;  // src: GUESS (confidence: low)
    char m_ac75750[0x889];  // src: GUESS (confidence: low)
    bool m_b75fd9;  // src: GUESS (confidence: low)
    char m_ac75fda[0xa];  // src: GUESS (confidence: low)
    int m_i75fe4;  // src: GUESS (confidence: low)
};

// A handler to call on an object.
// src: GUESS (confidence: low)
struct Delegate_005217a0
{
    // src: GUESS (confidence: low)
    Delegate_005217a0(Terrain_0051d860* pkObject, void (Terrain_0051d860::*pfnHandler)(const void*))
    {
        m_pfnHandler = pfnHandler;
        m_pkObject = pkObject;
    }
    int m_i00;                                              // src: GUESS (confidence: low)
    Terrain_0051d860* m_pkObject;                           // src: GUESS (confidence: low)
    void (Terrain_0051d860::*m_pfnHandler)(const void*);    // src: GUESS (confidence: low)
};
// The program holds this text more than once.
// src: EXE [0x00956688]
extern const char g_szFile_00956688[];
// src: GUESS (confidence: low)
struct Method_005217a0
{
    // src: GUESS (confidence: low)
    __forceinline Method_005217a0() {}
    // src: GUESS (confidence: low)
    __forceinline Method_005217a0(void (Terrain_0051d860::*pfn)(const void*)) : m_pfn(pfn) {}
    void (Terrain_0051d860::*m_pfn)(const void*);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_005217a0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005217a0() {}
    // src: GUESS (confidence: low)
    __forceinline Pair_005217a0(Terrain_0051d860* pk, const Method_005217a0& k) : m_pkObject(pk), m_k(k) {}
    Terrain_0051d860* m_pkObject;  // src: GUESS (confidence: low)
    Method_005217a0 m_k;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_005217a0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_005217a0(const Pair_005217a0& kP) : m_kP(kP) {}
    int m_i00;  // src: GUESS (confidence: low)
    Pair_005217a0 m_kP;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d24c0]
void PostNetSession_004d24c0(int i);
// src: GUESS (confidence: low) [0x00521010]
void PostNetSession_00521010(int i);
// src: GUESS (confidence: low) [0x00521070]
void PostNetSession_00521070(int i);

// src: GUESS (confidence: low) [0x0051abe0]
void Terrain_0051d860::OnMessage_0051abe0(const void* pvMessage)
{
    m_i75fe4 = 1;
}

// src: GUESS (confidence: low) [0x0051abf0]
void Terrain_0051d860::OnMessage_0051abf0(const void* pvMessage)
{
    m_i75fe4 = 0;
}

// src: GUESS (confidence: low) [0x005217a0]
void Terrain_0051d860::Create_005217a0()
{
    const double dRadians = 3.14159265358979323846 / 180.0;
    m_pk75714 = new IntValue_0081d740;
    m_pk75708 = g_pRenderer_004b8280->CreateRenderer(0x2000, 0x1000, 0x80000, 0);
    m_pk75710 = g_pRenderer_004b8280->CreateRenderer(0x2000, 0x1000, 0x80000, 0);
    m_pk7570c = g_pRenderer_004b8280->CreateRenderer(0x8000, 0x4000, 0x400000, 0);
    g_iSharedTarget_00c26868 = 0;
    g_hShadowBlur_0051c970 = 0;
    m_b75fd9 = g_pending_00c16524 == 3;
    m_f75718 = 90.0f;
    m_f7571c = 25.0f;
    m_f75720 = 80.0f;
    m_f75724 = 135.0f;
    m_kLight.x = (float)-(cos(150.0 * dRadians) * sin(30.0 * dRadians));
    m_kLight.y = (float)-(sin(150.0 * dRadians) * sin(30.0 * dRadians));
    m_kLight.z = (float)cos(30.0 * dRadians);
    m_kSecond.x = (float)-(cos(90.0 * dRadians) * sin(25.0 * dRadians));
    m_kSecond.y = (float)-(sin(90.0 * dRadians) * sin(25.0 * dRadians));
    m_kSecond.z = (float)cos(25.0 * dRadians);
    m_kThird.x = (float)-(cos(80.0 * dRadians) * sin(135.0 * dRadians));
    m_kThird.y = (float)-(sin(80.0 * dRadians) * sin(135.0 * dRadians));
    m_kThird.z = (float)cos(135.0 * dRadians);
    m_f75728 = 0.5f;
    ((Shadows_0051c970*)this)->CreateTextures();
    if (g_uiCurrents_00c16518 > 0)
        g_uiTexture_00524600 = g_pRenderer_004b8280->AddTarget(0x100, 0x100, 1, 0x102, "Water Currents", 1, 0);
    else
        g_uiTexture_00524600 = 0;
    m_kPool.Create(0x32c8);
    ((Decals_005141b0*)this)->Init();
    m_kLayer.Init();
    m_kPoster.Load();
    m_kTracker.Start();
    m_pkShader = new (1, g_szFile_00956688, 0x8d, 0x2b, 0) Shader_007e5410;
    PostNetSession_004d24c0((int)&Delegate_005217a0(this, &Terrain_0051d860::OnMessage_0051bce0));
    PostNetSession_00521010((int)&Handler_005217a0(Pair_005217a0(this, &Terrain_0051d860::OnMessage_0051abe0)));
    PostNetSession_00521070((int)&Handler_005217a0(Pair_005217a0(this, &Terrain_0051d860::OnMessage_0051abf0)));
    memset(m_auiUsed, 0, sizeof(m_auiUsed));
    m_auiCounts[0] = g_uiMaxTexture_00c164f8;
    m_auiCounts[1] = g_uiMaxHeight_00c164f4;
    m_auiCounts[2] = g_uiMaxNormal_00c164f0;
    m_auiCounts[3] = g_uiMaxDetail_00c164ec;
    m_auiCounts[4] = g_uiPool_00c164e8;
    for (unsigned int ui = 0; ui < m_auiCounts[0]; ++ui)
        m_aiTextures64[ui] = g_pRenderer_004b8280->AddTarget(0x40, 0x40, 0, 0x1c, "Terrain 64 size texture", 1, 0);
    for (unsigned int ui = 0; ui < m_auiCounts[1]; ++ui)
        m_aiTextures128[ui] = g_pRenderer_004b8280->AddTarget(0x80, 0x80, 0, 0x1c, "Terrain 128 size texture", 1, 0);
    for (unsigned int ui = 0; ui < m_auiCounts[2]; ++ui)
        m_aiTextures256[ui] = g_pRenderer_004b8280->AddTarget(0x100, 0x100, 0, 0x1c, "Terrain 256 size texture", 1, 0);
    for (unsigned int ui = 0; ui < m_auiCounts[3]; ++ui)
        m_aiTextures512[ui] = g_pRenderer_004b8280->AddTarget(0x200, 0x200, 0, 0x1c, "Terrain 512 size texture", 1, 0);
    if (g_uiShadows_00c164fc != 0)
    {
        int iLevels = 4;
        switch (g_uiBlockSide_00c164e0)
        {
        case 0x40:
            iLevels = 4;
            break;
        case 0x80:
            iLevels = 5;
            break;
        case 0x100:
            iLevels = 6;
            break;
        case 0x200:
            iLevels = 7;
            break;
        }
        TextureData_0058cc30 kData(0x47, 0, g_uiBlockSide_00c164e0, g_uiBlockSide_00c164e0, 0, iLevels, 0x80, 0, 0);
        for (unsigned int ui = 0; ui < m_auiCounts[4]; ++ui)
            m_aiShadows[ui] = ((Renderer_0058cc30*)g_pRenderer_004b8280)->CreateTexture(&kData);
    }
    m_kOverlay.Create();
    ((Owner_0053cea0*)&m_kOverlay)->SetVectors((const Vec3_0053cea0&)m_kLight, (const Vec3_0053cea0&)m_kSecond);
}
