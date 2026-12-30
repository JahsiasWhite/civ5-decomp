// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Queues the pattern's points that lie in an area: the pattern repeats every 64 units.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec2_00614640
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614640() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614640(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614640 operator+(const Vec2_00614640& k) const { return Vec2_00614640(m_fX + k.m_fX,
            m_fY + k.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00614640& operator+=(const Vec2_00614640& k)
    {
        m_fX += k.m_fX;
        m_fY += k.m_fY;
        return *this;
    }

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Elem_00612430
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned char m_ucKind;
    // src: GUESS (confidence: low)
    Vec2_00614640 m_kPlace;
    // src: GUESS (confidence: low)
    int m_ai14[7];
};
// src: GUESS (confidence: low)
class Queue_00614240
{
public:
    // src: GUESS (confidence: low) [0x00614300]
    void Insert(const Elem_00612430& kItem, unsigned int uiList);

    // src: GUESS (confidence: low)
    int m_ai00[0x36];
};
// src: GUESS (confidence: low)
struct Rect_00614640
{
    // src: GUESS (confidence: low)
    __forceinline const Vec2_00614640& GetMax() const { return (const Vec2_00614640&)m_fMaxX; }
    // src: GUESS (confidence: low)
    float m_fMinX;
    // src: GUESS (confidence: low)
    float m_fMinY;
    // src: GUESS (confidence: low)
    float m_fMaxX;
    // src: GUESS (confidence: low)
    float m_fMaxY;
};
// src: GUESS (confidence: low)
class Fields_00614640
{
public:
    // src: GUESS (confidence: low) [0x00614640]
    void QueuePoints(const Rect_00614640& kArea);
private:
    // src: GUESS (confidence: low)
    char m_ac00[0xd4];
    // src: GUESS (confidence: low)
    Queue_00614240 m_kQueue;
    // src: GUESS (confidence: low)
    Elem_00612430* m_pkPattern;
};

// src: GUESS (confidence: low)
void Fields_00614640::QueuePoints(const Rect_00614640& kArea)
{
    float fNow = kArea.m_fMinX;
    Vec2_00614640 kStart, kEnd;
    kStart.m_fX = fNow - fmodf(fNow, 64.0f);
    fNow = kArea.m_fMinY;
    kStart.m_fY = fNow - fmodf(fNow, 64.0f);
    kEnd.m_fX = kArea.GetMax().m_fX - fmodf(kArea.GetMax().m_fX, 64.0f) + 64.0f;
    kEnd.m_fY = kArea.GetMax().m_fY - fmodf(kArea.GetMax().m_fY, 64.0f) + 64.0f;
    for (float fX = kStart.m_fX; fX < kEnd.m_fX; fX += 64.0f)
    {
        for (float fY = kStart.m_fY; fY < kEnd.m_fY; fY += 64.0f)
        {
            for (unsigned int ui = 0; ui < 50; ++ui)
            {
                const Vec2_00614640 kPlace = m_pkPattern[ui].m_kPlace + Vec2_00614640(fX, fY);
                if (kPlace.m_fX > kArea.m_fMinX && kArea.m_fMaxX > kPlace.m_fX && kPlace.m_fY > kArea.m_fMinY && kArea.m_fMaxY > kPlace.m_fY)
                {
                    Elem_00612430 kItem = m_pkPattern[ui];
                    kItem.m_ucKind = 0;
                    kItem.m_kPlace = kPlace;
                    m_kQueue.Insert(kItem, 2);
                }
            }
        }
    }
}
