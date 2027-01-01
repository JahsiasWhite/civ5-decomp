// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up a grid of pieces over a rectangle: the number of pieces each way, and one record for each piece.

void* operator new[](unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);

// src: GUESS (confidence: low)
struct Vec2_0051db70
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70(const Vec2_0051db70& o) : m_fX(o.m_fX), m_fY(o.m_fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70 operator-() const { return Vec2_0051db70(-m_fX, -m_fY); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70 operator+(const Vec2_0051db70& o) const { return Vec2_0051db70(m_fX + o.m_fX,
            m_fY + o.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0051db70 operator-(Vec2_0051db70 o) const { o = -o; return *this + o; }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Box_0051db70
{
    Vec2_0051db70 m_kMin;  // src: GUESS (confidence: low)
    Vec2_0051db70 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shared_0051db70
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Piece_0051db70
{
    // src: GUESS (confidence: low)
    __forceinline Piece_0051db70() {}
    // src: GUESS (confidence: low)
    ~Piece_0051db70();

    Shared_0051db70* m_pkShared;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\civ5\\src\\app\\engine\\cvRoadNetwork.h", 304, 47, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
struct Size_0051db70
{
    // src: GUESS (confidence: low)
    __forceinline int GetArea() const { return m_iWidth * m_iHeight; }

    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0051db70
{
public:
    // src: GUESS (confidence: low)
    void Init_0051db70(Size_0051db70 kPieces, const Box_0051db70& kBox);

private:
    int m_ai00[27];  // src: GUESS (confidence: low)
    Vec2_0051db70 m_kSize;  // src: GUESS (confidence: low)
    Box_0051db70 m_kBox;  // src: GUESS (confidence: low)
    Size_0051db70 m_kPieces;  // src: GUESS (confidence: low)
    Piece_0051db70* m_pkPieces;  // src: GUESS (confidence: low)
    int m_ai90[11];  // src: GUESS (confidence: low)
    Shared_0051db70 m_kShared;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low)
void ConstructPiece_0051db70();

void Grid_0051db70::Init_0051db70(Size_0051db70 kPieces, const Box_0051db70& kBox)
{
    m_kBox = kBox;
    const Vec2_0051db70 kSize = kBox.m_kMax - kBox.m_kMin;
    m_kSize = kSize;
    m_kPieces = kPieces;
    const unsigned int uiPieces = m_kPieces.GetArea();
    void* pBlock;
    Piece_0051db70* pkPieces = new (pBlock) Piece_0051db70[uiPieces];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkPieces, sizeof(Piece_0051db70), uiPieces,
                              (void (__thiscall*)(void*))ConstructPiece_0051db70);
    else
        pkPieces = 0;
    m_pkPieces = pkPieces;
    for (unsigned int i = 0; i < uiPieces; ++i)
    {
        m_pkPieces[i].m_pkShared = &m_kShared;
        m_pkPieces[i].m_bUsed = false;
    }
}
