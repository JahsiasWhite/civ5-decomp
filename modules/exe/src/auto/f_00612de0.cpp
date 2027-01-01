// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Gives the next point of a track: works out one more point beyond the last and keeps it if the view shows it, then moves on by one.
#include <new>

// src: GUESS (confidence: low)
struct Vec2_0059c230
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230(const Vec2_0059c230& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Area_006121d0
{
    Vec2_0059c230 m_kMin;  // src: GUESS (confidence: low)
    Vec2_0059c230 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_006122e0;
// src: GUESS (confidence: low)
class View_006122e0
{
public:
    // src: GUESS (confidence: low) [0x00612240]
    float GetWeight(const Vec2_0059c230& kPlace) const;

private:
    const Map_006122e0* m_pkMap;  // src: GUESS (confidence: low)
    Area_006121d0 m_kArea;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_00612de0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0059c230& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Add(const Vec2_0059c230& kPoint)
    {
        if (m_uiSize == m_uiMaximum)
            GrowSize(m_uiMaximum);
        new ((void*)(m_pkData + m_uiSize)) Vec2_0059c230(kPoint);
        m_uiSize++;
    }

private:
    // src: GUESS (confidence: low) [0x0060bb70]
    void GrowSize(unsigned int uiSize);

    Vec2_0059c230* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Track_00613040
{
public:
    // src: GUESS (confidence: low) [0x00612de0]
    Vec2_0059c230 Next_00612de0();

private:
    // src: GUESS (confidence: low) [0x006126d0]
    bool FindNext(View_006122e0 kView, bool bFirst, bool bSecond, Vec2_0059c230 kLast, Vec2_0059c230& kNext);

    int m_ai00[27];  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    View_006122e0 m_kView;  // src: GUESS (confidence: low)
    Points_00612de0 m_kPoints;  // src: GUESS (confidence: low)
};

Vec2_0059c230 Track_00613040::Next_00612de0()
{
    const Vec2_0059c230 kLast = m_kPoints[m_kPoints.size() - 1];
    Vec2_0059c230 kNext;
    if (FindNext(m_kView, m_bFirst, m_bSecond, kLast, kNext) && m_kView.GetWeight(kNext) > 0.0f)
        m_kPoints.Add(kNext);
    ++m_iLast;
    return m_kPoints[m_iLast];
}
