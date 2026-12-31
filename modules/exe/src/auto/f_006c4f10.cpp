// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The container for controls that belong to the 3D world: input and drawing pass through it with the control's own
// place in the depth when the 3D view shows, and without one otherwise.

// src: GUESS (confidence: low)
struct Point2_0069b1b0;
// src: GUESS (confidence: low)
struct Point2_0069b100;
// src: GUESS (confidence: low)
struct Point2_0069ad50;
// src: GUESS (confidence: low)
struct Vec2_0067d4b0;
// src: GUESS (confidence: low)
struct Rect_00698f10;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x6ec];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x6ec
    int m_iLayer;            // src: GUESS (confidence: low), +0x6f0
    int m_iWorldLayer;       // src: GUESS (confidence: low), +0x6f4
};
// src: GUESS (confidence: low)
class UIManager;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
struct View_006c4f10
{
    char m_ac000[0x758];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low), +0x758
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline bool Shows3D() const { return m_pkView != 0 && m_pkView->m_iKind != 2; }
    char m_ac000[0xc0];  // src: GUESS (confidence: low)
    View_006c4f10* m_pkView;  // src: GUESS (confidence: low), +0xc0
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class InputControl_00699110
{
public:
    // src: GUESS (confidence: low) [0x0069d850]
    virtual bool PassInput(unsigned int uiMessage, int iKey, int iValue, const Point2_0069b1b0* pPoint);
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069b1b0]
    void PassEvent28(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
};
// src: GUESS (confidence: low)
class Control_0069ac40
{
public:
    // src: GUESS (confidence: low) [0x0069ac40]
    void DrawChildren(int iEvent, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
class Control_0069b100
{
public:
    // src: GUESS (confidence: low) [0x0069b100]
    void PassEvent2C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
class World3D_006c4f10
{
public:
    // src: GUESS (confidence: low) [0x006c4f10]
    bool PassInput(unsigned int uiMessage, int iKey, int iValue, const Point2_0069b1b0* pPoint);
    // src: GUESS (confidence: low) [0x006c4f40]
    void Draw(int iEvent, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006c50b0]
    void DrawClipped(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                     const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x006c5170]
    void Collect(int* piLayer, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006c5260]
    void CollectClipped(int* piLayer, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                        const Rect_00698f10* pRect);

    // src: GUESS (confidence: low)
    enum
    {
        FLAG_HIDDEN = 0x2000,
        FLAG_OWN_PLACE = 0x400000
    };
    // src: GUESS (confidence: low)
    __forceinline bool IsShown() const { return !(g_pUI_004d3970->m_uiFlags & 1) && !(m_uiFlags & FLAG_HIDDEN); }
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac44[0x40];  // src: GUESS (confidence: low)
    float m_fNear;  // src: GUESS (confidence: low), +0x84
    float m_fDepth;  // src: GUESS (confidence: low), +0x88
    char m_ac8c[0x1c];  // src: GUESS (confidence: low)
    float m_fPlace;  // src: GUESS (confidence: low), +0xa8
};
// src: GUESS (confidence: low) [0x006c4f10]
bool World3D_006c4f10::PassInput(unsigned int uiMessage, int iKey, int iValue, const Point2_0069b1b0* pPoint)
{
    if (IsShown())
        return ((InputControl_00699110*)this)->InputControl_00699110::PassInput(uiMessage, iKey, iValue, pPoint);
    return false;
}
// src: GUESS (confidence: low) [0x006c4f40]
void World3D_006c4f10::Draw(int iEvent, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    int iLayer = g_pUI_004d3970->m_iLayer;
    g_pUI_004d3970->m_iLayer = g_pUI_004d3970->m_iWorldLayer;
    if (IsShown())
    {
        if (m_uiFlags & FLAG_OWN_PLACE)
        {
            if (g_pEngineOwner_0076c1c0->Shows3D())
                ((Control_0069b1b0*)this)->PassEvent28(iEvent, (const Point2_0069b1b0*)pPoint, pfScale, (int)&m_fPlace,
                                                       (int)&m_fDepth);
            else
            {
                float fNone = 0.0f;
                ((Control_0069b1b0*)this)->PassEvent28(iEvent, (const Point2_0069b1b0*)pPoint, pfScale, (int)&m_fPlace,
                                                       (int)&fNone);
            }
        }
        else
        {
            if (g_pEngineOwner_0076c1c0->Shows3D())
                ((Control_0069ac40*)this)->DrawChildren(iEvent, pPoint, pfScale, (int)&m_fNear, (int)&m_fDepth);
            else
            {
                float fNone = 0.0f;
                float fAll = 1.0f;
                ((Control_0069ac40*)this)->DrawChildren(iEvent, pPoint, pfScale, (int)&fAll, (int)&fNone);
            }
        }
    }
    g_pUI_004d3970->m_iLayer = iLayer;
}
// src: GUESS (confidence: low) [0x006c50b0]
void World3D_006c4f10::DrawClipped(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                   int iArg5, const Rect_00698f10* pRect)
{
    int iLayer = g_pUI_004d3970->m_iLayer;
    g_pUI_004d3970->m_iLayer = g_pUI_004d3970->m_iWorldLayer;
    if (IsShown())
    {
        if (g_pEngineOwner_0076c1c0->Shows3D())
            ((Control_0069b1b0*)this)->PassClipped20(iEvent, pPoint, pfScale, (int)&m_fNear, (int)&m_fDepth, pRect);
        else
        {
            float fNone = 0.0f;
            float fAll = 1.0f;
            ((Control_0069b1b0*)this)->PassClipped20(iEvent, pPoint, pfScale, (int)&fAll, (int)&fNone, pRect);
        }
    }
    g_pUI_004d3970->m_iLayer = iLayer;
}
// src: GUESS (confidence: low) [0x006c5170]
void World3D_006c4f10::Collect(int* piLayer, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    int iLayer = *piLayer;
    *piLayer = 0;
    if (IsShown())
    {
        if (m_uiFlags & FLAG_OWN_PLACE)
        {
            if (g_pEngineOwner_0076c1c0->Shows3D())
                ((Control_0069b100*)this)->PassEvent2C((int)piLayer, (const Point2_0069b100*)pPoint, pfScale,
                                                       (int)&m_fPlace, (int)&m_fDepth);
            else
            {
                float fNone = 0.0f;
                ((Control_0069b100*)this)->PassEvent2C((int)piLayer, (const Point2_0069b100*)pPoint, pfScale,
                                                       (int)&m_fPlace, (int)&fNone);
            }
        }
        else
        {
            if (g_pEngineOwner_0076c1c0->Shows3D())
                ((Control_0069ad50*)this)->PassEvent1C((int)piLayer, (const Point2_0069ad50*)pPoint, pfScale,
                                                       (int)&m_fNear, (int)&m_fDepth);
            else
            {
                float fNone = 0.0f;
                float fAll = 1.0f;
                ((Control_0069ad50*)this)->PassEvent1C((int)piLayer, (const Point2_0069ad50*)pPoint, pfScale,
                                                       (int)&fAll, (int)&fNone);
            }
        }
    }
    *piLayer = iLayer;
}
// src: GUESS (confidence: low) [0x006c5260]
void World3D_006c4f10::CollectClipped(int* piLayer, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                      int iArg5, const Rect_00698f10* pRect)
{
    int iLayer = *piLayer;
    *piLayer = 0;
    if (IsShown())
    {
        if (g_pEngineOwner_0076c1c0->Shows3D())
            ((Control_0069b1b0*)this)->PassClipped24((int)piLayer, pPoint, pfScale, (int)&m_fNear, (int)&m_fDepth,
                                                    pRect);
        else
        {
            float fNone = 0.0f;
            float fAll = 1.0f;
            ((Control_0069b1b0*)this)->PassClipped24((int)piLayer, pPoint, pfScale, (int)&fAll, (int)&fNone, pRect);
        }
    }
    *piLayer = iLayer;
}
