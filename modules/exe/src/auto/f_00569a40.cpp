// c5d-cflags: -/arch:SSE2 +/arch:SSE +/GS-
// Puts all points of the furs back to the origin.
// src: GUESS (confidence: low)
struct Point_00569a40
{
    // src: GUESS (confidence: low)
    Point_00569a40() {}
    // src: GUESS (confidence: low)
    Point_00569a40(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vertex_00569a40
{
    // src: GUESS (confidence: low)
    char m_ac00[0x34];
    // src: GUESS (confidence: low)
    Point_00569a40 m_kPlace;
};
// src: GUESS (confidence: low)
struct Fur_00569a40
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Vertex_00569a40* m_pkVertices;
    // src: GUESS (confidence: low)
    unsigned int m_uiVertices;
    // src: GUESS (confidence: low)
    int m_ai10[3];
};

// A list of elements: where they are and how many.
// src: GUESS (confidence: low)
template <class T> class List_00569a40
{
public:
    // src: GUESS (confidence: low)
    __forceinline T* begin() { return m_pkData; }
    // src: GUESS (confidence: low)
    __forceinline T* end() { return m_pkData + m_uiSize; }

private:
    T* m_pkData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Furs_00569a40
{
public:
    // src: GUESS (confidence: low) [0x005694f0]
    void Upload(Fur_00569a40* pkFur, int iWhat);
    // src: GUESS (confidence: low) [0x00569a40]
    void Reset();

    // src: GUESS (confidence: low)
    bool m_bReset;
    // src: GUESS (confidence: low)
    List_00569a40<Fur_00569a40> m_kFurs;
};

// src: GUESS (confidence: low) [0x00569a40]
void Furs_00569a40::Reset()
{
    for (Fur_00569a40* pkFur = m_kFurs.begin(); pkFur != m_kFurs.end(); ++pkFur)
    {
        for (unsigned int ui = 0; ui < pkFur->m_uiVertices; ++ui)
            pkFur->m_pkVertices[ui].m_kPlace = Point_00569a40(0.0f, 0.0f, 0.0f);
        Upload(pkFur, 0);
    }
    m_bReset = true;
}
