#pragma once

// src: GUESS (confidence: low)
struct Color_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline Color_005e87e0(float r, float g, float b, float a) : m_fR(r), m_fG(g), m_fB(b), m_fA(a) {}
    // src: GUESS (confidence: low)
    __forceinline Color_005e87e0(const Color_005e87e0& k)
        : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}

    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Hex_005e87e0
{
    int m_i00;
    Color_005e87e0 m_kColor;  // +0x04
};
// src: GUESS (confidence: low)
struct Hexes_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline const Hex_005e87e0& Get(unsigned int uiX, unsigned int uiY) const
    {
        unsigned int uiIndex = m_uiWidth * uiY + uiX;
        if (uiX >= m_uiWidth || uiY >= m_uiHeight)
            uiIndex = 0;
        return m_pkHexes[uiIndex];
    }

    int m_i00;
    Hex_005e87e0* m_pkHexes;  // +0x04
    int m_i08;
    int m_i0c;
    unsigned int m_uiWidth;   // +0x10
    unsigned int m_uiHeight;  // +0x14
};
// src: GUESS (confidence: low)
struct Layout_005e87e0
{
    unsigned int m_uiColumns;
    unsigned int m_uiRows;
    float m_fWidth;   // +0x08
    float m_fHeight;  // +0x0c
    float m_fLeft;    // +0x10
    float m_fTop;     // +0x14
    // src: GUESS (confidence: low)
    float m_f18;
    // src: GUESS (confidence: low)
    float m_f1c;
};
// src: GUESS (confidence: low)
struct Batch_005e87e0
{
    char m_ac00[0xc];
    int m_iMesh;  // +0x0c
};
// src: GUESS (confidence: low)
class Queue_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iMesh, int iTechnique, short sCount);
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int hTarget, unsigned int uiPass, unsigned int uiState, unsigned int uiFlags,
                            const char* szName, Color_005e87e0 kColor, float fDepth, bool b1, bool b2,
                            unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct Point_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005e87e0(float fPosX, float fPosY) : x(fPosX), y(fPosY) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY)
    {
        x = fX;
        y = fY;
    }

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Constants_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline void SetPosition(const Point_005e87e0& kPoint)
    {
        m_fX = kPoint.x;
        m_fY = kPoint.y;
    }

    float m_fX;
    float m_fY;
    int m_i08;
    int m_i0c;
    Color_005e87e0 m_kColor;  // +0x10
};
// src: GUESS (confidence: low)
class ConstantBuffer_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x007e1360]
    Constants_005e87e0* Map(Queue_005e87e0* pQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};
// src: GUESS (confidence: low)
struct MapConstants_005e9280
{
    // src: GUESS (confidence: low)
    Point_005e87e0 m_kPlace;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    Point_005e87e0 m_kSize;
    // src: GUESS (confidence: low)
    int m_ai18[2];
};
// src: GUESS (confidence: low)
class MapBuffer_005e9280
{
public:
    // src: GUESS (confidence: low) [0x007e12f0]
    MapConstants_005e9280* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
};
// src: GUESS (confidence: low)
struct Technique_005e87e0
{
    int m_i00;
    int m_iHandle;  // +0x04
    char m_ac08[8];
    // src: GUESS (confidence: low)
    MapBuffer_005e9280* m_pMap;  // +0x10
    ConstantBuffer_005e87e0* m_pConstants;  // +0x14
};
// src: GUESS (confidence: low)
class Drawer_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x005e87e0]
    void Draw(const Layout_005e87e0* pLayout, const Hexes_005e87e0* pHexes, const Batch_005e87e0* pBatch);
    // src: GUESS (confidence: low) [0x005e8fa0]
    void DrawPlots(const Layout_005e87e0* pLayout, const Hexes_005e87e0* pHexes, const Batch_005e87e0* pBatch);
    // src: GUESS (confidence: low) [0x005e9280]
    void Rebuild(const Layout_005e87e0* volatile pLayoutArg, const Hexes_005e87e0* pHexes,
                 const Batch_005e87e0* pBatch);

    Technique_005e87e0* m_pTechnique;
    // src: GUESS (confidence: low)
    int m_iTarget;
    Queue_005e87e0* m_pQueue;  // +0x08
};
