// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes another frame the current one of the particle ground, if there is such a frame.

// src: GUESS (confidence: low)
struct Vec3_005a0b70
{
    float x, y, z;
};
// What is known of the view in one frame.
// src: GUESS (confidence: low)
struct Frame_005a0b70
{
    char m_ac000[0x730];
    Vec3_005a0b70 m_akLowest[4];   // +0x730, src: GUESS (confidence: low)
    Vec3_005a0b70 m_akHighest[4];  // +0x760, src: GUESS (confidence: low)
    char m_ac790[0x16c];
};
// The ground that is seen in the two halves of the map, with a little room around it.
// src: GUESS (confidence: low)
struct Rect_005a0b70
{
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Seen_005a0b70
{
    // src: GUESS (confidence: low)
    __forceinline Seen_005a0b70(const Frame_005a0b70& kFrame)
    {
        for (int i = 0; i < 2; ++i)
        {
            m_akRects[i].m_fLeft = kFrame.m_akLowest[i].x - 64.0f;
            m_akRects[i].m_fTop = kFrame.m_akLowest[i].y - 64.0f;
            m_akRects[i].m_fRight = kFrame.m_akHighest[i].x + 64.0f;
            m_akRects[i].m_fBottom = kFrame.m_akHighest[i].y + 64.0f;
        }
    }

    Rect_005a0b70 m_akRects[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_005a0740
{
public:
    // src: GUESS (confidence: low) [0x005a0740]
    void SetConstants(int iView);
};
// src: GUESS (confidence: low)
class Owner_0085c400
{
public:
    // src: GUESS (confidence: low) [0x0085c750]
    void SetFrame_005a0b70(int iFrame);
};
// src: GUESS (confidence: low)
class Inner_0059c960 : public Ground_005a0740
{
public:
    // src: GUESS (confidence: low) [0x005a0b70]
    void Method_005a0b70(int iFrame);

private:
    int m_ai00[2];
    Owner_0085c400* m_pkLater;                  // +0x08, src: GUESS (confidence: low)
    Frame_005a0b70* m_akFrames;          // +0x0c, src: GUESS (confidence: low)
    char m_ac00010[0x17d00];
    Seen_005a0b70 m_kSeen;               // +0x17d10, src: GUESS (confidence: low)
    char m_ac17d30[0xb4];
    int m_iFrame;                       // +0x17de4, src: GUESS (confidence: low)
    unsigned int m_uiFrames;            // +0x17de8, src: GUESS (confidence: low)
};

void Inner_0059c960::Method_005a0b70(int iFrame)
{
    if (m_iFrame != iFrame && (unsigned int)iFrame < m_uiFrames)
    {
        m_kSeen = Seen_005a0b70(m_akFrames[iFrame]);
        if (m_pkLater)
            m_pkLater->SetFrame_005a0b70(iFrame);
        m_iFrame = iFrame;
        SetConstants(0);
        SetConstants(1);
    }
}
