// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a texture from a picture of one byte a pixel: upside down, inverted, and three quarters as bright.
// src: GUESS (confidence: low)
#include <xmmintrin.h>
// Cuts the fraction off with the SSE instruction, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToInt(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();
    // src: GUESS (confidence: low)
    unsigned char* GetRow(int iRow) { return m_pData + iRow * m_iPitch; }
    // src: GUESS (confidence: low)
    char m_ac000[0x3c];
    // src: GUESS (confidence: low)
    int m_iPitch;
    // src: GUESS (confidence: low)
    int m_i040;
    // src: GUESS (confidence: low)
    unsigned char* m_pData;
    // src: GUESS (confidence: low)
    char m_ac048[0x2e0];
};
// src: GUESS (confidence: low)
class Renderer_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_0058cc30* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0058cc30* g_pRenderer_0058cc30;
// src: GUESS (confidence: low)
struct Size_00652100
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low) [0x00652100]
int CreateMask_00652100(const unsigned char* pucPixels, const Size_00652100& kSize)
{
    TextureData_0058cc30 kTexture(0x41, 0, kSize.m_iWidth, kSize.m_iHeight, 1, 1, 0, 0, 0);
    unsigned char* pucData = kTexture.m_pData;
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        unsigned char* pucRow = pucData + (kSize.m_iHeight - iY - 1) * kTexture.m_iPitch;
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
            pucRow[iX] = (unsigned char)ToInt(0.75f * (255 - pucPixels[kSize.m_iWidth * iY + iX]));
    }
    return g_pRenderer_0058cc30->CreateTexture(&kTexture);
}
