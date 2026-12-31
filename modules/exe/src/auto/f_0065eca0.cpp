// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A message about what stands on a map cell: takes the old entry away, makes a new one for the three kinds of thing
// that this layer has, and starts its picture. The message is kept for later while events are held back.
// c5d-review: __declspec(noalias) on Transform: without it its result does not share a stack slot with the new entry.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    __declspec(noalias) HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
struct Event_0065eca0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    unsigned char m_uc0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_uc1c;  // src: GUESS (confidence: low)
    unsigned char m_uc1d;  // src: GUESS (confidence: low)
    int m_iEra;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0065eca0
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0065eca0() : m_uiLow(7), m_uiHigh(5), m_iInstance(-1) {}
    int m_iModel;  // src: GUESS (confidence: low)
    unsigned char m_uc04;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_uc06;  // src: GUESS (confidence: low)
    unsigned char m_ucTier;  // src: GUESS (confidence: low)
    unsigned int m_uiLow : 4;  // src: GUESS (confidence: low)
    unsigned int m_uiHigh : 4;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 24;  // src: GUESS (confidence: low)
    int m_iInstance;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entries_0065eca0
{
public:
    // src: GUESS (confidence: low) [0x0065ec10]
    unsigned int Alloc(const Entry_0065eca0& kEntry);
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Entry_0065eca0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// What an owner's things look like: one model for each kind.
// src: GUESS (confidence: low)
struct Look_0065eca0
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_aiKinds[3];  // src: GUESS (confidence: low)
    int m_aiModels[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_0065eca0
{
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    unsigned short m_us02;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_0065eca0
{
    // src: GUESS (confidence: low)
    __forceinline Settings_0065eca0()
        : m_i00(0), m_iIndex(-1), m_ucMode(7), m_iLimit(5), m_fX(0.0f), m_fY(0.0f), m_bValid(0)
    {
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
    char m_ac10[0x440];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_bValid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_005cb600;
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005cb600]
    void Start(Handle_005cb600& kHandle, int iSettings);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low)
struct Change_00655040;
// src: GUESS (confidence: low)
struct Delegate_00655040;
// src: GUESS (confidence: low)
class CallQueue_00655040
{
public:
    // src: GUESS (confidence: low) [0x00654e30]
    void Add(const Change_00655040* pkChange, const Delegate_00655040& kDelegate, int iKind);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline int GetTier(int iEra)
{
    int iTier = 0;
    if (iEra < 3)
        iTier = 1;
    else if (iEra == 3)
        iTier = 2;
    else if (iEra == 4)
        iTier = 3;
    else if (iEra >= 5)
        iTier = 4;
    return iTier;
}
// src: GUESS (confidence: low)
class Layer_0065ac70
{
public:
    // src: GUESS (confidence: low) [0x0065eca0]
    void OnEvent_0065eca0(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_0065eca0
    {
        Layer_0065ac70* m_pkTarget;  // src: GUESS (confidence: low)
        void (Layer_0065ac70::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(CallQueue_00655040& kCalls, int iArg)
    {
        Call_0065eca0 kCall;
        kCall.m_pfnMethod = &Layer_0065ac70::OnEvent_0065eca0;
        kCall.m_pkTarget = this;
        kCalls.Add((const Change_00655040*)iArg, (const Delegate_00655040&)kCall, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(int x, int y) const
    {
        return x >= 0 && x < g_iMapWidth_005ccc70 && y >= 0 && y < g_iMapHeight_005ccc70;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsOurs(int iOwner) const
    {
        return iOwner == m_akLooks[0].m_iOwner || iOwner == m_akLooks[1].m_iOwner || iOwner == m_akLooks[2].m_iOwner;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetModel(Entry_0065eca0& kEntry, const Look_0065eca0& kLook, int iKind) const
    {
        kEntry.m_iModel = kLook.m_aiModels[1];
        if (m_akLooks[0].m_aiKinds[0] == iKind)
            kEntry.m_iModel = kLook.m_aiModels[0];
        if (m_akLooks[0].m_aiKinds[1] == iKind)
            kEntry.m_iModel = kLook.m_aiModels[1];
        if (m_akLooks[0].m_aiKinds[2] == iKind)
            kEntry.m_iModel = kLook.m_aiModels[2];
    }
    // src: GUESS (confidence: low) [0x0065eb40]
    void Remove(HexVector_004c0190 kHex);
    // src: GUESS (confidence: low) [0x0065dad0]
    void FillSecond_0065dad0(Entry_0065eca0* pkEntry, HexVector_004c0190 kHex, Settings_0065eca0* pkSettings);
    // src: GUESS (confidence: low) [0x0065d2c0]
    void FillThird_0065d2c0(Entry_0065eca0* pkEntry, HexVector_004c0190 kHex, Settings_0065eca0* pkSettings);
    // src: GUESS (confidence: low) [0x0065c680]
    void FillFirst_0065c680(Entry_0065eca0* pkEntry, HexVector_004c0190 kHex, Settings_0065eca0* pkSettings);

    Look_0065eca0 m_akLooks[3];  // src: GUESS (confidence: low)
    char m_ac00054[0x22c - 0x54];  // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kMatrix;  // src: GUESS (confidence: low)
    char m_ac0026c[0x5c];  // src: GUESS (confidence: low)
    Cell_0065eca0 m_akCells[256][256];  // src: GUESS (confidence: low)
    Entries_0065eca0 m_kEntries;  // src: GUESS (confidence: low)
    CallQueue_00655040 m_kCalls;  // src: GUESS (confidence: low)
    unsigned char m_bHeld : 1;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void Layer_0065ac70::OnEvent_0065eca0(int iArg)
{
    const Event_0065eca0* pkEvent = (const Event_0065eca0*)iArg;
    const HexVector_004c0190 kHex(pkEvent->m_sX, pkEvent->m_sY);
    const HexVector_004c0190 kCell = m_kMatrix.Transform(HexVector_004c0190(kHex));
    const int x = kCell.x + (kCell.y >> 1);
    const int y = kCell.y;
    if (IsInside(x, y))
    {
        unsigned short& usEntry = m_akCells[y][x].m_usEntry;
        if (usEntry == 0xffff && !IsOurs(pkEvent->m_iOwner))
            return;
        if (m_bHeld)
        {
            Defer(m_kCalls, iArg);
            return;
        }
        if (usEntry != 0xffff)
            Remove(kHex);
        if (!IsOurs(pkEvent->m_iOwner))
            return;
        Entry_0065eca0 kEntry;
        if (pkEvent->m_iOwner == m_akLooks[1].m_iOwner)
            SetModel(kEntry, m_akLooks[1], pkEvent->m_iKind);
        else if (pkEvent->m_iOwner == m_akLooks[2].m_iOwner)
            SetModel(kEntry, m_akLooks[2], pkEvent->m_iKind);
        else
            SetModel(kEntry, m_akLooks[0], pkEvent->m_iKind);
        kEntry.m_uc04 = pkEvent->m_uc1d;
        kEntry.m_ucKind = (unsigned char)pkEvent->m_iKind;
        kEntry.m_uc06 = pkEvent->m_uc0c;
        kEntry.m_ucTier = (unsigned char)GetTier(pkEvent->m_iEra);
        kEntry.m_uiLow = pkEvent->m_i10;
        kEntry.m_uiHigh = pkEvent->m_i14;
        const unsigned short usNew = (unsigned short)m_kEntries.Alloc(kEntry);
        usEntry = usNew;
        Settings_0065eca0 kSettings;
        if (pkEvent->m_iOwner == m_akLooks[1].m_iOwner)
            FillSecond_0065dad0(&kEntry, kHex, &kSettings);
        else if (pkEvent->m_iOwner == m_akLooks[2].m_iOwner)
            FillThird_0065d2c0(&kEntry, kHex, &kSettings);
        else
            FillFirst_0065c680(&kEntry, kHex, &kSettings);
        if (kSettings.m_bValid)
            g_kObject_00c36958.Start((Handle_005cb600&)m_kEntries.m_pkData[usNew].m_iInstance, (int)&kSettings);
    }
}
