// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Sets one of the panel's four rectangles.
// src: GUESS (confidence: low)
struct Rect_006be450
{
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iTop;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006be450
{
public:
    // src: GUESS (confidence: low) [0x006be450]
    void SetRect(Rect_006be450 kRect, int iItem);
    // src: GUESS (confidence: low) [0x006be3a0]
    void Layout();
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[64];  // src: GUESS (confidence: low)
    Rect_006be450 m_akRects[4];  // src: GUESS (confidence: low)
};

void Object_006be450::SetRect(Rect_006be450 kRect, int iItem)
{
    m_akRects[iItem] = kRect;
    m_uiFlags |= 0x4000000;
    Layout();
}
