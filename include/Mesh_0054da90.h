#pragma once

// src: GUESS (confidence: low)
class Points_0054da90;

// src: GUESS (confidence: low)
struct Point_0054da90 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_0054da90 {
    Point_0054da90 m_kPoint;  // src: GUESS (confidence: low)
    int* m_piEdges;  // src: GUESS (confidence: high)
    unsigned int m_uiCount;  // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct Edge_0054da90 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iVertex;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_0054da90 {
public:
    // src: GUESS (confidence: low) [0x0054da90]
    void GetOutline(int iFirst, int iEdge, Points_0054da90& kPoints) const;
private:
    // src: GUESS (confidence: low) [0x0054d2e0]
    int GetNextEdge(int iVertex, int iEdge) const;
    Vertex_0054da90* m_pkVertices;  // src: GUESS (confidence: low)
    int m_ai4[2];  // src: GUESS (confidence: low)
    Edge_0054da90* m_pkEdges;  // src: GUESS (confidence: low)
};
