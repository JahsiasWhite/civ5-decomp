// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells whether a place is inside a view's six planes, or not farther outside than the margin.

#include "Frustum_0059b820.h"

// src: GUESS (confidence: low)
struct Region_005962a0
{
    // src: GUESS (confidence: low) [0x0059b820]
    bool IsInView_0059b820(const Vec4_00598d00& kPlace, unsigned int uiView) const;
};

bool Region_005962a0::IsInView_0059b820(const Vec4_00598d00& kPlace, unsigned int uiView) const
{
    const float fX = kPlace.x;
    const float fY = kPlace.y;
    const float fZ = kPlace.z;
    return Contains_0059b820(uiView, fX, fY, fZ);
}
