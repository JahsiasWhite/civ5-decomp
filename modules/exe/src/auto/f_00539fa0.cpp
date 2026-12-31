// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The level of detail a label is drawn at: how much bigger its texture is than its place on the screen, in steps of two.
#include <math.h>
// src: GUESS (confidence: low)
__forceinline float Log2_00539fa0(float f) { return (float)(log(f) * 1.4426950408889634); }
// src: GUESS (confidence: low)
struct Label_00539fa0;
// src: GUESS (confidence: low) [0x00539cc0]
float __stdcall GetSize_00539fa0(const Label_00539fa0* pkLabel);
// src: GUESS (confidence: low) [0x00c164c8]
extern unsigned int g_uiWidth_00539fa0;
// src: GUESS (confidence: low) [0x00c164c4]
extern unsigned int g_uiHeight_00539fa0;
// src: GUESS (confidence: low)
class Texture_00539fa0
{
public:
    // src: GUESS (confidence: low) [0x00539fa0]
    float GetLevel(const Label_00539fa0* pkLabel) const;
private:
    char m_ac00[0xd4];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

float Texture_00539fa0::GetLevel(const Label_00539fa0* pkLabel) const
{
    float fSize = GetSize_00539fa0(pkLabel) * 0.5f / g_uiWidth_00539fa0 / g_uiHeight_00539fa0;
    if (fSize < 1.0f)
        fSize = 1.0f;
    const int iLast = (m_iWidth > m_iHeight ? m_iWidth : m_iHeight) - 1;
    float fLevel = 0.5f + Log2_00539fa0(iLast / fSize);
    if (!(fLevel < 4.0f))
        fLevel = 4.0f;
    else if (!(fLevel > -2.0f))
        fLevel = -2.0f;
    return fLevel;
}
