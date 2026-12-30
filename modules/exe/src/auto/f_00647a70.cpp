// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the combat simulation up for a scene: the attack paths of each kind as lists of points, given by angle,
// distance and pause, and the settings of the three camera shots.
#include <vector>

// src: GUESS (confidence: low)
struct Item_00645c70 {
    Item_00645c70(const Item_00645c70& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC),
        m_iD(kOther.m_iD) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_00645c70>::push_back(const Item_00645c70&);  // src: LIB [0x00645c70]
// src: GUESS (confidence: low)
struct Point_00647a70
{
    // src: GUESS (confidence: low)
    __forceinline Point_00647a70(float fAngle, float fDistance, float fPause, int iKind)
        : m_fAngle(fAngle), m_fDistance(fDistance), m_fPause(fPause), m_iKind(iKind) {}
    float m_fAngle;     // src: GUESS (confidence: low)
    float m_fDistance;  // src: GUESS (confidence: low)
    float m_fPause;     // src: GUESS (confidence: low)
    int m_iKind;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_00647a70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Points_00647a70() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Points_00647a70() { if (m_pkFirst != 0) operator delete(m_pkFirst); }
    // src: GUESS (confidence: low)
    __forceinline operator std::vector<Item_00645c70>&() { return *(std::vector<Item_00645c70>*)this; }
    // src: GUESS (confidence: low)
    __forceinline void Add(float fAngle, float fDistance, float fPause, int iKind)
    {
        ((std::vector<Item_00645c70>*)this)->push_back((const Item_00645c70&)Point_00647a70(fAngle, fDistance, fPause,
                iKind));
    }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        if (m_pkFirst != m_pkLast)
            m_pkLast = stdext::unchecked_copy(m_pkLast, m_pkLast, m_pkFirst);
    }

private:
    int m_i00;
    Item_00645c70* m_pkFirst;  // +0x04, src: LIB
    Item_00645c70* m_pkLast;   // +0x08, src: LIB
    Item_00645c70* m_pkEnd;    // +0x0c, src: LIB
};
// src: GUESS (confidence: low)
class Queue_00655ba0
{
public:
    // src: GUESS (confidence: low) [0x005ca620]
    void reserve(unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCount)
    {
        reserve(uiCount);
        m_uiFlags |= 1;
    }
    int m_ai[4];
    unsigned int m_uiFlags;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* __cdecl operator new(size_t uiSize, int iType, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class TuningSettings_004fc960
{
public:
    // src: GUESS (confidence: low) [0x004fc960]
    TuningSettings_004fc960();
    char m_ac00[0x10];
    float m_f10;        // +0x10, src: GUESS (confidence: low)
    char m_ac14[0x34];
    bool m_b48;         // +0x48, src: GUESS (confidence: low)
    char m_ac4c[0x18];
    int m_i64;          // +0x64, src: GUESS (confidence: low)
    char m_ac68[0x304];
};
// src: GUESS (confidence: low)
class CitySound_00643e00
{
public:
    // src: GUESS (confidence: low) [0x00643e00]
    void SetEra(int iEra);
};
// src: GUESS (confidence: low)
class Shot_00647a70 : public TuningSettings_004fc960
{
public:
    // src: GUESS (confidence: low)
    __forceinline Shot_00647a70(int iShot)
    {
        m_b48 = true;
        m_i64 = 0x1ff7;
        m_f10 = 96.0f;
        ((CitySound_00643e00*)this)->SetEra(iShot);
    }
};
// src: GUESS (confidence: low)
class Object_006451f0
{
public:
    // src: GUESS (confidence: low) [0x00647a70]
    void Start_00647a70(void* const& pkFirst, void* const& pkSecond);
    // src: GUESS (confidence: low) [0x006479c0]
    void SetPath_006479c0(int iKind, const std::vector<Item_00645c70>& kPoints);
    char m_ac00[0x14];
    void* m_pkFirst;           // +0x14, src: GUESS (confidence: low)
    void* m_pkSecond;          // +0x18, src: GUESS (confidence: low)
    char m_ac1c[0x14];
    Queue_00655ba0 m_kEvents;  // +0x30, src: GUESS (confidence: low)
    char m_ac44[0x10];
    Shot_00647a70* m_apkShots[3];  // +0x54, src: GUESS (confidence: low)
};

void Object_006451f0::Start_00647a70(void* const& pkFirst, void* const& pkSecond)
{
    m_pkFirst = pkFirst;
    m_pkSecond = pkSecond;
    m_kEvents.Reserve(0x2000);

    Points_00647a70 kPoints;
    kPoints.Add(0.0f, 32.0f, 16.0f, 0);
    kPoints.Add(0.0f, 32.0f, 48.0f, 2);
    kPoints.Add(0.3926991f, 32.0f, -1.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -1.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -2.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -2.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -3.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -4.0f, 0);
    kPoints.Add(0.3926991f, 32.0f, -4.0f, 0);
    kPoints.Add(0.0f, -32.0f, 16.0f, 1);
    kPoints.Add(0.0f, 0.0f, 0.1f, 1);
    SetPath_006479c0(1, kPoints);
    kPoints.clear();
    kPoints.Add(0.0f, 32.0f, 16.0f, 0);
    kPoints.Add(0.0f, 32.0f, 48.0f, 2);
    kPoints.Add(-0.3926991f, 32.0f, -1.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -1.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -2.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -2.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -3.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -4.0f, 0);
    kPoints.Add(-0.3926991f, 32.0f, -4.0f, 0);
    kPoints.Add(0.0f, -32.0f, 16.0f, 1);
    kPoints.Add(0.0f, 0.0f, 0.1f, 1);
    SetPath_006479c0(1, kPoints);
    kPoints.clear();
    kPoints.Add(0.165149f, 97.32419f, 0.0f, 0);
    kPoints.Add(1.405648f, 80.0f, 0.0f, 0);
    kPoints.Add(1.570796f, 80.0f, 0.0f, 0);
    kPoints.Add(1.405648f, 97.32419f, 0.0f, 0);
    kPoints.Add(0.0f, 97.32419f, 0.0f, 0);
    kPoints.Add(-1.405648f, 80.0f, 0.0f, 0);
    kPoints.Add(-1.570796f, 80.0f, 0.0f, 0);
    kPoints.Add(-1.412141f, 97.22102f, 0.0f, 0);
    SetPath_006479c0(3, kPoints);
    kPoints.clear();
    kPoints.Add(0.0f, 32.0f, 16.0f, 0);
    kPoints.Add(0.0f, 0.0f, 48.0f, 2);
    SetPath_006479c0(2, kPoints);
    kPoints.clear();
    kPoints.Add(0.0f, -32.0f, 16.0f, 1);
    kPoints.Add(0.0f, 0.0f, 0.1f, 1);
    SetPath_006479c0(4, kPoints);

    for (int iShot = 0; iShot < 3; ++iShot)
        m_apkShots[iShot] = new (1, ".\\App\\Engine\\cvCombatSimSystem.cpp", 180, 0x30, 0) Shot_00647a70(iShot);
}
