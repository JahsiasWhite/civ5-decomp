// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
#include <string.h>
// The place in the world under a place on the screen, given from -1 to 1 with y going up.
// src: GUESS (confidence: low)
struct Vec2_005d5eb0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d5eb0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d5eb0(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StateUser_005d5eb0
{
public:
    // src: GUESS (confidence: low) [0x0044d6f0]
    void ScreenToWorld(const Vec2_005d5eb0& kScreen, Vec2_005d5eb0& kWorld);
};
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_005d5eb0;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_005d5eb0;

// src: GUESS (confidence: low)
class Context_005d5eb0
{
public:
    // src: GUESS (confidence: low) [0x005d5eb0]
    void GetWorldPlace(const Vec2_005d5eb0& kPlace, Vec2_005d5eb0& kWorld);

    int m_ai00[0x11d8 / 4];  // src: GUESS (confidence: low)
    StateUser_005d5eb0 m_kUser;  // src: GUESS (confidence: low)
};

void Context_005d5eb0::GetWorldPlace(const Vec2_005d5eb0& kPlace, Vec2_005d5eb0& kWorld)
{
    Vec2_005d5eb0 kScreen;
    kScreen.x = (float)g_uiWidth_005d5eb0 * ((kPlace.x + 1.0f) * 0.5f);
    kScreen.y = (float)g_uiHeight_005d5eb0 * ((kPlace.y - 1.0f) * -0.5f);
    Vec2_005d5eb0 kResult; memset(&kResult, 0, sizeof(kResult));
    m_kUser.ScreenToWorld(kScreen, kResult);
    kWorld = kResult;
}
