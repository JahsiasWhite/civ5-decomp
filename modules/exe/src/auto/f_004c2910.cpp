// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the second number of each pair is volatile; without it the two lists of pairs aren't cleared in loops.
// Constructor of the wonder picture's object: two running timers, a view, a screen for a worker's model and empty lists; the
// first building is Stonehenge.
#include <string.h>
// src: GUESS (confidence: low)
extern "C" {
__declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCount);
}
// src: GUESS (confidence: low)
class View_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0055c5f0]
    View_0055c5f0();
    // src: GUESS (confidence: low)
    char m_ac000[0x158];
};
// src: GUESS (confidence: low)
class PoolObject_00b21980
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    PoolObject_00b21980();
    // src: GUESS (confidence: low)
    int m_ai00[0x165];
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* __cdecl GetInitData();
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low)
struct String_004c2910
{
    // src: GUESS (confidence: low)
    __forceinline String_004c2910(const char* szText, int iLength)
    {
        m_kText.m_szText = (char*)SaveString_007975e0::GetInitData() + 12;
        m_kText.Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    Text_0045fda0 m_kText;
};
// src: GUESS (confidence: low)
class IntValue_0081d740
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();
    // src: GUESS (confidence: low)
    int m_value;
};
// src: GUESS (confidence: low)
struct Timer_004c2910
{
    // src: GUESS (confidence: low)
    __forceinline Timer_004c2910()
    {
        QueryPerformanceCounter((__int64*)m_aiStart);
        m_fTime = 0.0f;
    }
    // src: GUESS (confidence: low)
    int m_aiStart[2];
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    int m_i0c;
};
// src: GUESS (confidence: low)
struct Count_004c2910
{
    // src: GUESS (confidence: low)
    __forceinline Count_004c2910(int i) : m_i(i) {}

    // src: GUESS (confidence: low)
    int m_i;
};
// src: GUESS (confidence: low)
class Base_004c2b70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Base_004c2b70() : m_i04(2), m_i08(0), m_i0c(9) {}
    // src: GUESS (confidence: low)
    virtual ~Base_004c2b70() {}
    // src: GUESS (confidence: low)
    Count_004c2910 m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};
// src: GUESS (confidence: low)
struct Pair_004c2910
{
    // src: GUESS (confidence: low)
    Pair_004c2910()
    {
        m_i04 = 0;
        m_i00 = 0;
    }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    volatile int m_i04;
};
// src: GUESS (confidence: low)
class Part_004c2910
{
public:
    // src: GUESS (confidence: low)
    __forceinline Part_004c2910() : m_i04(0), m_i10(0), m_i14(0), m_i18(0), m_f1c(0.0f), m_i20(0), m_i24(-1) {}
    // src: GUESS (confidence: low)
    virtual ~Part_004c2910();
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    float m_f1c;
    // src: GUESS (confidence: low)
    Count_004c2910 m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
};
// src: GUESS (confidence: low)
class Object_004c2b70 : public Base_004c2b70
{
public:
    // src: GUESS (confidence: low) [0x004c2910]
    Object_004c2b70();
    // src: GUESS (confidence: low)
    virtual ~Object_004c2b70();
    // src: GUESS (confidence: low)
    void* m_pkTask;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    Timer_004c2910 m_kFirst;
    // src: GUESS (confidence: low)
    Timer_004c2910 m_kSecond;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    float m_f3c;
    // src: GUESS (confidence: low)
    void* m_pkView;
    // src: GUESS (confidence: low)
    View_0055c5f0 m_kC;
    // src: GUESS (confidence: low)
    int m_ai19c[3];
    // src: GUESS (confidence: low)
    Count_004c2910 m_i1a8;
    // src: GUESS (confidence: low)
    int m_i1ac;
    // src: GUESS (confidence: low)
    int m_i1b0;
    // src: GUESS (confidence: low)
    int m_i1b4;
    // src: GUESS (confidence: low)
    int m_i1b8;
    // src: GUESS (confidence: low)
    int m_i1bc;
    // src: GUESS (confidence: low)
    bool m_b1c0;
    // src: GUESS (confidence: low)
    bool m_b1c1;
    // src: GUESS (confidence: low)
    PoolObject_00b21980 m_kB;
    // src: GUESS (confidence: low)
    int m_i758;
    // src: GUESS (confidence: low)
    int m_i75c;
    // src: GUESS (confidence: low)
    float m_f760;
    // src: GUESS (confidence: low)
    float m_f764;
    // src: GUESS (confidence: low)
    int m_i768;
    // src: GUESS (confidence: low)
    int m_i76c;
    // src: GUESS (confidence: low)
    int m_i770;
    // src: GUESS (confidence: low)
    int m_i774;
    // src: GUESS (confidence: low)
    int m_i778;
    // src: GUESS (confidence: low)
    int m_i77c;
    // src: GUESS (confidence: low)
    int m_i780;
    // src: GUESS (confidence: low)
    int m_i784;
    // src: GUESS (confidence: low)
    int m_i788;
    // src: GUESS (confidence: low)
    float m_f78c;
    // src: GUESS (confidence: low)
    float m_f790;
    // src: GUESS (confidence: low)
    float m_f794;
    // src: GUESS (confidence: low)
    float m_f798;
    // src: GUESS (confidence: low)
    String_004c2910 m_strName;
    // src: GUESS (confidence: low)
    char m_acBuilding[0x80];
    // src: GUESS (confidence: low)
    int m_i820;
    // src: GUESS (confidence: low)
    int m_i824;
    // src: GUESS (confidence: low)
    int m_i828;
    // src: GUESS (confidence: low)
    int m_i82c;
    // src: GUESS (confidence: low)
    bool m_b830;
    // src: GUESS (confidence: low)
    Pair_004c2910 m_ak834[4];
    // src: GUESS (confidence: low)
    Pair_004c2910 m_ak854[4];
    // src: GUESS (confidence: low)
    int m_i874;
    // src: GUESS (confidence: low)
    bool m_b878;
    // src: GUESS (confidence: low)
    Count_004c2910 m_i87c;
    // src: GUESS (confidence: low)
    int m_i880;
    // src: GUESS (confidence: low)
    int m_i884;
    // src: GUESS (confidence: low)
    int m_i888;
    // src: GUESS (confidence: low)
    int m_i88c;
    // src: GUESS (confidence: low)
    int m_i890;
    // src: GUESS (confidence: low)
    int m_i894;
    // src: GUESS (confidence: low)
    int m_i898;
    // src: GUESS (confidence: low)
    int m_i89c;
    // src: GUESS (confidence: low)
    int m_i8a0;
    // src: GUESS (confidence: low)
    IntValue_0081d740 m_kPart;
    // src: GUESS (confidence: low)
    Part_004c2910 m_kLast;
};

// src: GUESS (confidence: low)
Object_004c2b70::Object_004c2b70()
    : m_pkTask(0), m_f14(0.0f), m_f3c(0.0f), m_pkView(0), m_i1a8(0), m_i1ac(25), m_i1b0(25), m_i1b4(-1), m_i1b8(0),
        m_i1bc(0), m_b1c0(false), m_b1c1(false), m_i758(1), m_i75c(0), m_f760(0.0f), m_f764(0.0f),
      m_i768(0), m_i76c(0), m_i770(0), m_i774(0), m_i778(0), m_i77c(0), m_i780(0), m_i784(0), m_i788(0), m_f78c(1.0f),
          m_f790(0.0f),
      m_f794(0.0f), m_f798(0.0f), m_strName("ART_DEF_UNIT_WORKER", 19), m_i820(0), m_i824(0), m_i828(0), m_i82c(0),
          m_b830(false), m_i874(0), m_b878(false),
      m_i87c(0), m_i880(60000), m_i884(0), m_i888(0), m_i88c(0), m_i890(-1), m_i894(1000), m_i898(0), m_i89c(0),
          m_i8a0(0)
{
    m_i1b4 = -1;
    memcpy(m_acBuilding, "STONEHENGE", 11);
}
