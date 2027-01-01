// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the queue function, GetTrack and the constructor of the track: without it the number of figures is read again for every figure
// For the tuner: puts every figure of a unit into the state with the given name.
#include <string.h>
// src: GUESS (confidence: low)
struct Vector3_00617e30
{
    // src: GUESS (confidence: low)
    Vector3_00617e30() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Scalar_00617e30
{
    // src: GUESS (confidence: low)
    Scalar_00617e30() : f(0.0f) {}
    // src: GUESS (confidence: low)
    float f;
};

// src: GUESS (confidence: low)
class Track_00617e30
{
public:
    // src: GUESS (confidence: low) [0x00617e30]
    __declspec(noalias) Track_00617e30();

    // src: GUESS (confidence: low)
    Vector3_00617e30 m_akPoints[32];    // +0x0
    char m_pad180[0x80];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kOrigin;         // +0x200
    // src: GUESS (confidence: low)
    unsigned int m_uiFigures;           // +0x20c
    // src: GUESS (confidence: low)
    Scalar_00617e30 m_f210;             // +0x210
    // src: GUESS (confidence: low)
    int m_aiIds[4];                     // +0x214
    // src: GUESS (confidence: low)
    int m_iLimit;                       // +0x224
    // src: GUESS (confidence: low)
    int m_iMode;                        // +0x228
    // src: GUESS (confidence: low)
    int m_i22c;                         // +0x22c
    // src: GUESS (confidence: low)
    int m_i230;                         // +0x230
    // src: GUESS (confidence: low)
    int m_i234;                         // +0x234
    // src: GUESS (confidence: low)
    bool m_abThere[32];                 // +0x238
};
// src: GUESS (confidence: low)
struct Arguments_0061c2c0
{
    // src: GUESS (confidence: low)
    __forceinline Arguments_0061c2c0() { m_i04 = -1; m_i08 = -1; m_iItem = -1; m_acState[0] = 0; }
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_acState[0x40];  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061ad40;
// src: GUESS (confidence: low)
struct IterEntry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    // src: GUESS (confidence: low)
    explicit Iter_00619a80(IterEntry_00619a80* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    bool operator!=(const Iter_00619a80& o) const { return m_p != o.m_p; }
    IterEntry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0064abf0;
// src: GUESS (confidence: low)
struct Target_0061c2c0;
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low)
struct UnitRef_00792280
{
    // src: GUESS (confidence: low)
    __forceinline UnitRef_00792280(const UnitRef_00792280& kOther) : m_pkScreen(kOther.m_pkScreen),
        m_uiUnit(kOther.m_uiUnit) {}
    // src: GUESS (confidence: low)
    __forceinline UnitRef_00792280(Screen_0061d580* pkScreen, unsigned int uiUnit) : m_pkScreen(pkScreen),
        m_uiUnit(uiUnit) {}
    // src: GUESS (confidence: low)
    __forceinline Screen_0061d580* GetScreen() const { return m_pkScreen; }
    // src: GUESS (confidence: low)
    __forceinline void Post(const Arguments_0061c2c0& kArguments, int iBuffer) const;
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061c2c0
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(UnitRef_00792280 kUnit, const Arguments_0061c2c0& kArguments,
                                 const Target_0061c2c0& kTarget,
                                 int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061ad40]
    void PostBlock_0061ad40(int iUnused, unsigned int uiEntry, const Arguments_0061ad40* pkArguments);
};
// src: GUESS (confidence: low)
struct Target_0061c2c0
{
    // src: GUESS (confidence: low)
    Target_0061c2c0(Screen_0061d580* pkScreen, void (HandlerSet_00620b60::*pfnRun)(int, unsigned int,
            const Arguments_0061ad40*))
    {
        m_pfnRun = pfnRun;
        m_pkScreen = pkScreen;
    }
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnRun)(int, unsigned int, const Arguments_0061ad40*);
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00619c70]
    __declspec(noalias) void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);
    // src: GUESS (confidence: low)
    __forceinline UnitRef_00792280 GetUnit(int iMajor, int iMinor)
    {
        Iter_00619a80 it = ((HandlerSet_00620b60*)this)->FindEntry(iMajor, iMinor);
        if (it != Iter_00619a80(m_pkEnd))
            return UnitRef_00792280(m_pkThis, it.m_p->m_iValue);
        return UnitRef_00792280(m_pkThis, -1);
    }
    int m_i00;  // src: GUESS (confidence: low)
    Queue_0061c2c0 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
    char m_ac0c8[0x28];  // src: GUESS (confidence: low)
    IterEntry_00619a80* m_pkEnd;  // src: GUESS (confidence: low)
    char m_ac0f4[0x20c];  // src: GUESS (confidence: low)
    Screen_0061d580* m_pkThis;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void UnitRef_00792280::Post(const Arguments_0061c2c0& kArguments, int iBuffer) const
{
    if (m_pkScreen->m_bOpen)
        GetScreen()->m_kQueue.Add(*this, kArguments, Target_0061c2c0(m_pkScreen,
                                                                     &HandlerSet_00620b60::PostBlock_0061ad40), 0,
                                                                             iBuffer);
}
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;

// src: GUESS (confidence: low) [0x0061c2c0]
void TunerSetUnitState(int iPlayer, int iUnit, const char* szState)
{
    const UnitRef_00792280& kUnit = g_kObject_02bf4b78.GetUnit(iPlayer, iUnit);
    Track_00617e30 kTrack;
    g_kObject_02bf4b78.GetTrack(kUnit, &kTrack);
    Arguments_0061c2c0 kArguments;
    strcpy(kArguments.m_acState, szState);
    kArguments.m_iKind = 2;
    for (unsigned int i = 0; i < kTrack.m_uiFigures; ++i)
    {
        kArguments.m_iItem = i;
        kUnit.Post(kArguments, 0);
    }
}
