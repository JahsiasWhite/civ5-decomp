// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies the formation of a unit into a track: where its figures stand, how they face and whether they are there.
// src: GUESS (confidence: low)
struct Vector3_00617e30
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00617e30() {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00617e30(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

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
    float f;
};
// src: GUESS (confidence: low)
struct Tail_00619c70
{
    // src: GUESS (confidence: low)
    int m_iMode;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};
// src: GUESS (confidence: low)
class Track_00617e30
{
public:
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_akPoints[32];
    // src: GUESS (confidence: low)
    float m_afTurns[32];
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kOrigin;
    // src: GUESS (confidence: low)
    unsigned int m_uiFigures;
    // src: GUESS (confidence: low)
    float m_fTurn;
    // src: GUESS (confidence: low)
    int m_aiIds[4];
    // src: GUESS (confidence: low)
    int m_iLimit;
    // src: GUESS (confidence: low)
    Tail_00619c70 m_kTail;
    // src: GUESS (confidence: low)
    bool m_abThere[32];
};
// src: GUESS (confidence: low)
struct Figure_00619c70
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00617e30 GetPoint() const { return Vector3_00617e30(m_kPoint.x, m_kPoint.y, m_kPoint.z); }

    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kPoint;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    float m_fTurn;
    // src: GUESS (confidence: low)
    char m_ac14[0x14];
    // src: GUESS (confidence: low)
    int m_iGone;
};
// src: GUESS (confidence: low)
struct Figures_00619c70
{
    // src: GUESS (confidence: low)
    __forceinline int size() const { return m_iCount; }
    // src: GUESS (confidence: low)
    __forceinline const Figure_00619c70& operator[](unsigned int i) const { return m_pkData[i]; }
    // src: GUESS (confidence: low)
    __forceinline const Figure_00619c70& At(int i) const { return m_pkData[i]; }
    // src: GUESS (confidence: low)
    __forceinline const Figure_00619c70& Get(const unsigned int& i) const { return *(m_pkData + i); }

    // src: GUESS (confidence: low)
    Figure_00619c70* m_pkData;
    // src: GUESS (confidence: low)
    int m_iCount;
};
// src: GUESS (confidence: low)
struct Formation_00619c70
{
    // src: GUESS (confidence: low)
    Figures_00619c70 m_kFigures;
    // src: GUESS (confidence: low)
    char m_ac008[0x2d0];
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kOrigin;
    // src: GUESS (confidence: low)
    float m_fTurn;
    // src: GUESS (confidence: low)
    int m_aiIds[4];
    // src: GUESS (confidence: low)
    int m_iLimit;
    // src: GUESS (confidence: low)
    Tail_00619c70 m_kTail;
};
// src: GUESS (confidence: low)
struct Unit_00619c70
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_uiUsed; }

    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    unsigned int m_uiSerial : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed : 1;
    // src: GUESS (confidence: low)
    Formation_00619c70 m_kFormation;
    // src: GUESS (confidence: low)
    char m_ac314[0x30];
};
// src: GUESS (confidence: low)
struct Units_00619c70
{
    int m_ai00[2];
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiIndex) const { return uiIndex < m_uiCount && !m_pkUnits[uiIndex].IsFree(); }
    // src: GUESS (confidence: low)
    __forceinline Unit_00619c70& Get(unsigned int uiIndex) const { return m_pkUnits[uiIndex]; }

    // src: GUESS (confidence: low)
    Unit_00619c70* m_pkUnits;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Screen_0061d580;
// src: GUESS (confidence: low)
struct UnitRef_00792280
{
    // src: GUESS (confidence: low)
    UnitRef_00792280(const UnitRef_00792280& kOther) : m_pkScreen(kOther.m_pkScreen), m_uiUnit(kOther.m_uiUnit) {}

    // src: GUESS (confidence: low)
    Screen_0061d580* m_pkScreen;
    // src: GUESS (confidence: low)
    unsigned int m_uiUnit;
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00619c70]
    void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);
    // src: GUESS (confidence: low)
    __forceinline bool IsUnit(const UnitRef_00792280& k) const { return m_kUnits.IsValid(k.m_uiUnit); }
    // src: GUESS (confidence: low)
    __forceinline const Unit_00619c70& GetUnit(const UnitRef_00792280& k) { return m_kUnits.Get(k.m_uiUnit); }

    // src: GUESS (confidence: low)
    char m_ac00[0xc8];
    // src: GUESS (confidence: low)
    Units_00619c70 m_kUnits;
};

// src: GUESS (confidence: low)
void Screen_0061d580::GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack)
{
    if (!IsUnit(kUnit))
        return;
    const Formation_00619c70& kFormation = GetUnit(kUnit).m_kFormation;
    pkTrack->m_kOrigin = kFormation.m_kOrigin;
    pkTrack->m_fTurn = kFormation.m_fTurn;
    const unsigned int uiFigures = kFormation.m_kFigures.m_iCount;
    for (unsigned int i = 0; i < uiFigures; ++i)
    {
        pkTrack->m_akPoints[i] = kFormation.m_kFigures.m_pkData[i].GetPoint();
        pkTrack->m_afTurns[i] = kFormation.m_kFigures.m_pkData[i].m_fTurn;
        pkTrack->m_abThere[i] = kFormation.m_kFigures.m_pkData[i].m_iGone == 0;
    }
    pkTrack->m_uiFigures = uiFigures;
    pkTrack->m_aiIds[0] = kFormation.m_aiIds[0];
    pkTrack->m_aiIds[1] = kFormation.m_aiIds[1];
    pkTrack->m_aiIds[2] = kFormation.m_aiIds[2];
    pkTrack->m_aiIds[3] = kFormation.m_aiIds[3];
    pkTrack->m_iLimit = kFormation.m_iLimit;
    pkTrack->m_kTail = kFormation.m_kTail;
}
