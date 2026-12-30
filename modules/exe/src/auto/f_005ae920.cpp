// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE

// Makes a grid of quads wrap round: fills the cells along its edges with copies of the ones from the other side, for the
// edges that a changed rectangle touches.
// src: GUESS (confidence: low)
struct Quad_005ae920
{
    // src: GUESS (confidence: low)
    float m_af[64];
};
// src: GUESS (confidence: low)
struct Point_005ae920
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
};
// src: GUESS (confidence: low)
class Grid_005ae920
{
public:
    // src: GUESS (confidence: low) [0x005ae920]
    void WrapEdges(const Point_005ae920& kFrom, const Point_005ae920& kTo);
private:
    // src: GUESS (confidence: low) [0x005ae850]
    void OffsetQuads(Quad_005ae920* pkTo, unsigned int* puiTo, const Quad_005ae920* pkFrom, unsigned int uiCount,
                     float fX, float fY);
    // src: GUESS (confidence: low)
    __forceinline int GetCell(int iX, int iY) const { return iY * m_iWidth + iX; }
    // src: GUESS (confidence: low)
    __forceinline void CopyQuads(int iTo, int iFrom, const float& fX, const float& fY)
    {
        iTo *= 8;
        iFrom *= 8;
        OffsetQuads(&m_pkQuads[iTo], &m_puiCounts[iTo], &m_pkQuads[iFrom], m_puiCounts[iFrom], fX, fY);
    }
    // src: GUESS (confidence: low)
    __forceinline void CopyBack(int iTo, int iFrom, const float& fX, const float& fY)
    {
        iTo *= 8;
        iFrom *= 8;
        m_puiCounts[iTo] = 0;
        OffsetQuads(&m_pkQuads[iTo], &m_puiCounts[iTo], &m_pkQuads[iFrom], m_puiCounts[iFrom], -fX, -fY);
    }
    // src: GUESS (confidence: low)
    __forceinline void CopyCell(int iTo, int iFrom, const float& fX, const float& fY)
    {
        iTo *= 8;
        iFrom *= 8;
        m_puiCounts[iTo] = 0;
        OffsetQuads(&m_pkQuads[iTo], &m_puiCounts[iTo], &m_pkQuads[iFrom], m_puiCounts[iFrom], fX, fY);
    }
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int m_ai18[2];
    // src: GUESS (confidence: low)
    float m_fSizeX;
    // src: GUESS (confidence: low)
    float m_fSizeY;
    // src: GUESS (confidence: low)
    int m_ai28[4];
    // src: GUESS (confidence: low)
    Quad_005ae920* m_pkQuads;
    // src: GUESS (confidence: low)
    unsigned int* m_puiCounts;
};

// src: GUESS (confidence: low)
void Grid_005ae920::WrapEdges(const Point_005ae920& kFrom, const Point_005ae920& kTo)
{
    bool bEdge = false;
    if (kFrom.m_iX <= 1)
    {
        for (int y = kFrom.m_iY; y < kTo.m_iY; ++y)
            CopyBack(GetCell(0, y), GetCell(m_iWidth - 2, y), m_fSizeX, 0.0f);
        bEdge = true;
    }
    if (kTo.m_iX >= m_iWidth - 2)
    {
        for (int y = kFrom.m_iY; y < kTo.m_iY; ++y)
            CopyCell(GetCell(m_iWidth - 1, y), GetCell(1, y), m_fSizeX, 0.0f);
        bEdge = true;
    }
    if (kTo.m_iY >= m_iHeight - 2)
    {
        for (int x = kFrom.m_iX; x < kTo.m_iX; ++x)
            CopyBack(GetCell(x, 0), GetCell(x, m_iHeight - 2), 0.0f, m_fSizeX);
        bEdge = true;
    }
    if (kFrom.m_iY <= 1)
    {
        for (int x = kFrom.m_iX; x < kTo.m_iX; ++x)
            CopyCell(GetCell(x, m_iHeight - 1), GetCell(x, 1), 0.0f, m_fSizeX);
        bEdge = true;
    }
    if (bEdge)
    {
        const int iFrom = ((m_iHeight - 2) * m_iWidth + m_iWidth - 2) * 8;
        OffsetQuads(m_pkQuads, m_puiCounts, &m_pkQuads[iFrom], m_puiCounts[iFrom], -m_fSizeX, -m_fSizeY);
        CopyQuads(GetCell(m_iWidth - 1, m_iHeight - 1), GetCell(1, 1), m_fSizeX, m_fSizeY);
        CopyQuads(GetCell(0, m_iHeight - 1), GetCell(m_iWidth - 2, 1), -m_fSizeX, m_fSizeY);
        CopyQuads(GetCell(m_iWidth - 1, 0), GetCell(1, m_iHeight - 2), m_fSizeY, -m_fSizeY);
    }
}
