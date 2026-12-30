// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up a timeline: 32 vectors that start as (1, 0, 0) and 32 time ranges that hold nothing yet.
// src: GUESS (confidence: low)
class Unk_008363a0
{
public:
    // src: GUESS (confidence: low) [0x008363a0]
    Unk_008363a0();
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00502050
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00502050() : x(0.0f), y(0.0f), z(0.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// A part of the timeline.
// src: GUESS (confidence: low)
struct Range_00502050
{
    // src: GUESS (confidence: low)
    __forceinline Range_00502050() : m_fStart(0.0f), m_fLength(0.0f), m_sState(0), m_bUsed(false), m_bShown(true) {}
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fLength;  // src: GUESS (confidence: low)
    short m_sState;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};
// The first three settings; a struct of their own gives the original order of the stores.
// src: GUESS (confidence: low)
struct State_00502050
{
    // src: GUESS (confidence: low)
    __forceinline State_00502050() : m_i08(2), m_i0c(0), m_i10(0) {}
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// A vector and the number behind it, together for the same reason.
// src: GUESS (confidence: low)
struct Place_00502050
{
    // src: GUESS (confidence: low)
    __forceinline Place_00502050() : m_k2c(), m_i38(-1) {}
    Vec3_00502050 m_k2c;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkTimeline_00502050
{
public:
    // src: GUESS (confidence: low) [0x00502050]
    UnkTimeline_00502050();

    int m_ai00[2];  // src: GUESS (confidence: low)
    State_00502050 m_kState;  // src: GUESS (confidence: low)
    int m_ai14[6];  // src: GUESS (confidence: low)
    Place_00502050 m_kPlace;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    bool m_b44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    void* m_pkOwner;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    Vec3_00502050 m_akScales[32];    // src: GUESS (confidence: low), +0x54
    Range_00502050 m_akRanges[32];   // src: GUESS (confidence: low), +0x1d4
    Unk_008363a0 m_k354;             // src: GUESS (confidence: low), +0x354
};

UnkTimeline_00502050::UnkTimeline_00502050()
    : m_kState(), m_kPlace(), m_i3c(-1), m_i40(-1), m_b44(false), m_f48(0.5f), m_pkOwner(0)
{
    for (int i = 0; i < 32; ++i)
    {
        m_akScales[i].x = 1.0f;
        m_akScales[i].y = 0.0f;
        m_akScales[i].z = 0.0f;
        m_akRanges[i].m_fStart = 0.0f;
        m_akRanges[i].m_fLength = 0.0f;
        m_akRanges[i].m_sState = 0;
        m_akRanges[i].m_bUsed = false;
        m_akRanges[i].m_bShown = true;
    }
}
