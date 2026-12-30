// c5d-cflags: -/GL
// Takes a mark off the overlay again: forgets the one at the request's place and draws over it.
// src: GUESS (confidence: low)
struct Vec4_0064ecf0
{
    // src: GUESS (confidence: low)
    Vec4_0064ecf0() {}
    // src: GUESS (confidence: low)
    Vec4_0064ecf0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    float m_fX, m_fY, m_fZ, m_fW;
};
// src: GUESS (confidence: low)
struct Matrix_0064ec00;
extern "C" Vec4_0064ecf0* __stdcall D3DXVec4Transform(Vec4_0064ecf0* pOut, const Vec4_0064ecf0* pIn,
                                                      const Matrix_0064ec00* pMatrix); // src: LIB
// The view and projection matrix.
extern Matrix_0064ec00 g_kViewProjection_0064ec00; // src: GUESS (confidence: medium) [0x00c165e0]

// src: GUESS (confidence: low)
struct Position_0064ecf0
{
    // src: GUESS (confidence: low)
    bool operator==(const Position_0064ecf0& kOther) const
    {
        return m_iX == kOther.m_iX && m_iY == kOther.m_iY && m_iZ == kOther.m_iZ;
    }
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct Mark_0064ecf0
{
    // src: GUESS (confidence: low)
    Position_0064ecf0 m_kPosition;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iColor;
};
// src: GUESS (confidence: low)
struct Request_0064ecf0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Mark_0064ecf0 m_kMark;
};
// src: GUESS (confidence: low)
struct Point_0064ecf0
{
    // src: GUESS (confidence: low)
    Point_0064ecf0() {}
    // src: GUESS (confidence: low)
    Point_0064ecf0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// A square on the screen, 128 pixels wide.
// src: GUESS (confidence: low)
struct Square_0064ecf0
{
    // src: GUESS (confidence: low)
    Square_0064ecf0() {}
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    Point_0064ecf0 m_kSize;
    // src: GUESS (confidence: low)
    Point_0064ecf0 m_kCorner;
};

// src: GUESS (confidence: low)
inline Point_0064ecf0 ToScreen_0064ecf0(const Vec4_0064ecf0& kIn)
{
    Vec4_0064ecf0 kOut;
    D3DXVec4Transform(&kOut, &kIn, &g_kViewProjection_0064ec00);
    Point_0064ecf0 kPoint;
    kPoint.m_iX = (int)kOut.m_fX;
    kPoint.m_iY = (int)kOut.m_fY;
    return kPoint;
}
// src: GUESS (confidence: low) [0x00511470]
unsigned int Blend_007b3f80(unsigned int idx1, unsigned int idx2);

// src: GUESS (confidence: low)
struct Style_0064ecf0
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064ecf0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    Mark_0064ecf0 m_kMark;  // src: GUESS (confidence: low), +8
};
// src: GUESS (confidence: low)
class Marks_0064ecf0
{
public:
    // src: GUESS (confidence: low)
    enum
    {
        NONE = 0x0fffffff
    };
    // src: SDK [0x0085b5c0]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline Node_0064ecf0& GetNode(unsigned int ui) { return m_pkNodes[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Erase(unsigned int ui) { UnLink(ui, GetNode(ui).m_uiNext); }

    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiAllocated;  // src: GUESS (confidence: low)
    Node_0064ecf0* m_pkNodes;  // src: GUESS (confidence: low), +8
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;    // src: GUESS (confidence: low), +0x18
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_0064ecf0
{
public:
    // src: GUESS (confidence: low) [0x0064ecf0]
    void Unmark(const Request_0064ecf0& kRequest);
    // src: GUESS (confidence: low) [0x0064eb60]
    void Draw(const Square_0064ecf0& kSquare, unsigned int uiColor);

private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_iOwner;             // src: GUESS (confidence: low), +0x14
    int m_ai18[2];  // src: GUESS (confidence: low)
    Marks_0064ecf0 m_kMarks;  // src: GUESS (confidence: low), +0x20
};

void Overlay_0064ecf0::Unmark(const Request_0064ecf0& kRequest)
{
    Marks_0064ecf0& kMarks = m_kMarks;
    unsigned int ui = kMarks.m_uiFirst;
    if (ui == Marks_0064ecf0::NONE)
        return;
    Node_0064ecf0* const pkNodes = kMarks.m_pkNodes;
    const Mark_0064ecf0& kMark = kRequest.m_kMark;
    do
    {
        if (kMarks.m_pkNodes[ui].m_kMark.m_kPosition == kMark.m_kPosition)
        {
            const int iKind = kMarks.m_pkNodes[ui].m_kMark.m_iKind;
            const int iColor = kMarks.m_pkNodes[ui].m_kMark.m_iColor;
            m_kMarks.Erase(ui);
            Vec4_0064ecf0 kIn((float)kMark.m_kPosition.m_iX, (float)kMark.m_kPosition.m_iY,
                              (float)kMark.m_kPosition.m_iZ, 1.0f);
            Point_0064ecf0 kP = ToScreen_0064ecf0(kIn);
            {
            Square_0064ecf0 kSquare;
            kP.m_iX -= 0x40;
            kP.m_iY -= 0x40;
            kSquare.m_kCorner = kP;
            kSquare.m_kSize = Point_0064ecf0(0x80, 0x80);
            kSquare.m_iOwner = m_iOwner;
            if (iKind == 0)
                Draw(kSquare, Blend_007b3f80(iKind, iColor));
            else if (iKind == 1)
                Draw(kSquare, Blend_007b3f80(iKind, iColor));
            else if (iKind == 3)
                Draw(kSquare, Blend_007b3f80(iKind, iColor));
            }
            return;
        }
        ui = kMarks.m_pkNodes[ui].m_uiNext;
    } while (ui != Marks_0064ecf0::NONE);
}
