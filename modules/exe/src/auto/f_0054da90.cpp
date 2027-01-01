// c5d-cflags: -/EHsc
#include "Mesh_0054da90.h"

// src: GUESS (confidence: low)
class Points_0054da90 {
public:
    void Add(const Point_0054da90& kPoint)
    {
        if (m_uiPoints == m_uiCapacity)
            Grow(m_uiCapacity);
        Point_0054da90* pkPoint = &m_pkPoints[m_uiPoints];
        if (pkPoint)
        {
            pkPoint->m_fX = kPoint.m_fX;
            pkPoint->m_fY = kPoint.m_fY;
        }
        ++m_uiPoints;
    }
private:
    // src: GUESS (confidence: low) [0x0054d4e0]
    void Grow(unsigned int uiSize);
    Point_0054da90* m_pkPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

void Mesh_0054da90::GetOutline(int iFirst, int iEdge, Points_0054da90& kPoints) const
{
    int iVertex = iFirst;
    do
    {
        kPoints.Add(m_pkVertices[iVertex].m_kPoint);
        iVertex = m_pkEdges[iEdge].m_iVertex;
        iEdge = GetNextEdge(iVertex, iEdge);
    } while (iVertex != iFirst);
}
