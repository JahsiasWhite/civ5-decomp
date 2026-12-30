// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Recomputes a node's bounds: its own rectangle (position plus size) grown to cover every
// child's bounds. If the bounds changed, the owner is told through a virtual call.
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_0069baa0
{
    float x, y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_0069baa0() {}
    // src: GUESS (confidence: low)
    Vec2_0069baa0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_0069baa0(const Vec2_0069baa0& k) { x = k.x; y = k.y; }
    // src: GUESS (confidence: low)
    Vec2_0069baa0& operator+=(const Vec2_0069baa0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    Vec2_0069baa0 operator+(Vec2_0069baa0 k) const { k += *this; return k; }
};
// src: GUESS (confidence: low)
struct Rect_0069baa0
{
    // src: GUESS (confidence: low)
    void SetPosition(float fX, float fY) { m_min.x = fX; m_min.y = fY; }
    // src: GUESS (confidence: low)
    void SetSize(Vec2_0069baa0 k) { m_max = m_min + k; }
    Vec2_0069baa0 m_min;  // src: GUESS (confidence: low)
    Vec2_0069baa0 m_max;  // src: GUESS (confidence: low)


    // src: GUESS (confidence: low)
    bool operator==(const Rect_0069baa0& o) const
    {
        return m_min.x == o.m_min.x && m_min.y == o.m_min.y && m_max.x == o.m_max.x && m_max.y == o.m_max.y;
    }

    // src: GUESS (confidence: low)
    void Merge(const Rect_0069baa0& o)
    {
        m_min.x = std::min(m_min.x, o.m_min.x);
        m_min.y = std::min(m_min.y, o.m_min.y);
        m_max.x = std::max(m_max.x, o.m_max.x);
        m_max.y = std::max(m_max.y, o.m_max.y);
    }
};

// src: GUESS (confidence: low)
struct BoundsListener_0069baa0
{
    // src: GUESS (confidence: low)
    virtual void Unknown00() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown01() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown02() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown03() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown04() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown05() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown06() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown07() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown08() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown09() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown10() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown11() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown12() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown13() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown14() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown15() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown16() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown17() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown18() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown19() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown20() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown21() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown22() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown23() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown24() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown25() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown26() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown27() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown28() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown29() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown30() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown31() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown32() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown33() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown34() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown35() = 0;
    // src: GUESS (confidence: low)
    virtual void Unknown36() = 0;
    // src: GUESS (confidence: low)
    virtual void OnChildBoundsChanged() = 0;    // slot 37 (+0x94)
};

// src: GUESS (confidence: low)
struct BoundsNode_0069baa0;

// src: GUESS (confidence: low)
struct BoundsNodeList_0069baa0
{
    int m_iUnknown00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    BoundsNode_0069baa0** Begin() const { return m_ppData; }
    // src: GUESS (confidence: low)
    BoundsNode_0069baa0** End() const { return m_ppData + m_iCount; }
    BoundsNode_0069baa0** m_ppData;     // src: GUESS (confidence: low), +0x04
    // src: GUESS (confidence: low)
    int m_iCount;                       // +0x08
};

// src: GUESS (confidence: low)
struct BoundsNode_0069baa0
{
    char m_pad00[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Rect_0069baa0 m_kBounds;            // +0x10
    char m_pad20[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_0069baa0 m_kPosition;          // +0x28
    // src: GUESS (confidence: low)
    Vec2_0069baa0 m_kSize;              // +0x30
    // src: GUESS (confidence: low)
    BoundsListener_0069baa0* m_pListener;   // +0x38
    char m_pad3c[0x3c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    BoundsNodeList_0069baa0* m_pChildren;   // +0x78

    // src: GUESS (confidence: low)
    void UpdateBounds();
};

// src: GUESS (confidence: low) [0x0069baa0]
void BoundsNode_0069baa0::UpdateBounds()
{
    Rect_0069baa0 kOld = m_kBounds;
    m_kBounds.SetPosition(m_kPosition.x, m_kPosition.y);
    m_kBounds.SetSize(m_kSize);

    if (m_pChildren != NULL)
    {
        BoundsNode_0069baa0** ppEnd = m_pChildren->End();
        for (BoundsNode_0069baa0** ppChild = m_pChildren->m_ppData; ppChild != ppEnd; ++ppChild)
            m_kBounds.Merge((*ppChild)->m_kBounds);
    }

    if (!(m_kBounds == kOld) && m_pListener != NULL)
        m_pListener->OnChildBoundsChanged();
}
