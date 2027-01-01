// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Tells the other players that a unit jumps from one plot to another: a way of three hexes, with the one in the middle
// passed in the air.
// c5d-review: noalias on the table's constructor and on Post says that they keep no pointer to the record or the body,
// as the compiler knew from their code; without it the coordinates don't share their stack slots.

// src: GUESS (confidence: low)
class Game_006d2f10
{
public:
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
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
    __forceinline Game_006d2f10* Detach()
    {
        Game_006d2f10* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    Game_006d2f10* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006d2f10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d2f10(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d2f10()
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
struct Hex_006d2f10
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006d2f10() { m_iA = 0; m_iB = 0; m_iC = 0; }
    // src: GUESS (confidence: low)
    __forceinline Hex_006d2f10(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d2f10(const Hex_006d2f10& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_006d2f10& operator=(const Hex_006d2f10& k)
    {
        m_iA = k.m_iA;
        m_iB = k.m_iB;
        m_iC = k.m_iC;
        return *this;
    }

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_006d2f10
{
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_006d2f10 Transform(const Hex_006d2f10& kHex) const;

    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d2f10
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d2f10(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d2f10
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d2f10 FromPosition(Position_006d2f10 kPosition) const;

    HexMatrix_006d2f10 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_006d2f10 m_kFromGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d2f10 g_kTransform_006d2f10;
// src: GUESS (confidence: low)
struct Speed_006d2f10
{
    float m_af00[6];  // src: GUESS (confidence: low)
    int m_iSpeed;     // src: GUESS (confidence: low)
};
// A unit's way over the map: up to 64 hexes with how each is crossed, and how the unit moves.
// src: GUESS (confidence: low)
struct TripleTable_004c05a0
{
    // src: GUESS (confidence: low) [0x004c05a0]
    __declspec(noalias) TripleTable_004c05a0();

    // src: GUESS (confidence: low)
    __forceinline void SetSpeed(const Speed_006d2f10& kSpeed)
    {
        m_af418[0] = kSpeed.m_af00[0];
        m_af424[0] = kSpeed.m_af00[1];
        m_af424[1] = kSpeed.m_af00[2];
        m_af418[1] = kSpeed.m_af00[3];
        m_af418[2] = kSpeed.m_af00[4];
        m_af424[2] = kSpeed.m_af00[5];
        m_iSpeed = kSpeed.m_iSpeed;
    }

    int m_iOwner;              // src: GUESS (confidence: low)
    int m_iId;                 // src: GUESS (confidence: low)
    int m_ai08[3];             // src: GUESS (confidence: low)
    Hex_006d2f10 m_akHexes[0x40];// src: GUESS (confidence: low)
    int m_aiKinds[0x40];       // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
    float m_af418[3];          // src: GUESS (confidence: low)
    float m_af424[3];          // src: GUESS (confidence: low)
    int m_iSpeed;              // src: GUESS (confidence: low)
    int m_i434;                // src: GUESS (confidence: low)
    int m_iActive;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WayRecord_006d2f10
{
    // src: GUESS (confidence: low)
    __forceinline WayRecord_006d2f10() : m_iSerial(0) {}

    long m_iSerial;                // src: GUESS (confidence: low)
    TripleTable_004c05a0 m_kWay;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnitInfo_006d2f10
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
    virtual void __stdcall GetSpeed(Speed_006d2f10* pkSpeed, int iHexes);
};
// src: GUESS (confidence: low)
class Unit_006d2f10
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Func004();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisible(int iTeam, int iUnknown);
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual UnitInfo_006d2f10* __stdcall GetInfo();
};
// src: GUESS (confidence: low)
class Plot_006d2f10
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Func004();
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
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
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
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct Record_00493090
{
    // src: GUESS (confidence: low) [0x00493090]
    Record_00493090();
    // src: GUESS (confidence: low)
    __forceinline void Set(int iId, int iOwner)
    {
        m_iId = iId;
        m_iOwner = iOwner;
    }

    int m_i00;       // src: GUESS (confidence: low)
    int m_iPlot;     // src: GUESS (confidence: low)
    int m_iId;       // src: GUESS (confidence: low)
    int m_iOwner;    // src: GUESS (confidence: low)
    int m_ai10[8];   // src: GUESS (confidence: low)
    int m_iFlags;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006ce370
{
    // src: GUESS (confidence: low) [0x006d1df0]
    __declspec(noalias) long Post(const CopyStruct_00490310* pkBody);
};
// src: GUESS (confidence: low) [0x006c8390]
int HexDistance_006c8390(int iFirstX, int iFirstY, int iSecondX, int iSecondY);

// src: GUESS (confidence: low)
class Reader_006cd020
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void Func0d4();
    virtual void Func0d8();
    virtual void Func0dc();
    virtual void Func0e0();
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual void Func0f8();
    virtual void Func0fc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual void Func130();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual void Func140();
    virtual void Func144();
    virtual void Func148();
    virtual void Func14c();
    virtual void Func150();
    virtual void Func154();
    virtual void Func158();
    virtual void Func15c();
    virtual void Func160();
    virtual void Func164();
    virtual void Func168();
    virtual void Func16c();
    virtual void Func170();
    virtual void Func174();
    virtual void Func178();
    virtual void Func17c();
    virtual void Func180();
    virtual void Func184();
    virtual void Func188();
    virtual void Func18c();
    virtual void Func190();
    virtual void Func194();
    virtual void Func198();
    virtual void Func19c();
    virtual void Func1a0();
    virtual void Func1a4();
    virtual void Func1a8();
    virtual void Func1ac();
    virtual void Func1b0();
    virtual void Func1b4();
    virtual void Func1b8();
    virtual void Func1bc();
    virtual void Func1c0();
    virtual void Func1c4();
    virtual void Func1c8();
    virtual void Func1cc();
    virtual void Func1d0();
    virtual void Func1d4();
    virtual void Func1d8();
    virtual void Func1dc();
    virtual void Func1e0();
    virtual void Func1e4();
    virtual void Func1e8();
    virtual void Func1ec();
    virtual void Func1f0();
    virtual void Func1f4();
    virtual void Func1f8();
    virtual void Func1fc();
    virtual void Func200();
    virtual void Func204();
    virtual void Func208();
    virtual void Func20c();
    virtual void Func210();
    virtual void Func214();
    virtual void Func218();
    virtual void Func21c();
    virtual void Func220();
    virtual void Func224();
    virtual void Func228();
    virtual void Func22c();
    virtual void Func230();
    virtual void Func234();
    virtual void Func238();
    virtual void Func23c();
    virtual void Func240();
    virtual void Func244();
    virtual void Func248();
    virtual void Func24c();
    // src: GUESS (confidence: low)
    virtual void SendUnitAt(Unit_006d2f10* pkUnit, Plot_006d2f10* pkPlot);
    virtual void Func254();
    virtual void Func258();
    virtual void Func25c();
    virtual void Func260();
    virtual void Func264();
    virtual void Func268();
    virtual void Func26c();
    virtual void Func270();
    virtual void Func274();
    virtual void Func278();
    virtual void Func27c();
    // src: GUESS (confidence: low)
    virtual void SendHidden(Unit_006d2f10* pkUnit, bool bHidden, int iUnknown, float fTime);
    // src: GUESS (confidence: low) [0x006d2f10]
    void SendJump(Unit_006d2f10* pkUnit, Plot_006d2f10* pkFrom, Plot_006d2f10* pkTo);
};

Hex_006d2f10 HexMatrix_006d2f10::Transform(const Hex_006d2f10& kHex) const
{
    Hex_006d2f10 k;
    for (int i = 0; i < 3; ++i)
        (&k.m_iA)[i] = kHex.m_iA * m_aai[0][i] + kHex.m_iB * m_aai[1][i] + kHex.m_iC * m_aai[2][i] + m_aai[3][i];
    return k;
}

Hex_006d2f10 Transform_006d2f10::FromPosition(Position_006d2f10 kPosition) const
{
    kPosition.m_iX -= kPosition.m_iY >> 1;
    Hex_006d2f10 kCell(kPosition.m_iX, kPosition.m_iY);
    Hex_006d2f10 kHex = m_kFromGrid.Transform(kCell);
    return Hex_006d2f10(kHex.m_iA, kHex.m_iB);
}

void Reader_006cd020::SendJump(Unit_006d2f10* pkUnit, Plot_006d2f10* pkFrom, Plot_006d2f10* pkTo)
{
    Holder_006d2f10<Game_006d2f10> kGame(CreateHandle_0042c640().Detach());
    if (pkUnit && kGame->IsActive() && pkFrom && pkTo)
    {
        UnitInfo_006d2f10* pkInfo = pkUnit->GetInfo();
        SendUnitAt(pkUnit, pkFrom);
        SendHidden(pkUnit, !pkUnit->IsVisible(kGame->GetActiveTeam(), 0), 0, 0.5f);
        WayRecord_006d2f10 kRecord;
        kRecord.m_kWay.m_iId = pkUnit->GetId();
        kRecord.m_kWay.m_iOwner = pkUnit->GetOwner();
        Record_00493090 kBody;
        kBody.Set(pkUnit->GetId(), pkUnit->GetOwner());
        kBody.m_iPlot = pkTo->GetIndex();
        kBody.m_iFlags |= 1;
        int iFromX;
        int iFromY;
        pkFrom->GetPosition(&iFromX, &iFromY);
        int iToX;
        int iToY;
        pkTo->GetPosition(&iToX, &iToY);
        kRecord.m_kWay.m_uiCount = 3;
        kRecord.m_kWay.m_akHexes[0] = g_kTransform_006d2f10.FromPosition(Position_006d2f10(iFromX, iFromY));
        kRecord.m_kWay.m_aiKinds[0] = 0;
        kRecord.m_kWay.m_akHexes[1] =
            g_kTransform_006d2f10.FromPosition(Position_006d2f10((iFromX + iToX) / 2, (iFromY + iToY) / 2));
        kRecord.m_kWay.m_aiKinds[1] = 4;
        kRecord.m_kWay.m_akHexes[2] = g_kTransform_006d2f10.FromPosition(Position_006d2f10(iToX, iToY));
        kRecord.m_kWay.m_aiKinds[2] = 0;
        kRecord.m_kWay.m_iActive = 1;
        Speed_006d2f10 kSpeed;
        const int iDistance = HexDistance_006c8390(iFromX, iFromY, iToX, iToY);
        pkInfo->GetSpeed(&kSpeed, iDistance - 1);
        kRecord.m_kWay.SetSpeed(kSpeed);
        ((MessageRecord_006ce370&)kRecord).Post((const CopyStruct_00490310*)&kBody);
        pkInfo->Release();
    }
}
