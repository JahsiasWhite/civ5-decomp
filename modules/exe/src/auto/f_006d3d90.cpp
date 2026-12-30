// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the constructor of the record and the two functions that queue it are declared noalias: in the game they
// were compiled together with this function, so the compiler knew that they do not keep the address of their argument.
// Tells the graphics of a fight: collects who fights whom, the damage and the place into one record, sends it as two
// messages, and gives the number of the first.
#include <string.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// A unit of the game.
// src: GUESS (confidence: low)
class Unit_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual int __stdcall GetId();  // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue1c();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue2c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    virtual void __stdcall v0f();  // src: GUESS (confidence: low)
    virtual void __stdcall v10();  // src: GUESS (confidence: low)
    virtual void __stdcall v11();  // src: GUESS (confidence: low)
    virtual void __stdcall v12();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue4c();  // src: GUESS (confidence: low)
    virtual void __stdcall v14();  // src: GUESS (confidence: low)
    virtual void __stdcall v15();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue58();  // src: GUESS (confidence: low)
    virtual int __stdcall GetX();  // src: GUESS (confidence: low)
    virtual int __stdcall GetY();  // src: GUESS (confidence: low)
};
// A city of the game.
// src: GUESS (confidence: low)
class City_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual int __stdcall GetId();  // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue10();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();  // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual int __stdcall GetX();  // src: GUESS (confidence: low)
    virtual int __stdcall GetY();  // src: GUESS (confidence: low)
};
// A tile of the map.
// src: GUESS (confidence: low)
class Plot_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);  // src: GUESS (confidence: low)
    virtual void __stdcall v10();  // src: GUESS (confidence: low)
    virtual void __stdcall v11();  // src: GUESS (confidence: low)
    virtual void __stdcall v12();  // src: GUESS (confidence: low)
    virtual void __stdcall v13();  // src: GUESS (confidence: low)
    virtual void __stdcall v14();  // src: GUESS (confidence: low)
    virtual void __stdcall v15();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue58();  // src: GUESS (confidence: low)
    virtual void __stdcall v17();  // src: GUESS (confidence: low)
    virtual void __stdcall v18();  // src: GUESS (confidence: low)
    virtual void __stdcall v19();  // src: GUESS (confidence: low)
    virtual void __stdcall v1a();  // src: GUESS (confidence: low)
    virtual void __stdcall v1b();  // src: GUESS (confidence: low)
    virtual void __stdcall v1c();  // src: GUESS (confidence: low)
    virtual void __stdcall v1d();  // src: GUESS (confidence: low)
    virtual void __stdcall v1e();  // src: GUESS (confidence: low)
    virtual void __stdcall v1f();  // src: GUESS (confidence: low)
    virtual void __stdcall v20();  // src: GUESS (confidence: low)
    virtual void __stdcall v21();  // src: GUESS (confidence: low)
    virtual void __stdcall v22();  // src: GUESS (confidence: low)
    virtual void __stdcall v23();  // src: GUESS (confidence: low)
    virtual void __stdcall v24();  // src: GUESS (confidence: low)
    virtual void __stdcall v25();  // src: GUESS (confidence: low)
    virtual void __stdcall v26();  // src: GUESS (confidence: low)
    virtual void __stdcall v27();  // src: GUESS (confidence: low)
    virtual void __stdcall v28();  // src: GUESS (confidence: low)
    virtual void __stdcall v29();  // src: GUESS (confidence: low)
    virtual void __stdcall v2a();  // src: GUESS (confidence: low)
    virtual void __stdcall v2b();  // src: GUESS (confidence: low)
    virtual void __stdcall v2c();  // src: GUESS (confidence: low)
    virtual void __stdcall v2d();  // src: GUESS (confidence: low)
    virtual void __stdcall v2e();  // src: GUESS (confidence: low)
    virtual void __stdcall v2f();  // src: GUESS (confidence: low)
    virtual void __stdcall v30();  // src: GUESS (confidence: low)
    virtual void __stdcall v31();  // src: GUESS (confidence: low)
    virtual void __stdcall v32();  // src: GUESS (confidence: low)
    virtual void __stdcall v33();  // src: GUESS (confidence: low)
    virtual void __stdcall v34();  // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex();  // src: GUESS (confidence: low)
};
// A player.
// src: GUESS (confidence: low)
class Player_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue18();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    virtual void __stdcall v0f();  // src: GUESS (confidence: low)
    virtual void __stdcall v10();  // src: GUESS (confidence: low)
    virtual void __stdcall v11();  // src: GUESS (confidence: low)
    virtual void __stdcall v12();  // src: GUESS (confidence: low)
    virtual void __stdcall v13();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue50();  // src: GUESS (confidence: low)
    virtual void __stdcall v15();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue58();  // src: GUESS (confidence: low)
};
// A team.
// src: GUESS (confidence: low)
class Team_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue10();  // src: GUESS (confidence: low)
};
// The game.
// src: GUESS (confidence: low)
class Game_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();  // src: GUESS (confidence: low)
};
// The map.
// src: GUESS (confidence: low)
class Map_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual int __stdcall GetPlotIndex(int iX, int iY);  // src: GUESS (confidence: low)
};
// What the game knows about a fight; the number of a side is 0 for the attacker, 1 for the defender, 2 for a helper.
// src: GUESS (confidence: low)
class CombatInfo_006d3d90
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual Unit_006d3d90* __stdcall GetUnit(int iSide);  // src: GUESS (confidence: low)
    virtual City_006d3d90* __stdcall GetCity(int iSide);  // src: GUESS (confidence: low)
    virtual Plot_006d3d90* __stdcall GetPlot();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue14();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisible();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue1c();  // src: GUESS (confidence: low)
    virtual int __stdcall GetNuclearLevel();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue24();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue28();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue2c();  // src: GUESS (confidence: low)
    virtual bool __stdcall IsValue30();  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue34(int iSide);  // src: GUESS (confidence: low)
    virtual int __stdcall GetValue38(int iSide);  // src: GUESS (confidence: low)
};
// What the functions below return: an object, given back at the end.
// src: GUESS (confidence: low)
struct Handle_005d1de0
{
    Handle_005d1de0(const Handle_005d1de0& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Handle_005d1de0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d3d90* Detach()
    {
        Map_006d3d90* p = m_p;
        m_p = 0;
        return p;
    }
    Map_006d3d90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(const Handle_0042c640& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d3d90* Detach()
    {
        Game_006d3d90* p = m_p;
        m_p = 0;
        return p;
    }
    Game_006d3d90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(const Handle_0040c140& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0040c140()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_006d3d90* Detach()
    {
        Player_006d3d90* p = m_p;
        m_p = 0;
        return p;
    }
    Player_006d3d90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_006c8e00
{
    Handle_006c8e00(const Handle_006c8e00& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Handle_006c8e00()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Team_006d3d90* Detach()
    {
        Team_006d3d90* p = m_p;
        m_p = 0;
        return p;
    }
    Team_006d3d90* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
Handle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int iTeam);
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d3d90
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d3d90(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d3d90()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator T*() const { return m_p; }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
__forceinline unsigned int GetNumber_006d3d90(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}
// A place on the map.
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0() { m_iX = m_iY = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// One of the sides of a fight.
// src: GUESS (confidence: low)
struct Side_00636950
{
    // src: GUESS (confidence: low)
    __forceinline Side_00636950()
        : m_iOwner(-1), m_iId(-1), m_usFlags(0), m_s0a(0), m_s0c(0), m_s0e(0), m_sX(0), m_sY(0), m_i14(-1), m_iTeam(-1),
          m_uiName(0), m_f20(0.0f)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void SetPlace(int iX, int iY)
    {
        m_sX = (short)iX;
        m_sY = (short)iY;
    }
    int m_iOwner;             // src: GUESS (confidence: low)
    int m_iId;                // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        unsigned short m_usFlags;    // src: GUESS (confidence: low)
        unsigned short m_bCity : 1;  // src: GUESS (confidence: low)
    };
    short m_s0a;              // src: GUESS (confidence: low)
    short m_s0c;              // src: GUESS (confidence: low)
    short m_s0e;              // src: GUESS (confidence: low)
    short m_sX;               // src: GUESS (confidence: low)
    short m_sY;               // src: GUESS (confidence: low)
    int m_i14;                // src: GUESS (confidence: low)
    int m_iTeam;              // src: GUESS (confidence: low)
    unsigned int m_uiName;    // src: GUESS (confidence: low)
    float m_f20;              // src: GUESS (confidence: low)
};
// Everything about a fight.
// src: GUESS (confidence: low)
struct Combat_00636950
{
    // src: GUESS (confidence: low) [0x00636950]
    __declspec(noalias) Combat_00636950();
    Side_00636950 m_akSides[3];    // src: GUESS (confidence: low)
    Position_006d50c0 m_kPos;      // +0x6c, src: GUESS (confidence: low)
    int m_i74;                     // src: GUESS (confidence: low)
    int m_iOthers;                 // src: GUESS (confidence: low)
    Side_00636950 m_akOthers[32];  // src: GUESS (confidence: low)
    bool m_bVisible;               // +0x4fc, src: GUESS (confidence: low)
    bool m_b4fd;                   // src: GUESS (confidence: low)
    bool m_b4fe;                   // src: GUESS (confidence: low)
    bool m_b4ff;                   // src: GUESS (confidence: low)
    bool m_b500;                   // src: GUESS (confidence: low)
    bool m_b501;                   // src: GUESS (confidence: low)
    bool m_b502;                   // src: GUESS (confidence: low)
    int m_iNuclearLevel;           // +0x504, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce850
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_006ce850() : m_lSerial(0), m_b50d(false) {}
    long m_lSerial;            // src: GUESS (confidence: low)
    Combat_00636950 m_kCombat;  // src: GUESS (confidence: low)
    bool m_b50c;               // src: GUESS (confidence: low)
    bool m_b50d;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce920
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_006ce920() : m_lSerial(0) {}
    long m_lSerial;            // src: GUESS (confidence: low)
    Combat_00636950 m_kCombat;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitId_006d3890
{
    // src: GUESS (confidence: low)
    UnitId_006d3890(int iA, int iB) : m_iA(iA), m_iB(iB) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(int iA, int iB)
    {
        m_iA = iA;
        m_iB = iB;
    }
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// What comes before every record.
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline explicit CopyStruct_00490310(int iFlags)
        : m_iPlace(-1), m_iPlace2(-1), m_kUnit(-1, 0), m_kUnit2(-1, 0), m_kUnit3(-1, 0), m_kCity(-1, 0), m_i28(0),
          m_i2c(0), m_iFlags(iFlags)
    {
    }
    int m_iPlace;             // src: GUESS (confidence: low)
    int m_iPlace2;            // src: GUESS (confidence: low)
    UnitId_006d3890 m_kUnit;   // +0x08, src: GUESS (confidence: low)
    UnitId_006d3890 m_kUnit2;  // src: GUESS (confidence: low)
    UnitId_006d3890 m_kUnit3;  // src: GUESS (confidence: low)
    UnitId_006d3890 m_kCity;   // +0x20, src: GUESS (confidence: low)
    int m_i28;                // src: GUESS (confidence: low)
    int m_i2c;                // src: GUESS (confidence: low)
    int m_iFlags;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce850]
    __declspec(noalias) MessageRecord_006ce850* PushMessage59_006ce850(const MessageRecord_006ce850& kRecord,
            const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x006ce920]
    __declspec(noalias) MessageRecord_006ce920* PushMessage5a_006ce920(const MessageRecord_006ce920& kRecord,
            const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
class Object_006cc060;
// src: GUESS (confidence: low)
class Highlighter_006cc060
{
public:
    // src: GUESS (confidence: low) [0x006cc060]
    void HighlightObject(Object_006cc060* pObject, bool bEnable);
};
// src: GUESS (confidence: low)
__forceinline bool IsFair_006d3d90(Unit_006d3d90* pkUnit, CombatInfo_006d3d90* pkInfo)
{
    if (pkUnit->IsValue4c())
        return false;
    return pkInfo->IsValue14();
}
// src: GUESS (confidence: low)
__forceinline int GetStrength_006d3d90(Unit_006d3d90* pkUnit)
{
    if (pkUnit->IsValue2c())
        return pkUnit->GetValue58();
    return 0;
}
// src: GUESS (confidence: low)
class Interface_006d3d90
{
public:
    // src: GUESS (confidence: low) [0x006d3d90]
    long SendCombat_006d3d90(CombatInfo_006d3d90* pkInfo);
};

long Interface_006d3d90::SendCombat_006d3d90(CombatInfo_006d3d90* pkInfo)
{
    MessageRecord_006ce850 kRecord;
    Holder_006d3d90<Plot_006d3d90> kPlot(pkInfo->GetPlot());
    CopyStruct_00490310 kBody(1);
    Holder_006d3d90<Map_006d3d90> kMap(CreateHandle_005d1de0().Detach());
    if (pkInfo->IsVisible())
    {
        Holder_006d3d90<Game_006d3d90> kGame(CreateHandle_0042c640().Detach());
        Holder_006d3d90<Player_006d3d90> kPlayer(CreateHandle_0040c140(kGame->GetActivePlayer()).Detach());
        kMap->GetValue18();
        if (kPlayer->IsValue18() && kPlayer->IsValue50())
        {
            kBody.m_iFlags = 0x11;
            if (!kPlayer->IsValue58())
                kBody.m_iFlags = 0x13;
        }
    }
    if (kPlot)
    {
        Position_006d50c0 kPos;
        kPlot->GetPosition(&kPos.m_iX, &kPos.m_iY);
        kRecord.m_kCombat.m_kPos = kPos;
        kRecord.m_kCombat.m_i74 = kPlot->GetValue58();
        kBody.m_iPlace2 = kPlot->GetPlotIndex();
    }
    Holder_006d3d90<Unit_006d3d90> kUnit(pkInfo->GetUnit(0));
    if (kUnit)
    {
        ((Highlighter_006cc060*)this)->HighlightObject((Object_006cc060*)kUnit.m_p, pkInfo->IsVisible());
        kRecord.m_kCombat.m_akSides[0].m_iOwner = kUnit->GetOwner();
        kRecord.m_kCombat.m_akSides[0].m_iId = kUnit->GetId();
        kRecord.m_kCombat.m_akSides[0].m_bCity = false;
        kRecord.m_kCombat.m_akSides[0].m_s0a = (short)pkInfo->GetValue34(1);
        kRecord.m_kCombat.m_akSides[0].m_s0c = (short)pkInfo->GetValue38(0);
        kRecord.m_kCombat.m_akSides[0].m_s0e = (short)kUnit->GetValue1c();
        kRecord.m_kCombat.m_akSides[0].m_i14 = GetStrength_006d3d90(kUnit);
        kRecord.m_kCombat.m_akSides[0].SetPlace(kUnit->GetX(), kUnit->GetY());
        kBody.m_iPlace = kMap->GetPlotIndex(kUnit->GetX(), kUnit->GetY());
        Holder_006d3d90<Team_006d3d90> kTeam(CreateHandle_006c8e00(kUnit->GetTeam()).Detach());
        kRecord.m_kCombat.m_akSides[0].m_iTeam = kTeam->GetValue10();
        kBody.m_kUnit.Set(kUnit->GetOwner(), kUnit->GetId());
        Holder_006d3d90<City_006d3d90> kCity(pkInfo->GetCity(1));
        kRecord.m_kCombat.m_akSides[1].m_iOwner = kCity->GetOwner();
        kRecord.m_kCombat.m_akSides[1].m_iId = kCity->GetId();
        kRecord.m_kCombat.m_akSides[1].m_bCity = true;
        kRecord.m_kCombat.m_akSides[1].m_s0a = (short)pkInfo->GetValue34(0);
        kRecord.m_kCombat.m_akSides[1].m_s0c = (short)pkInfo->GetValue38(1);
        kRecord.m_kCombat.m_akSides[1].m_s0e = (short)kCity->GetValue10();
        kRecord.m_kCombat.m_akSides[1].SetPlace(kCity->GetX(), kCity->GetY());
        kBody.m_iPlace2 = kMap->GetPlotIndex(kCity->GetX(), kCity->GetY());
        Holder_006d3d90<Team_006d3d90> kCityTeam(CreateHandle_006c8e00(kCity->GetTeam()).Detach());
        kRecord.m_kCombat.m_akSides[1].m_iTeam = kCityTeam->GetValue10();
        kRecord.m_kCombat.m_akSides[1].m_uiName = GetNumber_006d3d90(kCity->GetName());
        kRecord.m_kCombat.m_akSides[1].m_f20 = 50.0f;
        kRecord.m_b50c = false;
        kRecord.m_kCombat.m_b4fd = IsFair_006d3d90(kUnit, pkInfo);
        kBody.m_kCity.Set(kCity->GetOwner(), kCity->GetId());
        Holder_006d3d90<Unit_006d3d90> kHelper(pkInfo->GetUnit(2));
        if (kHelper)
        {
            kRecord.m_kCombat.m_akSides[2].m_iOwner = kHelper->GetOwner();
            kRecord.m_kCombat.m_akSides[2].m_iId = kHelper->GetId();
            kRecord.m_kCombat.m_akSides[2].m_bCity = false;
            kRecord.m_kCombat.m_akSides[2].m_s0a = (short)pkInfo->GetValue34(0);
            kRecord.m_kCombat.m_akSides[2].m_s0c = (short)pkInfo->GetValue38(2);
            kRecord.m_kCombat.m_akSides[2].m_s0e = (short)kHelper->GetValue1c();
            kRecord.m_kCombat.m_akSides[2].m_i14 = GetStrength_006d3d90(kHelper);
            kRecord.m_kCombat.m_akSides[2].SetPlace(kHelper->GetX(), kHelper->GetY());
            Holder_006d3d90<Team_006d3d90> kHelperTeam(CreateHandle_006c8e00(kHelper->GetTeam()).Detach());
            // The game writes the first side's team here, not the helper's.
            kRecord.m_kCombat.m_akSides[0].m_iTeam = kHelperTeam->GetValue10();
            kBody.m_kUnit3.Set(kHelper->GetOwner(), kHelper->GetId());
        }
    }
    else
    {
        Holder_006d3d90<City_006d3d90> kCity(pkInfo->GetCity(0));
        kRecord.m_kCombat.m_akSides[0].m_iOwner = kCity->GetOwner();
        kRecord.m_kCombat.m_akSides[0].m_iId = kCity->GetId();
        kRecord.m_kCombat.m_akSides[0].m_bCity = true;
        kRecord.m_kCombat.m_akSides[0].m_s0a = (short)pkInfo->GetValue34(1);
        kRecord.m_kCombat.m_akSides[0].m_s0c = (short)pkInfo->GetValue38(0);
        kRecord.m_kCombat.m_akSides[0].m_s0e = (short)kCity->GetValue10();
        kRecord.m_kCombat.m_akSides[0].SetPlace(kCity->GetX(), kCity->GetY());
        kBody.m_iPlace = kMap->GetPlotIndex(kCity->GetX(), kCity->GetY());
        Holder_006d3d90<Team_006d3d90> kCityTeam(CreateHandle_006c8e00(kCity->GetTeam()).Detach());
        kRecord.m_kCombat.m_akSides[0].m_iTeam = kCityTeam->GetValue10();
        kRecord.m_kCombat.m_akSides[0].m_uiName = GetNumber_006d3d90(kCity->GetName());
        kRecord.m_kCombat.m_akSides[0].m_f20 = 50.0f;
        kBody.m_kCity.Set(kCity->GetOwner(), kCity->GetId());
        Holder_006d3d90<Unit_006d3d90> kTarget(pkInfo->GetUnit(1));
        ((Highlighter_006cc060*)this)->HighlightObject((Object_006cc060*)kTarget.m_p, pkInfo->IsVisible());
        kRecord.m_kCombat.m_akSides[1].m_iOwner = kTarget->GetOwner();
        kRecord.m_kCombat.m_akSides[1].m_iId = kTarget->GetId();
        kRecord.m_kCombat.m_akSides[1].m_bCity = false;
        kRecord.m_kCombat.m_akSides[1].m_s0a = (short)pkInfo->GetValue34(0);
        kRecord.m_kCombat.m_akSides[1].m_s0c = (short)pkInfo->GetValue38(1);
        kRecord.m_kCombat.m_akSides[1].m_s0e = (short)kTarget->GetValue1c();
        kRecord.m_kCombat.m_akSides[1].m_i14 = GetStrength_006d3d90(kTarget);
        kRecord.m_kCombat.m_akSides[1].SetPlace(kTarget->GetX(), kTarget->GetY());
        kBody.m_iPlace2 = kMap->GetPlotIndex(kTarget->GetX(), kTarget->GetY());
        Holder_006d3d90<Team_006d3d90> kTeam(CreateHandle_006c8e00(kTarget->GetTeam()).Detach());
        kRecord.m_kCombat.m_akSides[1].m_iTeam = kTeam->GetValue10();
        kBody.m_kUnit.Set(kTarget->GetOwner(), kTarget->GetId());
        kRecord.m_b50c = false;
        kRecord.m_kCombat.m_b4fd = false;
    }
    kRecord.m_kCombat.m_iOthers = 0;
    kRecord.m_kCombat.m_b4fe = pkInfo->IsValue1c();
    kRecord.m_kCombat.m_bVisible = pkInfo->IsVisible();
    kRecord.m_kCombat.m_iNuclearLevel = pkInfo->GetNuclearLevel();
    kRecord.m_kCombat.m_b4ff = pkInfo->IsValue24();
    kRecord.m_kCombat.m_b500 = pkInfo->IsValue28();
    kRecord.m_kCombat.m_b501 = pkInfo->IsValue2c();
    kRecord.m_kCombat.m_b502 = pkInfo->IsValue30();
    if (pkInfo->GetNuclearLevel() > 0)
        kBody.m_iFlags |= 2;
    MessageQueue_005d9d50& kQueue850 = g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue;
    const long lSerial = kQueue850.PushMessage59_006ce850(kRecord, &kBody)->m_lSerial;
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    MessageRecord_006ce920 kSecondRecord;
    kSecondRecord.m_kCombat = kRecord.m_kCombat;
    MessageQueue_005d9d50& kQueue920 = g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue;
    kQueue920.PushMessage5a_006ce920(kSecondRecord, &kBody);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return lSerial;
}
