// c5d-cflags: -/EHsc -/GL
// Tells the graphics side where a plot is that something happens on: the place it moves the view to, how far away the
// view is to be, and which kind of move it is.
#include "FCriticalSection.h"

// Declares only what is used here.
// src: GUESS (confidence: low)
class Plot_00670ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
};

// The part of the game that the interface asks. Declares only what is used here.
// src: GUESS (confidence: low)
class Interface_00670ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func110();
    // src: GUESS (confidence: low)
    virtual float __stdcall GetViewOffset();
    // src: GUESS (confidence: low)
    virtual float __stdcall GetNearHeight();
    // src: GUESS (confidence: low)
    virtual float __stdcall GetHeight();
    // src: GUESS (confidence: low)
    virtual float __stdcall GetFarHeight();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func160();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1ec();
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanMoveView();
};

// src: GUESS (confidence: low)
class Game_00670ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};

// src: GUESS (confidence: low)
class Player_00670ce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
};

// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(OwnedUnkHandle_0066a390& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Interface_00670ce0* operator->() const { return m_pk; }
    Interface_00670ce0* m_pk;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(Handle_0042c640& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    Game_00670ce0* Detach()
    {
        Game_00670ce0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00670ce0* operator->() const { return m_pk; }
    Game_00670ce0* m_pk;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();

// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    Player_00670ce0* Detach()
    {
        Player_00670ce0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00670ce0* operator->() const { return m_pk; }
    Player_00670ce0* m_pk;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);

// Holds a counted object.
// src: GUESS (confidence: low)
template <class T> class Ref_00670ce0
{
public:
    __forceinline explicit Ref_00670ce0(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_00670ce0()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: medium) [0x004c03f0]
    HexVector_004c0190 ToHex(int x, int y) const;
};

// src: GUESS (confidence: medium) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;

// src: GUESS (confidence: low)
struct Vector_0064aaa0
{
    __forceinline Vector_0064aaa0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    __forceinline Vector_0064aaa0() {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Point_0064aaa0
{
    __forceinline Point_0064aaa0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// The place of a plot in the world.
// src: GUESS (confidence: low)
__forceinline Point_0064aaa0 GetPlace(int iX, int iY)
{
    const HexVector_004c0190 kHex = g_kHexGrid_00c166e0.ToHex(iX, iY);
    return Point_0064aaa0((float)kHex.x, (float)kHex.y, (float)kHex.z);
}

// src: GUESS (confidence: low)
class Space_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vector_0064aaa0 Transform(const Vector_0064aaa0& kPoint) const;
    // src: GUESS (confidence: low)
    __forceinline Vector_0064aaa0 Transform(const Point_0064aaa0& kPoint) const { return Transform(Vector_0064aaa0(kPoint.m_fX, kPoint.m_fY, kPoint.m_fZ, 1.0f)); }
};

// src: GUESS (confidence: low)
class Transform_0050d0a0;
// src: GUESS (confidence: low) [0x00c16574]
extern Transform_0050d0a0* g_pkTransform_00c16574;

// The message about a place, with whether the view is to jump there.
// src: GUESS (confidence: low)
struct Place_00670ce0
{
    long m_iNumber;  // src: GUESS (confidence: low)
    float m_fX;      // src: GUESS (confidence: low)
    float m_fY;      // src: GUESS (confidence: low)
    float m_fZ;      // src: GUESS (confidence: low)
    bool m_bJump;    // src: GUESS (confidence: low)
};

// The message about a place with the height to look from.
// src: GUESS (confidence: low)
struct MessageData_004cb010
{
    long m_serial;    // src: GUESS (confidence: low)
    float m_fX;       // src: GUESS (confidence: low)
    float m_fY;       // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: medium) [0x004ca250]
    long* PushMessage1a_004ca250();
    // src: GUESS (confidence: medium) [0x004cb010]
    MessageData_004cb010* PushMessage_004cb010();
    char m_acUnk00[0x34];      // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];

// Starts a message; the queue stays locked until LeaveQueue_00493b30.
// src: GUESS (confidence: low) [0x004cb500]
Place_00670ce0* QueueMessage_004cb500();
// src: GUESS (confidence: low) [0x004cb7b0]
MessageData_004cb010* QueueMessage_004cb7b0();
// src: GUESS (confidence: low) [0x00493b30]
void LeaveQueue_00493b30();

// src: GUESS (confidence: low)
struct Vec3_008e49d0
{
    __forceinline Vec3_008e49d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HostOwner_0055ba60
{
public:
    // src: GUESS (confidence: low) [0x0055ba60]
    void GetVec(Vec3_008e49d0* pkOut) const;
};

// src: GUESS (confidence: low)
struct View_00670ce0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_008e49d0 GetCamera() const
    {
        Vec3_008e49d0 kOut(0.0f, 0.0f, 0.0f);
        m_kCamera.GetVec(&kOut);
        return kOut;
    }
    char m_acUnk00[0xc];          // src: GUESS (confidence: low)
    int m_iKind;                  // src: GUESS (confidence: low)
    char m_acUnk10[0x34];         // src: GUESS (confidence: low)
    HostOwner_0055ba60 m_kCamera;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline View_00670ce0* GetView() const { return m_pkView; }
    char m_acUnk00[0x6f0];  // src: GUESS (confidence: low)
    View_00670ce0* m_pkView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Position_00670ce0
{
    __forceinline Position_00670ce0() { m_iY = 0; m_iX = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PlotEvents_00670ce0
{
public:
    void OnPlot(Plot_00670ce0* pkPlot, int iKind);

    char m_acUnk00[0x218];  // src: GUESS (confidence: low)
    float m_fHeight;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00670ce0]
void PlotEvents_00670ce0::OnPlot(Plot_00670ce0* pkPlot, int iKind)
{
    if (pkPlot != 0 && MakeHandle_0066a390()->CanMoveView())
    {
        Position_00670ce0 kPosition;
        pkPlot->GetPosition(&kPosition.m_iX, &kPosition.m_iY);
        const Point_0064aaa0 kPoint = GetPlace(kPosition.m_iX, kPosition.m_iY);
        const Vector_0064aaa0 kPlace = ((Space_0064aaa0*)g_pkTransform_00c16574)->Transform(kPoint);
        if (iKind == 0)
        {
            Place_00670ce0* pkMessage = (Place_00670ce0*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage1a_004ca250();
            pkMessage->m_fX = kPlace.m_fX;
            pkMessage->m_fY = kPlace.m_fY;
            pkMessage->m_fZ = kPlace.m_fZ;
            pkMessage->m_bJump = false;
            g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
        }
        else if (iKind == 5)
        {
            MessageData_004cb010* pkMessage = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004cb010();
            pkMessage->m_fX = kPlace.m_fX;
            pkMessage->m_fY = kPlace.m_fY;
            pkMessage->m_fHeight = MakeHandle_0066a390()->GetHeight();
            g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
        }
        else if (iKind == 1)
        {
            MessageData_004cb010* pkMessage = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].PushMessage_004cb010();
            pkMessage->m_fX = kPlace.m_fX;
            pkMessage->m_fY = kPlace.m_fY - MakeHandle_0066a390()->GetViewOffset();
            const Ref_00670ce0<Game_00670ce0> kGame(CreateHandle_0042c640().Detach());
            const Ref_00670ce0<Player_00670ce0> kPlayer(CreateHandle_0040c140(kGame->GetActivePlayer()).Detach());
            if (kPlayer.Get() != 0)
            {
                const int iEra = kPlayer->GetEra();
                if (iEra >= 3)
                    pkMessage->m_fHeight = MakeHandle_0066a390()->GetFarHeight();
                else if (iEra == 2)
                    pkMessage->m_fHeight = MakeHandle_0066a390()->GetHeight();
                else
                    pkMessage->m_fHeight = MakeHandle_0066a390()->GetNearHeight();
            }
            else
            {
                pkMessage->m_fHeight = MakeHandle_0066a390()->GetNearHeight();
            }
            if (m_fHeight == 0.0f)
            {
                m_fHeight = pkMessage->m_fHeight;
                if (g_pEngineOwner_0076c1c0->GetView() != 0 && g_pEngineOwner_0076c1c0->GetView()->m_iKind == 9)
                {
                    m_fHeight = g_pEngineOwner_0076c1c0->GetView()->GetCamera().z;
                }
            }
            g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iQueue].m_kLock.Leave();
        }
        else if (iKind == 2)
        {
            if (m_fHeight != 0.0f)
            {
                MessageData_004cb010* pkMessage = QueueMessage_004cb7b0();
                pkMessage->m_fX = kPlace.m_fX;
                pkMessage->m_fY = kPlace.m_fY;
                pkMessage->m_fHeight = m_fHeight;
                m_fHeight = 0.0f;
                LeaveQueue_00493b30();
            }
        }
        else if (iKind == 6)
        {
            Place_00670ce0* pkMessage = QueueMessage_004cb500();
            pkMessage->m_fX = kPlace.m_fX;
            pkMessage->m_fY = kPlace.m_fY;
            pkMessage->m_fZ = kPlace.m_fZ;
            pkMessage->m_bJump = true;
            LeaveQueue_00493b30();
        }
        else
        {
            Place_00670ce0* pkMessage = QueueMessage_004cb500();
            pkMessage->m_fX = kPlace.m_fX;
            pkMessage->m_fY = kPlace.m_fY;
            pkMessage->m_fZ = kPlace.m_fZ;
            pkMessage->m_bJump = false;
            LeaveQueue_00493b30();
        }
    }
}
