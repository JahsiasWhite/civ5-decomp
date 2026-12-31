// c5d-cflags: -/EHsc -/GL +/GS-
// Tells the other players how a city looks: its owner's kind of building, its art, its size and its place.
// c5d-review: noalias on PushMessage22 says that it keeps no pointer to the record or the body, as the compiler knew
// from its code; without it the locals don't share their stack slots.
#include <stdlib.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue7c(int iValue);
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d34d0* Detach()
    {
        Game_006d34d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Game_006d34d0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
class MinorCiv_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetValue14();
};
// src: GUESS (confidence: low)
class Era_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Civilization_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue34(int iValue);
};
// src: GUESS (confidence: low)
class Rules_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual Era_006d34d0* __stdcall GetEra(int iEra);
    // src: GUESS (confidence: low)
    virtual Civilization_006d34d0* __stdcall GetCivilization(int iCivilization);
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual MinorCiv_006d34d0* __stdcall GetMinorCiv(int iMinorCiv);
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall Func14c();
    virtual void __stdcall Func150();
    virtual void __stdcall Func154();
    virtual void __stdcall Func158();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue15c();
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Rules_006d34d0* Detach()
    {
        Rules_006d34d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Rules_006d34d0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Player_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetValue28();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMinorCiv();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilization();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMinorCiv();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_006d34d0* Detach()
    {
        Player_006d34d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Player_006d34d0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low)
class Plot_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIndex();
    // src: GUESS (confidence: low)
    virtual char __stdcall GetValued8();
};
// src: GUESS (confidence: low)
class Map_006d34d0
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue18();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual Plot_006d34d0* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct Handle_005d1de0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_006d34d0* Detach()
    {
        Map_006d34d0* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Map_006d34d0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
Handle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low)
class Look_006d34d0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Func004();
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetKind();
};
// src: GUESS (confidence: low)
class City_006d34d0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Func004();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
    // src: GUESS (confidence: low)
    virtual Look_006d34d0* __stdcall GetLook();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPopulation();
};
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d34d0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d34d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Keeper_006d34d0
{
    // src: GUESS (confidence: low)
    template <class H> __forceinline explicit Keeper_006d34d0(H& k) : m_pk(k.Detach()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d34d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d34d0() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d34d0(const Hex_006d34d0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// Where something stands on the map.
// src: GUESS (confidence: low)
struct Position_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d34d0(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d34d0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d34d0 FromPosition(Position_006d34d0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d34d0 g_kTransform_006d34d0;
// A hex in two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d34d0() {}
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d34d0(const Hex_006d34d0& kHex) : m_sA((short)kHex.m_iA), m_sB((short)kHex.m_iB) {}

    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CityBody_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline explicit CityBody_006d34d0(City_006d34d0* pkCity)
        : m_00(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_28(0),
          m_2c(0), m_30(0)
    {
        SetCity(pkCity->GetOwner(), pkCity->GetId());
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCity(int iOwner, int iId)
    {
        m_20 = iOwner;
        m_24 = iId;
    }

    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce510;
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce510]
    __declspec(noalias) MessageRecord_006ce510* PushMessage22_006ce510(const MessageRecord_006ce510& kRecord,
        const CopyStruct_00490310* pkBody);

    char m_ac00[0x34];  // src: GUESS (confidence: low)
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
struct Record_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d34d0() : m_iSerial(0) {}

    long m_iSerial;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iBuildings;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    int m_iPlot;  // src: GUESS (confidence: low)
    int m_iName;  // src: GUESS (confidence: low)
    int m_iPopulation;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    ShortHex_006d34d0 m_kHex;  // src: GUESS (confidence: low)
    char m_cLook;  // src: GUESS (confidence: low)
    bool m_bTwo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_006d34d0
{
    char m_ac00[0x0c];
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_006d34d0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsKindTwo() const
    {
        const State_006d34d0* pkState = m_pkState;
        return pkState && pkState->m_iKind == 2;
    }

    char m_ac00[0x6f0];
    State_006d34d0* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_006d34d0* g_pkEngineOwner_006d34d0;
// src: GUESS (confidence: low) [0x006c87c0]
int MapValue_006c87c0(unsigned int uiValue);
// src: GUESS (confidence: low) [0x005fbd10]
int GetCityStyle_005fbd10(int iValue);
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);

// src: GUESS (confidence: low) [0x006d34d0]
void __stdcall SendCity_006d34d0(City_006d34d0* pkCity, int iStyle)
{
    Keeper_006d34d0<Rules_006d34d0> kRules(MakeHandle_0066a390());
    Holder_006d34d0<Game_006d34d0> kGame(CreateHandle_0042c640().Detach());
    if (pkCity && kGame->IsActive())
    {
        rand();
        int iX;
        int iY;
        pkCity->GetPosition(&iX, &iY);
        Record_006d34d0 kRecord;
        const int iOwner = pkCity->GetOwner();
        kRecord.m_iOwner = iOwner;
        kRecord.m_iId = pkCity->GetId();
        kRecord.m_kHex = g_kTransform_006d34d0.FromPosition(Position_006d34d0(iX, iY));
        kRecord.m_iPopulation = pkCity->GetPopulation();
        kRecord.m_iSize = kGame->GetValue7c(kRecord.m_iPopulation);
        const State_006d34d0* pkState = g_pkEngineOwner_006d34d0->m_pkState;
        kRecord.m_iName = -1;
        kRecord.m_bTwo = pkState && pkState->m_iKind == 2;
        Holder_006d34d0<Player_006d34d0> kPlayer(CreateHandle_0040c140(iOwner).Detach());
        if (kPlayer->IsMinorCiv())
        {
            MinorCiv_006d34d0* pkMinorCiv = kRules->GetMinorCiv(kPlayer->GetMinorCiv());
            kRecord.m_iBuildings = MapValue_006c87c0(pkMinorCiv->GetValue14());
            pkMinorCiv->Release();
        }
        else
        {
            kRecord.m_iBuildings = MapValue_006c87c0(kPlayer->GetValue28());
            Holder_006d34d0<Civilization_006d34d0> kCivilization(kRules->GetCivilization(kPlayer->GetCivilization()));
            const int iEra = kCivilization->GetValue34(kRules->GetValue15c());
            Era_006d34d0* pkEra = kRules->GetEra(iEra);
            if (pkEra)
            {
                const char* szName = pkEra->GetName();
                if (szName && *szName)
                    kRecord.m_iName = StringCrc_00481440(pkEra->GetName());
                pkEra->Release();
            }
        }
        Holder_006d34d0<Map_006d34d0> kMap(CreateHandle_005d1de0().Detach());
        Holder_006d34d0<Plot_006d34d0> kPlot(kMap->GetPlot(iX, iY));
        kMap->GetValue18();
        kRecord.m_iPlot = kPlot->GetValued8();
        kRecord.m_iStyle = GetCityStyle_005fbd10(iStyle);
        switch (pkCity->GetLook()->GetKind())
        {
        case 0:
            kRecord.m_cLook = 2;
            break;
        case 1:
            kRecord.m_cLook = 0;
            break;
        case 2:
            kRecord.m_cLook = 1;
            break;
        default:
            kRecord.m_cLook = 0;
            break;
        }
        CityBody_006d34d0 kBody(pkCity);
        kBody.m_04 = kPlot->GetIndex();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage22_006ce510(
            reinterpret_cast<const MessageRecord_006ce510&>(kRecord),
            reinterpret_cast<const CopyStruct_00490310*>(&kBody));
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
}
