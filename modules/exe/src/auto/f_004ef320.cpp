// c5d-cflags: +/GS-
// c5d-review: noalias on Alloc: the original keeps values in registers over that call.
// Moves a text of the overlay: the one that was there goes, and the new one is put into its layer.
#include <string.h>
// src: GUESS (confidence: low)
struct Point_004eea30
{
    // src: GUESS (confidence: low)
    Point_004eea30(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Point_004eea30(const Point_004eea30& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Text_004ef320
{
    // src: GUESS (confidence: low)
    char m_szText[0x40];
    // src: GUESS (confidence: low)
    Point_004eea30 m_kPoint;
    // src: GUESS (confidence: low)
    int m_iColor;
    // src: GUESS (confidence: low)
    int m_iLayer;
};
// src: GUESS (confidence: low)
struct Node_004eeb70
{
    // src: GUESS (confidence: low)
    Node_004eeb70(const Point_004eea30& kPoint, const Text_004ef320& kText)
        : m_uiFirst(0x1fffffff), m_uiPrevious(0xfffffff), m_kPoint(kPoint)
    {
        strcpy(m_szText, kText.m_szText);
    }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    Point_004eea30 m_kPoint;
    // src: GUESS (confidence: low)
    char m_szText[0x40];
    // src: GUESS (confidence: low)
    int m_iColor;
};
// src: GUESS (confidence: low)
class Pool_004eeb70
{
public:
    // src: GUESS (confidence: low) [0x004eeb70]
    __declspec(noalias) unsigned int Alloc(const Node_004eeb70& kNode);
};
// src: GUESS (confidence: low)
class Tree_004ee910
{
public:
    // src: GUESS (confidence: low) [0x004ee910]
    void Insert(unsigned int uiNode);
    // src: GUESS (confidence: low)
    int m_ai00[9];
    // src: GUESS (confidence: low)
    Pool_004eeb70* m_pkNodes;
};
// src: GUESS (confidence: low)
class Overlay_004eea30
{
public:
    // src: GUESS (confidence: low) [0x004eea30]
    void RemoveAt(int iLayer, const Point_004eea30& kPoint);
    // src: GUESS (confidence: low) [0x004ef320]
    void SetText(const Text_004ef320& kText);
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    Tree_004ee910 m_akLayers[1];
};

// src: GUESS (confidence: low) [0x004ef320]
void Overlay_004eea30::SetText(const Text_004ef320& kText)
{
    Point_004eea30 kPoint(kText.m_kPoint.m_fX, kText.m_kPoint.m_fY);
    RemoveAt(kText.m_iLayer, kPoint);
    Node_004eeb70 kNode(kPoint, kText);
    kNode.m_iColor = kText.m_iColor;
    Tree_004ee910& kLayer = m_akLayers[kText.m_iLayer];
    kLayer.Insert(kLayer.m_pkNodes->Alloc(kNode));
}
