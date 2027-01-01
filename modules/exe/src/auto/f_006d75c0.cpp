// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Tells the network that something on a plot changed from one state to another: takes back what stands for the old one,
// then sends what the new one needs.

// A hex of the map.
// src: GUESS (confidence: low)
struct Hex_006d75c0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// A hex in short form.
// src: GUESS (confidence: low)
struct ShortHex_006d75c0
{
    // src: GUESS (confidence: low)
    __forceinline ShortHex_006d75c0(short sA, short sB) : m_sA(sA), m_sB(sB) {}
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d75c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d75c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_006d75c0
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_006d75c0 FromPosition(Position_006d75c0 kPosition) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_006d75c0 g_kTransform_006d75c0;

// What a message is about.
// src: GUESS (confidence: low)
struct Record_00493090
{
    // src: GUESS (confidence: low) [0x00493090]
    Record_00493090();
    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// The messages. Posting one gives it a number.
// src: GUESS (confidence: low)
struct MessageRecord_006cf210
{
    // src: GUESS (confidence: low) [0x006d1f30]
    long Post();

    long m_serial;  // src: GUESS (confidence: low)
    int m_iShortHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf2e0
{
    // src: GUESS (confidence: low) [0x006d1f70]
    long Post();

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf3b0
{
    // src: GUESS (confidence: low) [0x006d1fb0]
    long Post();

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf480
{
    // src: GUESS (confidence: low) [0x006d1ff0]
    long Post();

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf620
{
    // src: GUESS (confidence: low) [0x006d2070]
    long Post(const CopyStruct_00490310* pBody);

    long m_serial;  // src: GUESS (confidence: low)
    char m_cKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf6f0
{
    // src: GUESS (confidence: low) [0x006d20b0]
    long Post(const CopyStruct_00490310* pBody);

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_004d2740
{
    // src: GUESS (confidence: low) [0x006d20f0]
    long Post(const CopyStruct_00490310* pBody);

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf7c0
{
    // src: GUESS (confidence: low) [0x006d2130]
    long Post(const CopyStruct_00490310* pBody);

    long m_serial;  // src: GUESS (confidence: low)
    Hex_006d75c0 m_kHex;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iLevel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_006cf550
{
    // src: GUESS (confidence: low) [0x006d2030]
    long Post(const CopyStruct_00490310* pBody);
};
// src: GUESS (confidence: low)
struct MessageData_006d75c0
{
    // src: GUESS (confidence: low) [0x004c46e0]
    MessageData_006d75c0();

    long m_lSerial;       // src: GUESS (confidence: low)
    int m_iName;          // src: GUESS (confidence: low)
    int m_ai08[3];        // src: GUESS (confidence: low)
    int m_iLevel;         // src: GUESS (confidence: low)
    int m_iShortHex;      // src: GUESS (confidence: low)
    char m_c1c;           // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    int m_iTier;          // src: GUESS (confidence: low)
    int m_ai24[9];        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_006d75c0;
// src: GUESS (confidence: low) [0x004c0570]
int GetTier_007ac8d0(int iEra);
// Maps one enum's values to another's.
// src: GUESS (confidence: low) [0x006c8fe0]
static unsigned char MapMode_006d75c0(int iMode)
{
    switch (iMode)
    {
    case 0:
        return 2;
    case 1:
        return 0;
    case 2:
        return 1;
    default:
        return 0;
    }
}

// What the functions that find an object give back: the caller lets it go, or takes it over.
// src: GUESS (confidence: low)
template <class T>
class Lent_006d75c0
{
public:
    // src: GUESS (confidence: low)
    Lent_006d75c0(const Lent_006d75c0& k);
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006d75c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over for as long as it is in use.
// src: GUESS (confidence: low)
template <class T>
class Holder_006d75c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d75c0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Holder_006d75c0(const Lent_006d75c0<T>& k) : m_pk(const_cast<Lent_006d75c0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d75c0() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// Holds what it took over, and may be empty.
// src: GUESS (confidence: low)
template <class T>
class Keeper_006d75c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Keeper_006d75c0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d75c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Info_006d75c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();  // +0x28
};
// src: GUESS (confidence: low)
class Infos_006d75c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d(); virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual Info_006d75c0* __stdcall GetInfo(int iKind);  // +0xbc
};
// src: GUESS (confidence: low)
class Player_006d75c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();  // +0x74
};
// src: GUESS (confidence: low)
class Plot_006d75c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMode();  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d(); virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);  // +0x3c
    virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12();
    virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();  // +0x58
    virtual void __stdcall v17(); virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag();  // +0x64
    virtual void __stdcall v1a(); virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetKind();  // +0x70
    // src: GUESS (confidence: low)
    virtual int __stdcall GetState();  // +0x74
    virtual void __stdcall v1e(); virtual void __stdcall v1f(); virtual void __stdcall v20();
    virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26();
    virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual void __stdcall v2a(); virtual void __stdcall v2b(); virtual void __stdcall v2c();
    virtual void __stdcall v2d(); virtual void __stdcall v2e(); virtual void __stdcall v2f();
    virtual void __stdcall v30(); virtual void __stdcall v31(); virtual void __stdcall v32();
    virtual void __stdcall v33(); virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIndex();  // +0xd4
    // src: GUESS (confidence: low)
    virtual signed char __stdcall GetLevel();  // +0xd8
};
// src: GUESS (confidence: low)
class Game_006d75c0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();  // +0x4
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();  // +0xc
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d(); virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12();
    virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18();
    virtual void __stdcall v19(); virtual void __stdcall v1a(); virtual void __stdcall v1b();
    virtual void __stdcall v1c(); virtual void __stdcall v1d(); virtual void __stdcall v1e();
    virtual void __stdcall v1f(); virtual void __stdcall v20(); virtual void __stdcall v21();
    virtual void __stdcall v22(); virtual void __stdcall v23(); virtual void __stdcall v24();
    virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27();
    virtual void __stdcall v28(); virtual void __stdcall v29(); virtual void __stdcall v2a();
    virtual void __stdcall v2b(); virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsShown();  // +0xb4
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_006d75c0<Game_006d75c0> GetGame_006d75c0();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_006d75c0<Infos_006d75c0> GetInfos_006d75c0();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_006d75c0<Player_006d75c0> GetPlayer_006d75c0(int iPlayer);

// src: GUESS (confidence: low) [0x006d75c0]
void __stdcall SendPlotState_006d75c0(Plot_006d75c0* pkPlot, int iState)
{
    Keeper_006d75c0<Game_006d75c0> pkGame(GetGame_006d75c0().Take());
    if (pkPlot && pkGame->IsShown())
    {
        const int iOldState = pkPlot->GetState();
        if (iOldState != iState)
        {
            int iX;
            int iY;
            pkPlot->GetPosition(&iX, &iY);
            int iA;
            int iB;
            int iC;
            {
                const Hex_006d75c0 kHex = g_kTransform_006d75c0.FromPosition(Position_006d75c0(iX, iY));
                iA = kHex.m_iA;
                iB = kHex.m_iB;
                iC = kHex.m_iC;
            }
            switch (iOldState)
            {
            case 3:
            case 6:
                {
                    MessageRecord_006cf210 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_iShortHex = (int&)ShortHex_006d75c0(iA, iB);
                    kRecord.Post();
                }
                break;
            case 1:
                {
                    MessageRecord_006cf2e0 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.Post();
                }
                break;
            case 5:
                {
                    MessageRecord_006cf3b0 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.Post();
                }
                break;
            case 2:
                {
                    MessageRecord_006cf480 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.Post();
                }
                break;
            }
            switch (iState)
            {
            case 3:
            case 6:
                {
                    Keeper_006d75c0<Info_006d75c0> pkInfo(GetInfos_006d75c0()->GetInfo(iState));
                    const int iName = g_kBuildNames_006d75c0.Find(pkInfo->GetName());
                    if (iName != -1)
                    {
                        MessageData_006d75c0 kRecord;
                        kRecord.m_iName = iName;
                        kRecord.m_iShortHex = (int&)ShortHex_006d75c0(iA, iB);
                        kRecord.m_ucMode = MapMode_006d75c0(pkPlot->GetMode());
                        kRecord.m_iLevel = pkPlot->GetLevel();
                        Keeper_006d75c0<Player_006d75c0> pkPlayer(GetPlayer_006d75c0(
                            pkPlot->GetOwner() != -1 ? pkPlot->GetOwner() : pkGame->GetActivePlayer()).Take());
                        kRecord.m_iTier = GetTier_007ac8d0(pkPlayer->GetEra());
                        Record_00493090 kBody;
                        kBody.m_ai00[1] = pkPlot->GetIndex();
                        ((MessageRecord_006cf550&)kRecord).Post((const CopyStruct_00490310*)&kBody);
                    }
                }
                break;
            case 4:
                {
                    MessageRecord_006cf620 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_cKind = 2;
                    kRecord.m_i08 = -1;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    Record_00493090 kBody;
                    kBody.m_ai00[1] = pkPlot->GetIndex();
                    kRecord.Post((const CopyStruct_00490310*)&kBody);
                }
                break;
            case 1:
                {
                    MessageRecord_006cf6f0 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.m_bFlag = pkPlot->IsFlag();
                    Record_00493090 kBody;
                    kBody.m_ai00[1] = pkPlot->GetIndex();
                    kRecord.Post((const CopyStruct_00490310*)&kBody);
                }
                break;
            case 5:
                {
                    MessageRecord_004d2740 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.m_bFlag = pkPlot->IsFlag();
                    Record_00493090 kBody;
                    kBody.m_ai00[1] = pkPlot->GetIndex();
                    kRecord.Post((const CopyStruct_00490310*)&kBody);
                }
                break;
            case 2:
                {
                    MessageRecord_006cf7c0 kRecord;
                    kRecord.m_serial = 0;
                    kRecord.m_kHex.m_iA = iA;
                    kRecord.m_kHex.m_iB = iB;
                    kRecord.m_kHex.m_iC = iC;
                    kRecord.m_iKind = pkPlot->GetKind();
                    kRecord.m_iLevel = pkPlot->GetLevel();
                    Record_00493090 kBody;
                    kBody.m_ai00[1] = pkPlot->GetIndex();
                    kRecord.Post((const CopyStruct_00490310*)&kBody);
                }
                break;
            }
        }
    }
}
