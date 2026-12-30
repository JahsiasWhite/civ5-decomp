// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Starts the game's view: puts the camera in its place, loads the window of the game's Lua code, makes every system of the
// scene that is wanted ready for the new game, and writes down how long each of them took.
#include <windows.h>
#include <string.h>
#include <math.h>
#include <vector>
#include "FCriticalSection.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004d6130(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_004d6130 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_004d6130* GetInitData_004d6130();
// src: GUESS (confidence: low)
class Text_004d6130 {
public:
    // src: GUESS (confidence: low)
    Text_004d6130() : m_szText((wchar_t*)(GetInitData_004d6130() + 1)) {}
    // src: GUESS (confidence: low) [0x00467760]
    Text_004d6130(const wchar_t* wszText);
    // src: GUESS (confidence: low)
    ~Text_004d6130() { Release(); }
    // src: GUESS (confidence: low)
    int GetLength() const { return GetData()->m_iLength; }
    wchar_t* m_szText;  // src: GUESS (confidence: low)
private:
    // src: GUESS (confidence: low)
    StringData_004d6130* GetData() const { return (StringData_004d6130*)m_szText - 1; }
    // src: GUESS (confidence: low)
    void Release()
    {
        StringData_004d6130* pkData = GetData();
        if (pkData && pkData != GetInitData_004d6130() && pkData->m_sFixed == 0)
            FStringFree_004d6130(pkData);
        GetInitData_004d6130();
    }
};

// src: GUESS (confidence: low)
class Screen_00682a90
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
    // src: GUESS (confidence: low)
    virtual void Slot21();
    // src: GUESS (confidence: low)
    virtual void Slot22();
    // src: GUESS (confidence: low)
    virtual void Slot23();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot25();
    // src: GUESS (confidence: low)
    virtual void Slot26();
    // src: GUESS (confidence: low)
    virtual void Slot27();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot29();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot31();
    // src: GUESS (confidence: low)
    virtual void Slot32();
    // src: GUESS (confidence: low)
    virtual void Slot33();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot35();
    // src: GUESS (confidence: low)
    virtual void Slot36();
    // src: GUESS (confidence: low)
    virtual void Slot37();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot39();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot41();
    // src: GUESS (confidence: low)
    virtual void Slot42();
    // src: GUESS (confidence: low)
    virtual void Slot43();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual void Slot45();
    // src: GUESS (confidence: low)
    virtual void Slot46();
    // src: GUESS (confidence: low)
    virtual void Load(const Text_004d6130& strPath);
    char m_ac004[0x590];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
};
// src: GUESS (confidence: low)
class Cursors_006867f0
{
public:
    // src: GUESS (confidence: low) [0x00688560]
    void SetUp();
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Owner_0055bcb0
{
public:
    // src: GUESS (confidence: low) [0x0055bec0]
    void Rotate(float fRadians);
};
// src: GUESS (confidence: low)
class HostOwner_0055ba90
{
public:
    // src: GUESS (confidence: low) [0x0055ba90]
    void SetXY(float x, float y);
};
// src: GUESS (confidence: low)
class HostOwner_0055bab0
{
public:
    // src: GUESS (confidence: low) [0x0055bab0]
    void SetScale(float x, float y);
};
// src: GUESS (confidence: low)
class Owner_006e68b0
{
public:
    // src: GUESS (confidence: low) [0x0055b980]
    void SetIfAboveMin(float value);
};
// A point.
// src: GUESS (confidence: low)
struct Point_004cfb50
{
    // src: GUESS (confidence: low)
    __forceinline Point_004cfb50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBody04_004ca0d0;
// src: GUESS (confidence: low)
struct MessageBody05_004ca130;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fDefaultRight_0055bbf0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fDefaultBottom_0055bbf0;
// The camera.
// src: GUESS (confidence: low)
class View_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0055c8a0]
    void SetPlace_0055c8a0(const Point_004cfb50& kPlace);
    // src: GUESS (confidence: low) [0x0055ba70]
    void SetMessages_0055ba70(MessageBody04_004ca0d0* pkFirst, MessageBody05_004ca130* pkSecond);
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        Reset();
        m_fLeft = g_fDefaultLeft_0055bbf0;
        m_fTop = g_fDefaultTop_0055bbf0;
        m_fRight = g_fDefaultRight_0055bbf0;
        m_fBottom = g_fDefaultBottom_0055bbf0;
        m_b107 = false;
        m_b108 = true;
    }

    // src: GUESS (confidence: low) [0x0055bf80]
    void Reset();
    char m_ac000[0x107];  // src: GUESS (confidence: low)
    bool m_b107;  // src: GUESS (confidence: low)
    bool m_b108;  // src: GUESS (confidence: low)
    char m_ac109[7];  // src: GUESS (confidence: low)
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
    char m_ac120[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6400]
float GetFloatConst_004d6400();
// src: GUESS (confidence: low) [0x004d63f0]
float GetFloatConst_004d63f0();
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low)
struct Unk20_00606880
{
    // src: GUESS (confidence: low)
    __forceinline Unk20_00606880(const Unk20_00606880& k) { *this = k; }
    // src: GUESS (confidence: low)
    __forceinline Unk20_00606880& operator=(const Unk20_00606880& k)
    {
        m_d[0] = k.m_d[0];
        m_d[1] = k.m_d[1];
        m_d[2] = k.m_d[2];
        m_d[3] = k.m_d[3];
        m_d[4] = k.m_d[4];
        return *this;
    }
    int m_d[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b54e90]
extern class PlaceList_004cb2d0 g_kPlaces_004cb2d0;
// src: GUESS (confidence: low)
class LeaderScreen_004bb200
{
public:
    // src: GUESS (confidence: low) [0x004bb200]
    void Create();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    LeaderScreen_004bb200* m_pkLeaderScreen;  // src: GUESS (confidence: low)
    char m_ac0cc[0x940 - 0xcc];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    char m_ac944[0x13ac - 0x944];  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Bridges_004c5ab0
{
public:
    // src: GUESS (confidence: low) [0x004c6e20]
    void LoadRoads();
};
// src: GUESS (confidence: low)
class Class_00430770;
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
// src: GUESS (confidence: low)
class Layout_0059a880
{
public:
    // src: GUESS (confidence: low) [0x0059a880]
    void Update();
};
// src: GUESS (confidence: low)
class Object_00599de0;
// src: GUESS (confidence: low) [0x00c2e748]
extern Object_00599de0 g_kObject_00c2e748;
// src: GUESS (confidence: low)
class Host_0062b330
{
public:
    // src: GUESS (confidence: low) [0x0062b330]
    void Forward();
};
// src: GUESS (confidence: low)
class Object_0062b680;
// src: GUESS (confidence: low) [0x00a3491c]
extern Object_0062b680 g_kObject_00a3491c;
// src: GUESS (confidence: low)
class Table_005dc3b0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void StartGame_0085b020();
};
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kObject_00a34b88;
// src: GUESS (confidence: low)
class World_0051af50
{
public:
    // src: GUESS (confidence: low) [0x0051af50]
    void Clear();
};
// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Update_0085b020();
};
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;
// src: GUESS (confidence: low)
class Scene_0065c390
{
public:
    // src: GUESS (confidence: low) [0x0065a6b0]
    void StartGame_0065a6b0();
};
// src: GUESS (confidence: low) [0x02bf59e0]
extern Scene_0065c390 g_kObject_02bf59e0;
// src: GUESS (confidence: low)
class Scene_004fbcd0
{
public:
    // src: GUESS (confidence: low) [0x004fbcd0]
    void Clear();
};
// src: GUESS (confidence: low)
class Scene_004fc590;
// src: GUESS (confidence: low) [0x00b76070]
extern Scene_004fc590 g_kObject_00b76070;
// src: GUESS (confidence: low)
class Object_005c2d60
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void StartGame_0085b020();
};
// src: GUESS (confidence: low) [0x00c30a10]
extern Object_005c2d60 g_kObject_00c30a10;
// src: GUESS (confidence: low)
class Object_005b3950
{
public:
    // src: GUESS (confidence: low) [0x005b3870]
    void StartGame_005b3870();
};
// src: GUESS (confidence: low) [0x00c2ffa0]
extern Object_005b3950 g_kObject_00c2ffa0;
// src: GUESS (confidence: low)
class View_005ad7d0
{
public:
    // src: GUESS (confidence: low) [0x005acaf0]
    void StartGame_005acaf0();
};
// src: GUESS (confidence: low) [0x00c2ea58]
extern View_005ad7d0 g_kObject_00c2ea58;
// src: GUESS (confidence: low)
class Map_00617ec0
{
public:
    // src: GUESS (confidence: low) [0x00617ec0]
    void MarkCurrent();
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x00503f20]
    void Show_00503f20();
};
// src: GUESS (confidence: low)
class Screen_005066b0;
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low)
class View_005ff100
{
public:
    // src: GUESS (confidence: low) [0x005ff100]
    void Reset();
};
// src: GUESS (confidence: low)
class World_00604400;
// src: GUESS (confidence: low) [0x02896590]
extern World_00604400 g_kObject_02896590;
// src: GUESS (confidence: low)
class Owner_0059c8b0
{
public:
    // src: GUESS (confidence: low) [0x0059c8b0]
    void Forward_0059c8b0();
};
// src: GUESS (confidence: low)
class System_0059e070;
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low)
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void StartGame_0085b020();
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low)
class Commands_00650be0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void StartGame_0085b020();
};
// src: GUESS (confidence: low) [0x00b1ff78]
extern Commands_00650be0 g_kObject_00b1ff78;
// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005d7810]
    void StartGame_005d7810();
};
// src: GUESS (confidence: low) [0x01890328]
extern Banners_005dbc10 g_kObject_01890328;
// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e2d90]
    void StartGame_005e2d90();
};
// src: GUESS (confidence: low) [0x01891bf8]
extern HandlerSet_005e4100 g_kObject_01891bf8;
// src: GUESS (confidence: low)
class Waves_005e7850
{
public:
    // src: GUESS (confidence: low) [0x005e8630]
    void StartGame_005e8630();
};
// src: GUESS (confidence: low) [0x01891c50]
extern Waves_005e7850 g_kObject_01891c50;
// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void StartGame_0085b020();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058b130 g_kObject_00c27d00;
// src: GUESS (confidence: low)
class Switch_0078fb90
{
public:
    // src: GUESS (confidence: low) [0x0078fb90]
    void Set();
};
// src: GUESS (confidence: low)
class Switch_0078fba0;
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low)
class Class_0071caf0
{
public:
    // src: GUESS (confidence: low) [0x0051b0b0]
    void Toggle();
};
// src: GUESS (confidence: low) [0x00c2fd54]
extern BOOL g_bOff_00c2fd54;
// src: GUESS (confidence: low) [0x01893980]
extern unsigned int g_uiContext_01893980;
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
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();
};
// src: GUESS (confidence: low)
struct MessageData_004ca190
{
    long m_lNumber;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned char m_uc08;  // src: GUESS (confidence: low)
    bool m_b09;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_004cfb50
{
    long m_lNumber;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
    bool m_bNow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca190]
    MessageData_004ca190* PushMessage_004ca190();
    // src: GUESS (confidence: low) [0x004ca250]
    long* PushMessage1a_004ca250();
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
struct ViewQueue_004cfb50
{
    // src: GUESS (confidence: low) [0x004ca0d0]
    MessageBody04_004ca0d0* PushMessage04_004ca0d0();
    // src: GUESS (confidence: low) [0x004ca130]
    MessageBody05_004ca130* PushMessage05_004ca130();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895008]
extern ViewQueue_004cfb50 g_akViewQueues_02895008[];
// src: GUESS (confidence: low) [0x02894a00]
extern unsigned int g_uiContext_02894a00;
// src: GUESS (confidence: low)
class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();
};
// src: GUESS (confidence: low)
class Session_00498220
{
public:
    char m_ac000[0x2b0];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896500]
extern Session_00498220* g_pkSessionB_00498220;
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    char m_ac00[0x8a];  // src: GUESS (confidence: low)
    bool m_b8a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
class GameView_004cea00
{
public:
    // src: GUESS (confidence: low) [0x004cea00]
    void ConnectDebugMenu();
};
// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004cfb50]
    void StartGame_004cfb50();
    // src: GUESS (confidence: low) [0x004c4f80]
    void StartView_004c4f80();
    // src: GUESS (confidence: low) [0x004c5090]
    void PostViewMatrices_004c5090();

private:
    // Turns a part of the scene on when the engine has it.
    // src: GUESS (confidence: low)
    __forceinline bool TurnOn(unsigned int uiPart)
    {
        m_uiParts |= uiPart;
        if (g_pEngineOwner_0076c1c0->m_uiParts & uiPart)
            return true;
        m_uiParts &= ~uiPart;
        return false;
    }
    char m_ac000[0x38];  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    View_0055c5f0 m_kView;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiStarted;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    bool m_b1c1;  // src: GUESS (confidence: low)
    Screen_00682a90 m_kScreen;  // src: GUESS (confidence: low)
    char m_ac758[0x880 - 0x758];  // src: GUESS (confidence: low)
    int m_iTime;  // src: GUESS (confidence: low)
    int m_iFrames;  // src: GUESS (confidence: low)
    int m_iFrames1;  // src: GUESS (confidence: low)
    int m_iFrames2;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_uiSkipped;  // src: GUESS (confidence: low)
    int m_i898;  // src: GUESS (confidence: low)
    int m_i89c;  // src: GUESS (confidence: low)
    int m_i8a0;  // src: GUESS (confidence: low)
    char m_ac8a4[0x8cc - 0x8a4];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

// Writes down how long the part before took.
#define NOTE_004cfb50(szName)                                                                 \
    pkBlock = g_akFrameBuffers_004cb800[g_uiContext_01893980].NewBlock();                     \
    strncpy_s(pkBlock->m_acName, sizeof(pkBlock->m_acName), szName, _TRUNCATE);               \
    QueryPerformanceCounter(&kNow);                                                           \
    pkBlock->m_llTime = (kNow.QuadPart - llLast) / kFrequency.QuadPart;                       \
    llLast = kNow.QuadPart;

// src: GUESS (confidence: low) [0x004cfb50]
void Mode_004cf080::StartGame_004cfb50()
{
    ((std::vector<Unk20_00606880>&)g_kPlaces_004cb2d0).clear();
    m_kView.Start();
    m_fAngle = 45.0f;
    ((Owner_0055bcb0&)m_kView).Rotate(0.78539819f);
    m_kView.SetPlace_0055c8a0(Point_004cfb50(0.0f, -600.0f, 0.0f));
    const float fDiagonal = GetFloatConst_004d6400();
    const float fAspect = (float)(unsigned int)g_iWidth_00583610 / (float)(unsigned int)g_iHeight_00583610;
    float fSize = sqrtf(fDiagonal * fDiagonal / (fAspect * fAspect + 1.0f));
    if (fSize < 26.5)
        fSize = 26.5f;
    ((HostOwner_0055ba90&)m_kView).SetXY(fSize, fAspect);
    ((HostOwner_0055bab0&)m_kView).SetScale(50.0f, GetFloatConst_004d63f0());
    ((Owner_006e68b0&)m_kView).SetIfAboveMin(g_pEngineOwner_0076c1c0->m_fSpeed);
    MessageBody04_004ca0d0* const pkFirst = g_akViewQueues_02895008[g_uiContext_02894a00].PushMessage04_004ca0d0();
    MessageBody05_004ca130* const pkSecond = g_akViewQueues_02895008[g_uiContext_02894a00].PushMessage05_004ca130();
    m_kView.SetMessages_0055ba70(pkFirst, pkSecond);
    m_b1c1 = false;
    m_iPlayer = -1;
    LARGE_INTEGER kFrequency;
    QueryPerformanceFrequency(&kFrequency);
    LARGE_INTEGER kNow;
    QueryPerformanceCounter(&kNow);
    LONGLONG llLast = kNow.QuadPart;
    kFrequency.QuadPart /= 1000;
    Block_00496210* pkBlock;
    m_f3c = 0.0f;
    if (m_uiFlags == 0)
    {
        {
            Text_004d6130 strPath(L"Assets/UI/InGame/InGame");
            (&m_kScreen)->Load(strPath);
        }
        Screen_00682a90* const pkScreen = &m_kScreen;
        g_pUI_004d3970->AddScreen(pkScreen);
        pkScreen->SetHidden(true);
        NOTE_004cfb50("GameViewStateLuaContextInit::StartupGame()")
        ((GameView_004cea00*)this)->ConnectDebugMenu();
        NOTE_004cfb50("InitDebugMenu::StartupGame()")
    }
    StartView_004c4f80();
    PostViewMatrices_004c5090();
    ((Bridges_004c5ab0&)g_kObject_02c56678).LoadRoads();
    NOTE_004cfb50("DynamicGeometryLib::StartupGame()")
    g_pEngineOwner_0076c1c0->m_pkLeaderScreen->Create();
    NOTE_004cfb50("LeaderHeadState::StartupGame()")
    if (TurnOn(0x80))
    {
        ((Layout_0059a880&)g_kObject_00c2e748).Update();
        ((Host_0062b330&)g_kObject_00a3491c).Forward();
        NOTE_004cfb50("ForestSystem::StartupGame()")
    }
    g_kObject_00a34b88.StartGame_0085b020();
    if (TurnOn(0x1))
    {
        ((World_0051af50&)g_kObject_00b9bb90).Clear();
        NOTE_004cfb50("TerrainSystem::StartupGame()")
    }
    if (TurnOn(0x2))
    {
        g_kObject_00b208c8.Update_0085b020();
        g_kObject_02bf59e0.StartGame_0065a6b0();
        NOTE_004cfb50("Landmark&DynamicGeometrySystem::StartupGame()")
    }
    if (TurnOn(0x4))
    {
        ((Scene_004fbcd0&)g_kObject_00b76070).Clear();
        NOTE_004cfb50("OverlaySystem::StartupGame()")
    }
    if (TurnOn(0x800000))
    {
        g_kObject_00c30a10.StartGame_0085b020();
        NOTE_004cfb50("MovementPath::StartupGame()")
    }
    if (TurnOn(0x4000))
    {
        g_kObject_00c2ffa0.StartGame_005b3870();
        NOTE_004cfb50("FogSystem::StartupGame()")
    }
    if (TurnOn(0x8000))
    {
        g_kObject_00c2ea58.StartGame_005acaf0();
        NOTE_004cfb50("FluidFogSystem::StartupGame()")
    }
    if (TurnOn(0x40))
    {
        ((Map_00617ec0&)g_kObject_02bf4b78).MarkCurrent();
        ((Overlay_00502bf0&)g_kObject_00b877b0).Show_00503f20();
        NOTE_004cfb50("UnitSimSystem::StartupGame()")
    }
    if (TurnOn(0x20))
    {
        ((View_005ff100&)g_kObject_02896590).Reset();
        NOTE_004cfb50("CityBuildingSystem::StartupGame()")
    }
    if (TurnOn(0x1000))
    {
        ((Owner_0059c8b0&)g_kObject_00c2e918).Forward_0059c8b0();
        g_kObject_00b1fb10.StartGame_0085b020();
        if (TurnOn(0x2000))
            g_kObject_00b1ff78.StartGame_0085b020();
        NOTE_004cfb50("ParticleSystem::StartupGame()")
    }
    if (TurnOn(0x40000))
    {
        g_kObject_01890328.StartGame_005d7810();
        NOTE_004cfb50("StrategicViewSystem::StartupGame()")
    }
    if (TurnOn(0x80000))
    {
        g_kObject_01891bf8.StartGame_005e2d90();
        NOTE_004cfb50("MiniMapSystem::StartupGame()")
    }
    if (TurnOn(0x200000))
    {
        g_kObject_01891c50.StartGame_005e8630();
        NOTE_004cfb50("WaveSystem::StartupGame()")
    }
    if (TurnOn(0x200))
    {
        g_kObject_00c27d00.StartGame_0085b020();
        NOTE_004cfb50("LeaderHeadSystem::StartupGame()")
    }
    if (TurnOn(0x400))
    {
        ((Switch_0078fb90&)g_kObject_00b26760).Set();
        NOTE_004cfb50("AudioSimSystem::StartupGame()")
    }
    if (g_pkRegistry_004933d0 != 0)
        g_pkRegistry_004933d0->m_b8a = false;
    if (m_uiFlags & 1)
    {
        if (!(m_uiFlags & 8))
        {
            ((Class_0071caf0&)g_kObject_00b9bb90).Toggle();
            g_bOff_00c2fd54 = !g_bOff_00c2fd54;
            m_uiParts &= ~4;
        }
        m_iTime = 60000;
        m_iFrames = 0;
        m_iFrames1 = 0;
        m_iFrames2 = 0;
        m_iKind = -1;
        m_uiSkipped = 1000;
        m_i898 = 0;
        m_i89c = 0;
        m_i8a0 = 0;
        MessageData_004ca190* const pkMessage = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004ca190();
        pkMessage->m_uc08 = 2;
        pkMessage->m_b09 = true;
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
        Place_004cfb50* const pkPlace = (Place_004cfb50*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage1a_004ca250();
        pkPlace->m_fX = -256.0f;
        pkPlace->m_fY = -380.0f;
        pkPlace->m_fSize = 4.0f;
        pkPlace->m_bNow = true;
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
        if (g_pkSessionB_00498220 != 0 && (g_pkSessionB_00498220->m_uiFlags & 2))
        {
            if (g_pkSessionB_00498220->m_uiFlags & 1)
                ((System_0079e860&)g_kMessageHandlers_02895780).StopHost();
            else
                ((System_0079e860&)g_kMessageHandlers_02895780).StopClient();
        }
        else
        {
            ((System_0079e860&)g_kMessageHandlers_02895780).Stop();
        }
    }
    ((Cursors_006867f0*)g_pUI_004d3970)->SetUp();
    ((EventQueue_004958b0&)g_uiContext_01893980).Process();
    m_bActive = true;
}
