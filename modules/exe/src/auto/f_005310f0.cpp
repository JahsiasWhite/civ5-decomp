// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Whether something can be seen in any of the views.
// src: GUESS (confidence: low)
struct Plane_00538b90;
// src: GUESS (confidence: low)
class Bounds_00538b90
{
public:
    // src: GUESS (confidence: low) [0x00538b90]
    bool TestFrustum(Plane_00538b90* pPlanes);
};
// src: GUESS (confidence: low)
struct Frustum_005310f0
{
    float m_aafPlanes[6][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_005310f0;
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustum_005310f0 g_akFrustums_005310f0[];

// src: GUESS (confidence: low) [0x005310f0]
bool IsVisible_005310f0(Bounds_00538b90* pBounds)
{
    unsigned int ui = g_uiViews_005310f0;
    while (ui != 0)
    {
        --ui;
        if (pBounds->TestFrustum((Plane_00538b90*)&g_akFrustums_005310f0[ui]))
            return true;
    }
    return false;
}

// Stands in for the caller.
__declspec(dllexport) bool CallIsVisible_005310f0(Bounds_00538b90* pBounds)
{
    return IsVisible_005310f0(pBounds);
}
