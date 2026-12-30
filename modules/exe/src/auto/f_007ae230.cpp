// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the unit viewer up: takes a slot of the message systems for it, makes a small flat map for the unit to stand on, puts the
// camera in place, registers what the viewer's window may ask for and starts its clock. Fails if no slot is free.
#include <windows.h>
#include <new>
#include "MessageHandlers.h"


// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x01890308]
extern unsigned int g_auContextMasks_01890308[];
// src: GUESS (confidence: low)
class SlotSet_006300b0
{
public:
    // src: GUESS (confidence: low) [0x005ece10]
    int ClaimSlot();
};
// src: GUESS (confidence: low) [0x01893958]
extern SlotSet_006300b0 g_kSlots_007ae230;

// Makes a slot the current one for as long as it lives.
// src: GUESS (confidence: low)
template <class T, T* pkHandlers> struct Scope_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_007ae230(int iSlot) : m_iSlot(iSlot), m_iPrevious(pkHandlers->m_iCurrent)
    {
        pkHandlers->m_iCurrent = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_007ae230() { pkHandlers->m_iCurrent = m_iPrevious; }
    int m_iSlot;      // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
};
// Makes a slot the current one of all three systems.
// src: GUESS (confidence: low)
struct ContextScope_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContextScope_007ae230(int iSlot) : m_kFirst(iSlot), m_kSecond(iSlot), m_kThird(iSlot) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContextScope_007ae230() {}
    Scope_007ae230<MessageHandlers_01893980, &g_kMessageHandlers_01893980> m_kFirst;   // src: GUESS (confidence: low)
    Scope_007ae230<MessageHandlers_02894a00, &g_kMessageHandlers_02894a00> m_kSecond;  // src: GUESS (confidence: low)
    Scope_007ae230<MessageHandlers_02895780, &g_kMessageHandlers_02895780> m_kThird;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_0079c350
{
    // src: GUESS (confidence: low)
    __forceinline Vector_0079c350() {}
    // src: GUESS (confidence: low)
    __forceinline Vector_0079c350(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[39];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_007ae230
{
    int m_ai[3];  // src: GUESS (confidence: low)
};
// Where the map lies in the world.
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    D3DXMATRIX m_kToWorld;     // src: GUESS (confidence: low)
    D3DXMATRIX m_kFromWorld;   // src: GUESS (confidence: low)
    Range_007ae230 m_kMin;     // src: GUESS (confidence: low)
    Range_007ae230 m_kMax;     // src: GUESS (confidence: low)
    Range_007ae230 m_kSize;    // src: GUESS (confidence: low)
    Range_007ae230 m_kExtra;   // src: GUESS (confidence: low)
    Placed_004c18a0 m_kPlaced; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low) [0x00c165e0]
extern D3DXMATRIX g_kFromWorld_007ae230;
// src: GUESS (confidence: low) [0x00c1657c]
extern Range_007ae230 g_kMapMin_007ae230;
// src: GUESS (confidence: low) [0x00c16588]
extern Range_007ae230 g_kMapMax_007ae230;
// src: GUESS (confidence: low) [0x00c16594]
extern Range_007ae230 g_kMapSize_007ae230;
// src: GUESS (confidence: low) [0x00a2b694]
extern Range_007ae230 g_kExtra_00a2b694;
// src: GUESS (confidence: low) [0x00c166e0]
extern Placed_004c18a0 g_kPlaced_007ae230;

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline void Clear()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: SDK
    __forceinline void Free() { FAST_VEC_ALLOC::FreeAligned(this->m_pData); }
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK [0x004d0e80]
    void push_back_copy(const T& element, unsigned int uiCount);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_004d0dd0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004d0dd0() : m_i00(0), m_b04(false), m_b05(false) {}
    int m_i00;   // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_0050d230
{
    // src: GUESS (confidence: low)
    __forceinline Grid_0050d230(Size_004c18a0 kSize, const Elem_004d0dd0& kDefault)
        : m_kPlaced(kSize, g_kStartPlacement_02c573a8)
    {
        m_kCells.Clear();
        m_kCells.push_back_copy(kDefault, kSize.m_iWidth * kSize.m_iHeight);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Grid_0050d230() { m_kCells.Free(); }
    Placed_004c18a0 m_kPlaced;                               // src: GUESS (confidence: low)
    FFastVector<Elem_004d0dd0, false, 0x0, 0x0> m_kCells;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00511060
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00511060(const Vec2_00511060& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00511060
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00511060(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00511060(const Vec3_00511060& k) : x(k.x), y(k.y), z(k.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SizePair_00511060
{
    // src: GUESS (confidence: low)
    __forceinline SizePair_00511060(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_00548980
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: low) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};
// src: GUESS (confidence: low)
struct CellPos_00509c40;
// src: GUESS (confidence: low)
struct Size_00510aa0;
// src: GUESS (confidence: low)
struct Elem_00509100;
// src: GUESS (confidence: low)
class TileGrid_00509c40
{
public:
    // src: GUESS (confidence: low) [0x00509c40]
    void SetValue(const unsigned short* pusValue, const CellPos_00509c40& kPos);
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, class E, unsigned int L, unsigned int uiPool, unsigned int uiTag> class FDataField
{
public:
    // src: GUESS (confidence: low) [0x00509d00]
    void SetValue(const char& cValue, const Size_00510aa0& kAt);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00511060]
    void Init(const Grid_0050d230* pkGrid, SizePair_00511060 kSize, Vec2_00511060 kTile, Vec3_00511060 kMin,
              Vec3_00511060 kMax,
              bool bFlat, float fScale);
};
// src: GUESS (confidence: low)
struct Map_007ae230
{
    // src: GUESS (confidence: low) [0x00510d00]
    void MakeNormals_00510d00(bool bFlat, float fScale);
    // src: GUESS (confidence: low)
    __forceinline void SetHeight(int iX, int iY, const unsigned short* pusHeight)
    {
        m_kHeights.SetValue(pusHeight, (const CellPos_00509c40&)((MapGrid_00548980*)this)->WrapCoord(iX, iY));
    }
    // src: GUESS (confidence: low)
    __forceinline void SetKind(int iX, int iY, const char& cKind)
    {
        m_kKinds.SetValue(cKind, (const Size_00510aa0&)((MapGrid_00548980*)this)->WrapCoord(iX, iY));
    }
    // src: GUESS (confidence: low)
    __forceinline void Fill(char cKind, int iHeight, unsigned int uiY)
    {
        for (; uiY < 0x40; ++uiY)
        {
            for (unsigned int uiX = 0; uiX < 0x40; ++uiX)
            {
                SetHeight(uiX, uiY, (const unsigned short*)&iHeight);
                SetKind(uiX, uiY, cKind);
            }
        }
    }
    float m_fScale;   // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    bool m_bFlat;     // src: GUESS (confidence: low)
    TileGrid_00509c40 m_kHeights;                         // src: GUESS (confidence: low)
    FDataField<char, Elem_00509100, 16, 43, 266> m_kKinds;  // src: GUESS (confidence: low)
    char m_ac050[0x10034 - 0x50];                         // src: GUESS (confidence: low)
};
// What the handlers of a new map get.
// src: GUESS (confidence: low)
struct MapMessage_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline MapMessage_007ae230() {}
    Map_007ae230* m_pkMap;    // src: GUESS (confidence: low)
    D3DXMATRIX m_kToWorld;    // src: GUESS (confidence: low)
    D3DXMATRIX m_kFromWorld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x00508180]
    void Open(int iMode);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Setup_00621020
{
    Screen_005066b0* m_pkScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00621020
{
public:
    // src: GUESS (confidence: low) [0x00621020]
    void Init(const Setup_00621020& kSetup);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00617ec0
{
public:
    // src: GUESS (confidence: low) [0x00617ec0]
    void MarkCurrent();
};
// src: GUESS (confidence: low)
class Owner_0059c8b0
{
public:
    // src: GUESS (confidence: low) [0x0059c8b0]
    void Forward_0059c8b0();
};
// src: GUESS (confidence: low)
class Poster_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x0059dc20]
    void Init(int iMode);
    char m_ac00[0x13c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_0064c850;
// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064c850]
    void SetWorld(World_0064c850* const& pkWorld);
    // src: GUESS (confidence: low) [0x0085b020]
    void Activate();
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0079c350
{
public:
    // src: GUESS (confidence: low) [0x0079c350]
    void Set(const Vector_0079c350* pkFrom, const Vector_0079c350& kTo, const Vector_0079c350& kUp);
    char m_ac00[0xdc];                 // src: GUESS (confidence: low)
    Vector_0079c350 m_kCenter;         // src: GUESS (confidence: low)
    char m_ace8[8];                    // src: GUESS (confidence: low)
    float m_ff0;                       // src: GUESS (confidence: low)
    char m_acf4[0x17c - 0xf4];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Clock_007ae230
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fElapsed = 0.0f;
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fElapsed;        // src: GUESS (confidence: low)
};

// Texts the program holds a second copy of.
// src: EXE [0x009a9b04]
extern const char g_szSetWindow_009a9b04[];
// src: EXE [0x009a9b10]
extern const char g_szSendBackgroundColor_009a9b10[];
// src: EXE [0x009a9b24]
extern const char g_szSetBackgroundColor_009a9b24[];
// src: EXE [0x009a9b38]
extern const char g_szWindowResized_009a9b38[];
// src: EXE [0x009a9b48]
extern const char g_szMouseMove_009a9b48[];
// src: EXE [0x009a9b54]
extern const char g_szMiddleMouseButton_009a9b54[];
// src: EXE [0x009a9b68]
extern const char g_szMouseWheel_009a9b68[];
// src: EXE [0x009a9be8]
extern const char g_szSetTimeScale_009a9be8[];
// src: EXE [0x009a9c04]
extern const char g_szWindowResizing_009a9c04[];
// src: EXE [0x009a9c14]
extern const char g_szReloadEffects_009a9c14[];
// src: EXE [0x009a9c30]
extern const char g_szResetCamera_009a9c30[];

// The argument block a thunk reads: the bytes and how many are left.
// src: GUESS (confidence: low)
struct CommandArgs_0079da40;
// Unpacks the arguments and calls the handler.
// src: GUESS (confidence: low) [0x0079db30]
void __stdcall InvokeCommand_0079db30(void* pfnHandler, CommandArgs_0079da40* pArgs);
// One command.
// src: GUESS (confidence: low)
struct Elem_0079da40
{
    // src: GUESS (confidence: low)
    __forceinline explicit Elem_0079da40(const char* szName) : m_szName(szName)
    {
        for (int i = 0; i < 5; ++i)
            m_aszArgTypes[i] = "Unkown";
    }
    const char* m_szName;                                                       // src: GUESS (confidence: low)
    void(__stdcall* m_pfnInvoke)(void* pfnHandler, CommandArgs_0079da40* pArgs);  // src: GUESS (confidence: low)
    void* m_pfnHandler;                                                         // src: GUESS (confidence: low)
    unsigned int m_uiArgCount;                                                  // src: GUESS (confidence: low)
    const char* m_aszArgTypes[5];                                               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x0079e4a0]
    bool AddCommand_0079e4a0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x0079e520]
    bool AddCommand_0079e520(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007a8dd0]
    bool AddCommand_007a8dd0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007aa5f0]
    bool AddCommand_007aa5f0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007aa670]
    bool AddCommand_007aa670(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007ac880]
    bool AddCommand_007ac880(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007ac910]
    bool AddCommand_007ac910(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007ac990]
    bool AddCommand_007ac990(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007aca10]
    bool AddCommand_007aca10(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007acaa0]
    bool AddCommand_007acaa0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007acb30]
    bool AddCommand_007acb30(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007acbc0]
    bool AddCommand_007acbc0(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low) [0x007acc50]
    bool AddCommand_007acc50(const char* szName, void* pfnHandler);
    // src: GUESS (confidence: low)
    __forceinline bool AddLocalCommand(const char* szName, void* pfnHandler)
    {
        Elem_0079da40 kEntry(szName);
        kEntry.m_pfnInvoke = &InvokeCommand_0079db30;
        kEntry.m_pfnHandler = pfnHandler;
        kEntry.m_uiArgCount = 0;
        m_kCommands.push_back(kEntry);
        return true;
    }
    int m_ai00[3];                                          // src: GUESS (confidence: low)
    FFastVector<Elem_0079da40, false, 0x0, 0x0> m_kCommands;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HWND__;
// src: GUESS (confidence: low)
template <class F> __forceinline void* GetAddress_007ae230(F pfnHandler)
{
    return *(void**)&pfnHandler;
}

// src: GUESS (confidence: low)
class View_007aae00
{
public:
    // src: GUESS (confidence: low) [0x007aae00]
    void Attach(HWND__*);
};
// src: GUESS (confidence: low)
class View_007aaec0
{
public:
    // src: GUESS (confidence: low) [0x007aaec0]
    void OnResize();
};
// src: GUESS (confidence: low)
class Sender_007ac000
{
public:
    // src: GUESS (confidence: low) [0x007ac000]
    void SendUnitTypes();
};
// src: GUESS (confidence: low)
class Host_007ab660
{
public:
    // src: GUESS (confidence: low) [0x007ab660]
    void SendAnimPresets();
};
// src: GUESS (confidence: low)
class FormationLink_007ac1f0
{
public:
    // src: GUESS (confidence: low) [0x007ac1f0]
    void SetValue(float);
};
// src: GUESS (confidence: low)
class FormationLink_007ad790
{
public:
    // src: GUESS (confidence: low) [0x007ad8e0]
    void SendPoints(int, int);
    // src: GUESS (confidence: low) [0x007ad790]
    void SetUp(const char*);
};
// src: GUESS (confidence: low)
class FormationLink_007ac2c0
{
public:
    // src: GUESS (confidence: low) [0x007ac2c0]
    void SendName(const char*, int);
};
// src: GUESS (confidence: low)
class Sender_007ab490
{
public:
    // src: GUESS (confidence: low) [0x007ab490]
    void SendProperties();
};
// src: GUESS (confidence: low)
class Screen_007ab7a0
{
public:
    // src: GUESS (confidence: low) [0x007ab7a0]
    void UpdateColors();
};
// src: GUESS (confidence: low)
class Poster_007ac810
{
public:
    // src: GUESS (confidence: low) [0x007ac810]
    void PostEmpty();
};
// src: GUESS (confidence: low)
struct Formation_007ab8b0;
// src: GUESS (confidence: low)
class FormationLink_007ab8b0
{
public:
    // src: GUESS (confidence: low) [0x007ab8b0]
    void SetFormation(const Formation_007ab8b0* pkFormation);
};
// src: GUESS (confidence: low)
struct MemberStates_007ac700;
// src: GUESS (confidence: low)
class Sender_007ac700
{
public:
    // src: GUESS (confidence: low) [0x007ab550]
    void OnEvent3c(int iMessage);
    // src: GUESS (confidence: low) [0x007ab5a0]
    void OnEvent3d(int iMessage);
    // src: GUESS (confidence: low) [0x007ac700]
    void SendMemberStates(const MemberStates_007ac700& kStates);
};
// A handler to call on an object.
// src: GUESS (confidence: low)
struct Delegate_007ae230
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_007ae230(void* pvObject, void* pfnHandler)
    {
        m_pfnHandler = pfnHandler;
        m_pvObject = pvObject;
    }
    int m_i00;           // src: GUESS (confidence: low)
    void* m_pvObject;    // src: GUESS (confidence: low)
    void* m_pfnHandler;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007ad310]
void PostNetSession_007ad310(int i);
// src: GUESS (confidence: low) [0x007ad370]
void PostNetSession_007ad370(int i);
// src: GUESS (confidence: low) [0x007ad3d0]
void PostNetSession_007ad3d0(int i);
// src: GUESS (confidence: low) [0x0071fce0]
void PostNetSession_0071fce0(int i);

// src: GUESS (confidence: low)
class FormationLink_007ae100 : public CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007ae230]
    bool Start_007ae230();
    // src: GUESS (confidence: low) [0x007ad9b0]
    void StopSystems();
    // src: GUESS (confidence: low) [0x0085b020]
    void OnWindowResizing();
    // src: GUESS (confidence: low) [0x007adc90]
    void ShowUnit(const char*);
    // src: GUESS (confidence: low) [0x007ae100]
    void Show(const char*, const char*);
    // src: GUESS (confidence: low) [0x007ab2a0]
    void OnSendBackgroundColor_007ab2a0();
    // src: GUESS (confidence: low) [0x007aae90]
    void OnSetBackgroundColor_007aae90();
    // src: GUESS (confidence: low) [0x007aaa40]
    void OnMouseMove_007aaa40();
    // src: GUESS (confidence: low) [0x007aaaf0]
    void OnMiddleMouseButton_007aaaf0();
    // src: GUESS (confidence: low) [0x007aab00]
    void OnMouseWheel_007aab00();
    // src: GUESS (confidence: low) [0x007ac110]
    void OnSetPathOption_007ac110();
    // src: GUESS (confidence: low) [0x007ab2c0]
    void OnGetDamageStates_007ab2c0();
    // src: GUESS (confidence: low) [0x007aaa10]
    void OnSetTimeScale_007aaa10();
    // src: GUESS (confidence: low) [0x007ab750]
    void OnReloadEffects_007ab750();
    // src: GUESS (confidence: low) [0x007ae030]
    void OnResetUnit_007ae030();
    // src: GUESS (confidence: low) [0x007aaa30]
    void OnResetCamera_007aaa30();
    // src: GUESS (confidence: low) [0x007ad730]
    void OnSendFormationTypes_007ad730();
    // src: GUESS (confidence: low) [0x007ab4d0]
    void OnSetUnitFormationProperty_007ab4d0();
    // src: GUESS (confidence: low) [0x007aad50]
    void OnSaveFormationData_007aad50();
    // src: GUESS (confidence: low) [0x007ae060]
    void OnSetPrimaryTeamColor_007ae060();
    // src: GUESS (confidence: low) [0x007ae0b0]
    void OnSetSecondaryTeamColor_007ae0b0();
    // src: GUESS (confidence: low) [0x007ad6e0]
    void OnReloadUnitLibrary_007ad6e0();

    char m_ac00018[0x10];  // src: GUESS (confidence: low)
    Map_007ae230 m_kMap;  // src: GUESS (confidence: low)
    Renderer_00621020 m_kRenderer;  // src: GUESS (confidence: low)
    char m_ac10060[0x5c0];  // src: GUESS (confidence: low)
    Screen_005066b0 m_kScreen;  // src: GUESS (confidence: low)
    char m_ac10624[0x143bc];  // src: GUESS (confidence: low)
    HandlerSet_0064c000 m_kHandlers;  // src: GUESS (confidence: low)
    Poster_0059dc20 m_kPoster;  // src: GUESS (confidence: low)
    Camera_0079c350 m_kCamera;  // src: GUESS (confidence: low)
    Clock_007ae230 m_kClock;  // src: GUESS (confidence: low)
    char m_ac24db8[0x9c];  // src: GUESS (confidence: low)
    int m_iSlot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007ae230]
bool FormationLink_007ae100::Start_007ae230()
{
    const int iSlot = g_kSlots_007ae230.ClaimSlot();
    m_iSlot = iSlot;
    if (iSlot == -1)
        return false;
    ContextScope_007ae230 kScope(iSlot);
    g_auContextMasks_01890308[iSlot] = 0xffffffef;
    PostNetSession_007ad310((int)&Delegate_007ae230(this, GetAddress_007ae230(&FormationLink_007ab8b0::SetFormation)));
    PostNetSession_007ad370((int)&Delegate_007ae230(this, GetAddress_007ae230(&Sender_007ac700::OnEvent3c)));
    PostNetSession_007ad3d0((int)&Delegate_007ae230(this, GetAddress_007ae230(&Sender_007ac700::OnEvent3d)));
    PostNetSession_0071fce0((int)&Delegate_007ae230(this, GetAddress_007ae230(&Sender_007ac700::SendMemberStates)));
    m_kScreen.Open(0);
    {
        Setup_00621020 kSetup;
        kSetup.m_pkScreen = &m_kScreen;
        m_kRenderer.Init(kSetup);
    }
    m_kPoster.Init(1);
    {
        World_0064c850* pkWorld = (World_0064c850*)&m_kPoster;
        m_kHandlers.SetWorld(pkWorld);
    }
    {
        Object_004c2890 kPlace;
        kPlace.m_kToWorld = g_kScreenMatrix_0050d010;
        kPlace.m_kFromWorld = g_kFromWorld_007ae230;
        kPlace.m_kMin = g_kMapMin_007ae230;
        kPlace.m_kMax = g_kMapMax_007ae230;
        kPlace.m_kSize = g_kMapSize_007ae230;
        kPlace.m_kExtra = g_kExtra_00a2b694;
        kPlace.m_kPlaced = g_kPlaced_007ae230;
        const MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[36];
        kHandler.m_pfnHandle(&kPlace, kHandler.m_pContext);
    }
    Map_007ae230* pkMap = &m_kMap;
    {
        MapMessage_007ae230 kMessage;
        kMessage.m_pkMap = pkMap;
        kMessage.m_kToWorld = g_kScreenMatrix_0050d010;
        kMessage.m_kFromWorld = g_kFromWorld_007ae230;
        const MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[37];
        kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    }
    Grid_0050d230 kGrid(Size_004c18a0(4, 4), Elem_004d0dd0());
    ((FieldOwner_00510a20*)pkMap)->Init(&kGrid, SizePair_00511060(0x40, 0x40), Vec2_00511060(5.0f, 5.0f),
                                        Vec3_00511060(0.0f, 0.0f, 0.0f),
                                          Vec3_00511060(100.0f, 100.0f, 1.0f), true, 1.0f);
    pkMap->Fill(0, 0xa13, 0);
    pkMap->MakeNormals_00510d00(pkMap->m_bFlat, pkMap->m_fScale);
    m_kMap.m_fHeight = 10.116731643676758f;
    ((Map_00617ec0*)&m_kRenderer)->MarkCurrent();
    ((Owner_0059c8b0*)&m_kPoster)->Forward_0059c8b0();
    m_kHandlers.Activate();
    StopSystems();
    Vector_0079c350 kTo(0.0f, 0.0f, 15.116731643676758f);
    m_kCamera.m_kCenter = kTo;
    m_kCamera.Set(&Vector_0079c350(0.0f, -60.0f, 60.116729736328125f), kTo, Vector_0079c350(0.0f, 0.0f, 1.0f));
    m_kCamera.m_ff0 = 16.0f;
    AddCommand_007aa5f0(g_szSetWindow_009a9b04, GetAddress_007ae230(&View_007aae00::Attach));
    AddCommand_007aa670(g_szSendBackgroundColor_009a9b10, GetAddress_007ae230(&FormationLink_007ae100::OnSendBackgroundColor_007ab2a0));
    AddCommand_007ac880(g_szSetBackgroundColor_009a9b24, GetAddress_007ae230(&FormationLink_007ae100::OnSetBackgroundColor_007aae90));
    AddCommand_007aa670(g_szWindowResized_009a9b38, GetAddress_007ae230(&View_007aaec0::OnResize));
    AddCommand_0079e520(g_szMouseMove_009a9b48, GetAddress_007ae230(&FormationLink_007ae100::OnMouseMove_007aaa40));
    AddCommand_007ac910(g_szMiddleMouseButton_009a9b54, GetAddress_007ae230(&FormationLink_007ae100::OnMiddleMouseButton_007aaaf0));
    AddCommand_007a8dd0(g_szMouseWheel_009a9b68, GetAddress_007ae230(&FormationLink_007ae100::OnMouseWheel_007aab00));
    AddCommand_007aa670("SendUnitTypes", GetAddress_007ae230(&Sender_007ac000::SendUnitTypes));
    AddCommand_007aa670("SendAnimCodePresets", GetAddress_007ae230(&Host_007ab660::SendAnimPresets));
    AddCommand_007ac990("SetUnitType", GetAddress_007ae230(&FormationLink_007ae100::ShowUnit));
    AddCommand_0079e4a0("SetAnimationCode", GetAddress_007ae230(&FormationLink_007ac1f0::SetValue));
    AddCommand_007aca10("SetPathOption", GetAddress_007ae230(&FormationLink_007ae100::OnSetPathOption_007ac110));
    AddCommand_007aa670("GetDamageStates", GetAddress_007ae230(&FormationLink_007ae100::OnGetDamageStates_007ab2c0));
    AddCommand_007acaa0("SetDamageState", GetAddress_007ae230(&FormationLink_007ad790::SendPoints));
    AddCommand_0079e4a0(g_szSetTimeScale_009a9be8, GetAddress_007ae230(&FormationLink_007ae100::OnSetTimeScale_007aaa10));
    AddCommand_007acb30("JumpToState", GetAddress_007ae230(&FormationLink_007ac2c0::SendName));
    AddLocalCommand(g_szWindowResizing_009a9c04, GetAddress_007ae230(&FormationLink_007ae100::OnWindowResizing));
    AddCommand_007aa670(g_szReloadEffects_009a9c14, GetAddress_007ae230(&FormationLink_007ae100::OnReloadEffects_007ab750));
    AddCommand_007aa670("ResetUnit", GetAddress_007ae230(&FormationLink_007ae100::OnResetUnit_007ae030));
    AddCommand_007aa670(g_szResetCamera_009a9c30, GetAddress_007ae230(&FormationLink_007ae100::OnResetCamera_007aaa30));
    AddCommand_007aa670("SendFormationTypes", GetAddress_007ae230(&FormationLink_007ae100::OnSendFormationTypes_007ad730));
    AddCommand_007aa670("SendFormationProperties", GetAddress_007ae230(&Sender_007ab490::SendProperties));
    AddCommand_007ac990("SetUnitFormation", GetAddress_007ae230(&FormationLink_007ad790::SetUp));
    AddCommand_007acbc0("SetUnitFormationProperty", GetAddress_007ae230(&FormationLink_007ae100::OnSetUnitFormationProperty_007ab4d0));
    AddCommand_007acc50("CreateUnitFormation", GetAddress_007ae230(&FormationLink_007ae100::Show));
    AddCommand_007ac990("SaveFormationData", GetAddress_007ae230(&FormationLink_007ae100::OnSaveFormationData_007aad50));
    AddCommand_007aa670("SendTeamColor", GetAddress_007ae230(&Screen_007ab7a0::UpdateColors));
    AddCommand_007ac880("SetPrimaryTeamColor", GetAddress_007ae230(&FormationLink_007ae100::OnSetPrimaryTeamColor_007ae060));
    AddCommand_007ac880("SetSecondaryTeamColor", GetAddress_007ae230(&FormationLink_007ae100::OnSetSecondaryTeamColor_007ae0b0));
    AddCommand_007aa670("ReloadUnitLibrary", GetAddress_007ae230(&FormationLink_007ae100::OnReloadUnitLibrary_007ad6e0));
    AddCommand_007aa670("ReloadUnitAsset", GetAddress_007ae230(&Poster_007ac810::PostEmpty));
    m_kClock.Start();
    return true;
}
