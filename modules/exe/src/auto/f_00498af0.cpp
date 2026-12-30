// c5d-cflags: -/EHsc -/GL
// c5d-review: the four locks are declared volatile (one already is upstream); with that the compiler keeps the scopes' pointers.
// Starts the scene's systems, each one that its flag asks for, and writes down how long each of them took. Window messages are
// handled in between, so that the window doesn't look stuck.
#include <windows.h>
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct Setup_00621020
{
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_0064c850;
// src: GUESS (confidence: low)
class Owner_00511030
{
public:
    // src: GUESS (confidence: low) [0x00511030]
    void SetCapacity(unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Fog_00560360
{
public:
    // src: GUESS (confidence: low) [0x00560360]
    void Load(bool bAgain);
};
// src: GUESS (confidence: low)
class ColorKeySystem_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0055b6f0]
    void Load(bool b);
};
// src: GUESS (confidence: low)
class View_006353a0
{
public:
    // src: GUESS (confidence: low) [0x006353a0]
    void Refresh();
};
// src: GUESS (confidence: low)
class RiverSystem_005e4310
{
public:
    // src: GUESS (confidence: low) [0x005e4310]
    void CreateResources();
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x00508180]
    void Open(int iKind);
};
// src: GUESS (confidence: low)
class Renderer_00621020
{
public:
    // src: GUESS (confidence: low) [0x00621020]
    void Init(const Setup_00621020& kSetup);
};
// src: GUESS (confidence: low)
class Overlays_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fbe20]
    void Create(int iFlags);
};
// src: GUESS (confidence: low)
class Arrows_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x005c08c0]
    void Init();
};
// src: GUESS (confidence: low)
class Drawer_005c3490
{
public:
    // src: GUESS (confidence: low) [0x005c3490]
    void Create();
};
// src: GUESS (confidence: low)
class Poster_0064f230
{
public:
    // src: GUESS (confidence: low) [0x0064f230]
    void PostDeferred();
};
// src: GUESS (confidence: low)
class Poster_00629d30
{
public:
    // src: GUESS (confidence: low) [0x00629d30]
    void PostDeferred();
};
// src: GUESS (confidence: low)
class View_005ad7d0
{
public:
    // src: GUESS (confidence: low) [0x005ada00]
    void Start_005ada00();
};
// src: GUESS (confidence: low)
class Object_005b3950
{
public:
    // src: GUESS (confidence: low) [0x005b3a40]
    void Start_005b3a40();
};
// src: GUESS (confidence: low)
class Buildings_004e21d0
{
public:
    // src: GUESS (confidence: low) [0x004e21d0]
    void Init();
};
// src: GUESS (confidence: low)
class Screen_006041d0
{
public:
    // src: GUESS (confidence: low) [0x006041d0]
    void Initialize();
};
// src: GUESS (confidence: low)
class Object_005caa10
{
public:
    // src: GUESS (confidence: low) [0x005caab0]
    void Init();
};
// src: GUESS (confidence: low)
class Owner_0065c2b0
{
public:
    // src: GUESS (confidence: low) [0x0065c2b0]
    void Init(unsigned char uc);
};
// src: GUESS (confidence: low)
class Object_00599de0
{
public:
    // src: GUESS (confidence: low) [0x0059b710]
    void Start_0059b710();
};
// src: GUESS (confidence: low)
class Object_0062b680
{
public:
    // src: GUESS (confidence: low) [0x0062b730]
    void Start_0062b730();
};
// src: GUESS (confidence: low)
class Poster_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x0059dc20]
    void Init(int i);
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064c850]
    void SetWorld(World_0064c850* const& pkWorld);
};
// src: GUESS (confidence: low)
class Writer_00650bc0
{
public:
    // src: GUESS (confidence: low) [0x00650bc0]
    void Open();
};
// src: GUESS (confidence: low)
class Waves_005e7850
{
public:
    // src: GUESS (confidence: low) [0x005e7230]
    void Create();
};
// src: GUESS (confidence: low)
class Object_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e4100]
    void PassHandlers();
};
// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x005217a0]
    void Create_005217a0();
};
// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b130]
    void Initialize(bool bA, bool bB, bool bC);
};
// src: GUESS (confidence: low)
class Object_006451f0
{
public:
    // src: GUESS (confidence: low) [0x00647a70]
    void Start_00647a70(void* const& pkFirst, void* const& pkSecond);
};
// src: GUESS (confidence: low)
class StrategicView_007b55c0
{
public:
    // src: GUESS (confidence: low) [0x005db890]
    void Open();
};
// src: GUESS (confidence: low)
class Scene_0078fc00
{
public:
    // src: GUESS (confidence: low) [0x0078fc00]
    void Restart();
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20;
// src: GUESS (confidence: low)
class Handle_00560620;
// src: GUESS (confidence: low)
class Shared_007a9020;
// src: GUESS (confidence: low)
class Table_005dc3b0;
// src: GUESS (confidence: low)
class Target_005e55a0;
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low)
class Scene_004fc590;
// src: GUESS (confidence: low)
class Overlay_005c07b0;
// src: GUESS (confidence: low)
class Object_005c2d60;
// src: GUESS (confidence: low)
class Poster_00629cb0;
// src: GUESS (confidence: low)
class Owner_004e1fe0;
// src: GUESS (confidence: low)
class World_00604400;
// src: GUESS (confidence: low)
class World_005ca2f0;
// src: GUESS (confidence: low)
class Scene_0065c390;
// src: GUESS (confidence: low)
class System_0059e070;
// src: GUESS (confidence: low)
class CmdListOwner_0064b400;
// src: GUESS (confidence: low)
class Commands_00650be0;
// src: GUESS (confidence: low)
class HandlerSet_005e4100;
// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low)
class Banners_005dbc10;
// src: GUESS (confidence: low)
class Switch_0078fba0;
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kObject_00c16820;
// src: GUESS (confidence: low) [0x00c16474]
extern Handle_00560620 g_kObject_00c16474;
// src: GUESS (confidence: low) [0x00c16398]
extern Shared_007a9020 g_kObject_00c16398;
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kObject_00a34b88;
// src: GUESS (confidence: low) [0x01891c1c]
extern Target_005e55a0 g_kObject_01891c1c;
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low) [0x00b76070]
extern Scene_004fc590 g_kObject_00b76070;
// src: GUESS (confidence: low) [0x00a2d3d8]
extern Overlay_005c07b0 g_kObject_00a2d3d8;
// src: GUESS (confidence: low) [0x00c30a10]
extern Object_005c2d60 g_kObject_00c30a10;
// src: GUESS (confidence: low) [0x00b1febc]
extern Poster_0064f230 g_kObject_00b1febc;
// src: GUESS (confidence: low) [0x00a34794]
extern Poster_00629cb0 g_kObject_00a34794;
// src: GUESS (confidence: low) [0x00c2ea58]
extern View_005ad7d0 g_kObject_00c2ea58;
// src: GUESS (confidence: low) [0x00c2ffa0]
extern Object_005b3950 g_kObject_00c2ffa0;
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;
// src: GUESS (confidence: low) [0x02896590]
extern World_00604400 g_kObject_02896590;
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low) [0x02bf59e0]
extern Scene_0065c390 g_kObject_02bf59e0;
// src: GUESS (confidence: low) [0x00c2e748]
extern Object_00599de0 g_kObject_00c2e748;
// src: GUESS (confidence: low) [0x00a3491c]
extern Object_0062b680 g_kObject_00a3491c;
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low) [0x00b1ff78]
extern Commands_00650be0 g_kObject_00b1ff78;
// src: GUESS (confidence: low) [0x01891c50]
extern Waves_005e7850 g_kObject_01891c50;
// src: GUESS (confidence: low) [0x01891bf8]
extern HandlerSet_005e4100 g_kObject_01891bf8;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058b130 g_kObject_00c27d00;
// src: GUESS (confidence: low) [0x02bf5728]
extern Object_006451f0 g_kObject_02bf5728;
// src: GUESS (confidence: low) [0x01890328]
extern Banners_005dbc10 g_kObject_01890328;
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low) [0x02bf538c]
extern int g_iSecond_02bf538c;

// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    Size_004c18a0 operator*(Size_004c18a0 k) const
    {
        k.m_iWidth *= m_iWidth;
        k.m_iHeight *= m_iHeight;
        return k;
    }
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00563830]
Size_004c18a0 GetFullSize_00563830(Size_004c18a0 kSize, int iWrapMode);
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iA, int iB, const char* szName, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // Waits until all four locks are free, and takes them.
    // src: GUESS (confidence: low) [0x00493a90]
    void Lock_00493a90();
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x02895600]
extern volatile long g_iLock_02895600;
// src: GUESS (confidence: low) [0x02896480]
extern volatile long g_netSpin_02896480;
// src: GUESS (confidence: low) [0x02895100]
extern volatile long g_iLock_02895100;
// src: GUESS (confidence: low) [0x02894980]
extern volatile long g_iLock_02894980;
// src: GUESS (confidence: low) [0x004d6440]
unsigned int GetNumberBase_004d6440();
// src: GUESS (confidence: low) [0x01893980]
extern unsigned int g_uiContext_01893980;
// src: GUESS (confidence: low) [0x02894a00]
extern unsigned int g_uiContext_02894a00;
// src: GUESS (confidence: low) [0x02895780]
extern unsigned int g_uiContext_02895780;
// src: GUESS (confidence: low) [0x007d29c0]
void AddNetRefHandler_007d29c0();
// Puts a number in a place and the old one back at the end.
// src: GUESS (confidence: low)
struct Saved_00498af0
{
    // src: GUESS (confidence: low)
    __forceinline Saved_00498af0(unsigned int* pui, unsigned int uiNew) : m_pui(pui), m_uiOld(*pui) { *pui = uiNew; }
    // src: GUESS (confidence: low)
    __forceinline ~Saved_00498af0() { *m_pui = m_uiOld; }
    unsigned int* m_pui;   // src: GUESS (confidence: low)
    unsigned int m_uiOld;  // src: GUESS (confidence: low)
};
// Makes a slot the current one of all three systems.
// src: GUESS (confidence: low)
struct Context_00498af0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Context_00498af0(unsigned int uiSlot)
        : m_kFirst(&g_uiContext_01893980, uiSlot), m_kSecond(&g_uiContext_02894a00, uiSlot),
          m_kThird(&g_uiContext_02895780, uiSlot)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline ~Context_00498af0() {}
    Saved_00498af0 m_kFirst;   // src: GUESS (confidence: low)
    Saved_00498af0 m_kSecond;  // src: GUESS (confidence: low)
    Saved_00498af0 m_kThird;   // src: GUESS (confidence: low)
};
// Frees the four locks at the end.
// src: GUESS (confidence: low)
struct Unlock_00498af0
{
    // src: GUESS (confidence: low)
    __forceinline ~Unlock_00498af0()
    {
        g_iLock_02895600 = 0;
        g_netSpin_02896480 = 0;
        g_iLock_02895100 = 0;
        g_iLock_02894980 = 0;
    }
};
// The slot that the main thread uses.
// src: GUESS (confidence: low)
static __forceinline unsigned int GetSlot_00498af0()
{
    unsigned int uiContext = GetNumberBase_004d6440() - 0xff;
    if (uiContext >= 2)
    {
        uiContext &= 1;
        if (uiContext <= 1)
            uiContext = 1;
    }
    return uiContext;
}
// src: GUESS (confidence: low)
struct Block_00496210
{
    char m_acName[0x30];  // src: GUESS (confidence: low)
    LONGLONG m_llTime;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FrameBuffers_00496210
{
    // src: GUESS (confidence: low) [0x00496210]
    Block_00496210* NewBlock();
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern FrameBuffers_00496210 g_akFrameBuffers_004cb800[];
// src: GUESS (confidence: low)
class Application_00496300
{
public:
    // src: GUESS (confidence: low) [0x00496300]
    void PumpMessages();
};
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00498af0]
    bool StartScene_00498af0(unsigned int uiParts, unsigned int uiOptions);
    char m_ac0000[0x940];                    // src: GUESS (confidence: low)
    unsigned int m_uiParts;                  // src: GUESS (confidence: low)
    char m_ac0944[0x13b1 - 0x944];           // src: GUESS (confidence: low)
    bool m_bSharedTarget;                    // src: GUESS (confidence: low)
};

// Writes down how long the part before took.
#define NOTE_00498af0(szName)                                                                 \
    pkBlock = g_akFrameBuffers_004cb800[g_uiContext_01893980].NewBlock();                     \
    strncpy_s(pkBlock->m_acName, sizeof(pkBlock->m_acName), szName, _TRUNCATE);               \
    QueryPerformanceCounter(&kNow);                                                           \
    pkBlock->m_llTime = (kNow.QuadPart - llLast) / kFrequency.QuadPart;                       \
    llLast = kNow.QuadPart;

// src: GUESS (confidence: low) [0x00498af0]
bool Application_0049ce50::StartScene_00498af0(unsigned int uiParts, unsigned int uiOptions)
{
    g_pEngineOwner_0076c1c0->Lock_00493a90();
    const unsigned int uiContext = GetSlot_00498af0();
    Context_00498af0 kContext(uiContext);
    Unlock_00498af0 kUnlock;
    LARGE_INTEGER kFrequency;
    QueryPerformanceFrequency(&kFrequency);
    LARGE_INTEGER kNow;
    QueryPerformanceCounter(&kNow);
    LONGLONG llLast = kNow.QuadPart;
    kFrequency.QuadPart /= 1000;
    Block_00496210* pkBlock;
    AddNetRefHandler_007d29c0();
    {
        int iWidth = 0x98;
        int iHeight = 0x60;
        Database::Results kResults(0);
        if (((const Database::Connection*)(m_ac0944))->Execute(kResults,
                                                               "Select Value From Defines Where Name = ? limit 1", -1))
        {
            kResults.Bind(1, "MAX_SUPPORTED_MAP_X", -1, false);
            if (kResults.Step())
            {
                const int i = kResults.GetInt(0);
                if (i > 0)
                    iWidth = i;
            }
            kResults.Reset();
            kResults.Bind(1, "MAX_SUPPORTED_MAP_Y", -1, false);
            if (kResults.Step())
            {
                const int i = kResults.GetInt(0);
                if (i > 0)
                    iHeight = i;
            }
        }
        const Size_004c18a0 kFull = GetFullSize_00563830(Size_004c18a0(iWidth, iHeight), 1);
        const Size_004c18a0 kSize = kFull * Size_004c18a0(4, 4);
        ((Owner_00511030&)g_kObject_00c16820).SetCapacity(kSize.m_iWidth * kSize.m_iHeight);
    }
    ((Fog_00560360&)g_kObject_00c16474).Load(false);
    NOTE_00498af0("DistanceFog_System::Startup()")
    ((Application_00496300*)this)->PumpMessages();
    ((ColorKeySystem_0055b6f0&)g_kObject_00c16398).Load((uiParts & 0x100000) != 0);
    NOTE_00498af0("ColorKey_System::Startup()")
    ((Application_00496300*)this)->PumpMessages();
    ((View_006353a0&)g_kObject_00a34b88).Refresh();
    NOTE_00498af0("GameSplineDatabase::Startup()")
    ((Application_00496300*)this)->PumpMessages();
    if (uiParts & 0x100)
    {
        ((RiverSystem_005e4310&)g_kObject_01891c1c).CreateResources();
        NOTE_00498af0("RiverVisSystem::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x40)
    {
        int iKind = 2;
        if ((uiOptions & 3) != 0 && !(uiOptions & 8))
            iKind = 3;
        g_kObject_00b877b0.Open(iKind);
        Setup_00621020 kSetup = { (int)&g_kObject_00b877b0 };
        ((Renderer_00621020&)g_kObject_02bf4b78).Init(kSetup);
        NOTE_00498af0("Unit_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x4)
    {
        ((Overlays_004fbe20&)g_kObject_00b76070).Create(uiParts & 8);
        NOTE_00498af0("Overlay_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x400000)
    {
        ((Arrows_005c08c0&)g_kObject_00a2d3d8).Init();
        NOTE_00498af0("Arrow_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x800000)
    {
        ((Drawer_005c3490&)g_kObject_00c30a10).Create();
        g_kObject_00b1febc.PostDeferred();
        NOTE_00498af0("MovementPathSystem::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x10)
    {
        ((Poster_00629d30&)g_kObject_00a34794).PostDeferred();
        NOTE_00498af0("Decal_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x8000)
    {
        g_kObject_00c2ea58.Start_005ada00();
        NOTE_00498af0("FluidFOW_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x4000)
    {
        g_kObject_00c2ffa0.Start_005b3a40();
        NOTE_00498af0("FOW_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x20)
    {
        ((Buildings_004e21d0&)g_kObject_00b562f8).Init();
        ((Screen_006041d0&)g_kObject_02896590).Initialize();
        NOTE_00498af0("City_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x2)
    {
        int iLandmarks = 0;
        if (uiOptions & 5)
            iLandmarks = 1;
        ((Object_005caa10&)g_kObject_00c36958).Init();
        ((Owner_0065c2b0&)g_kObject_02bf59e0).Init(iLandmarks);
        NOTE_00498af0("LandmarkSystem::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x80)
    {
        g_kObject_00c2e748.Start_0059b710();
        g_kObject_00a3491c.Start_0062b730();
        NOTE_00498af0("Forest_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x1000)
    {
        ((Poster_0059dc20&)g_kObject_00c2e918).Init(2);
        World_0064c850* pkWorld = (World_0064c850*)&g_kObject_00c2e918;
        ((HandlerSet_0064c000&)g_kObject_00b1fb10).SetWorld(pkWorld);
        if (uiParts & 0x2000)
            ((Writer_00650bc0&)g_kObject_00b1ff78).Open();
        NOTE_00498af0("Particle_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x200000)
    {
        g_kObject_01891c50.Create();
        NOTE_00498af0("Wave_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x80000)
    {
        ((Object_005e4100&)g_kObject_01891bf8).PassHandlers();
        NOTE_00498af0("MiniMap_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x1)
    {
        ((Terrain_0051d860&)g_kObject_00b9bb90).Create_005217a0();
        NOTE_00498af0("TerrainSystem::Startup()")
    }
    else if (m_bSharedTarget)
    {
        const int iWidth = g_iWidth_00583610;
        const int iHeight = g_iHeight_00583610;
        g_iSharedTarget_00c26868 = g_pRenderer_004b8280->AddTarget(iWidth, iHeight, 1, 10, "ShadowRaw", 1, 0);
    }
    if (uiParts & 0x200)
    {
        g_kObject_00c27d00.Initialize((uiParts & 0x200) != 0, true, true);
        NOTE_00498af0("LeaderHead_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x800)
    {
        void* pkSecond = &g_iSecond_02bf538c;
        void* pkUnits = &g_kObject_02bf4b78;
        g_kObject_02bf5728.Start_00647a70(pkUnits, pkSecond);
        NOTE_00498af0("Combat_System::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x40000)
    {
        ((StrategicView_007b55c0&)g_kObject_01890328).Open();
        NOTE_00498af0("StrategicView::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    if (uiParts & 0x400)
    {
        ((Scene_0078fc00&)g_kObject_00b26760).Restart();
        NOTE_00498af0("AudioSimSystem::Startup()")
        ((Application_00496300*)this)->PumpMessages();
    }
    return true;
}
