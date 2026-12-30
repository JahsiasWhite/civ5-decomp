// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Clears the places of a grid that are farther than one step from every point of a list; returns whether each place
// near a point was set.
// c5d-review: __restrict on the places pointer stands in for whatever told the compiler that writing a place
// does not change the mask itself.
#include <math.h>
// src: GUESS (confidence: low)
struct D3DXVECTOR4
{
    // src: GUESS (confidence: low)
    D3DXVECTOR4() {}
    // src: GUESS (confidence: low)
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    // src: GUESS (confidence: low)
    float x, y, z, w;
};
// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV,
                                                    const D3DXMATRIX* pM); // src: SDK [0x0080e742]
// src: GUESS (confidence: low)
struct Points_00516130
{
    // src: GUESS (confidence: low)
    const D3DXVECTOR4* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Mask_00516130
{
    // src: GUESS (confidence: low)
    bool* m_pbPlaces;
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
class Grid_00516130
{
public:
    // src: GUESS (confidence: low) [0x00516130]
    int ClearFar(Mask_00516130 kMask, const Points_00516130* pkPoints);
private:
    // src: GUESS (confidence: low)
    char m_ac000[0x114];
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kToWorld;
};
// src: GUESS (confidence: low)
__forceinline float GetDistance_00516130(float fX, float fY)
{
    const D3DXVECTOR4 k(fX, fY, -fX - fY, 0.0f);
    return sqrtf(k.x * k.x + k.y * k.y + k.z * k.z) * (1.0f / sqrtf(2.0f));
}

// src: GUESS (confidence: low)
int Grid_00516130::ClearFar(Mask_00516130 kMask, const Points_00516130* pkPoints)
{
    int iAll = 1;
    for (int iY = 0; iY < kMask.m_iHeight; ++iY)
    {
        for (int iX = 0; iX < kMask.m_iWidth; ++iX)
        {
            D3DXVECTOR4 kFrom((float)iX, (float)iY, 0.0f, 1.0f);
            D3DXVECTOR4 kTo(0.0f, 0.0f, 0.0f, 1.0f);
            D3DXVec4Transform(&kTo, &kFrom, &m_kToWorld);
            float fNearest = 3.402823466e+38f;
            for (unsigned int ui = 0; ui < pkPoints->m_uiCount; ++ui)
            {
                const float fDistance = GetDistance_00516130(kTo.x - pkPoints->m_pkData[ui].x,
                    kTo.y - pkPoints->m_pkData[ui].y);
                if (fNearest > fDistance)
                    fNearest = fDistance;
            }
            bool* __restrict pbPlaces = kMask.m_pbPlaces;
            const int iPlace = iY * kMask.m_iWidth + iX;
            if (1.0f > fNearest)
            {
                if (!pbPlaces[iPlace])
                    iAll = 0;
            }
            else
                pbPlaces[iPlace] = false;
        }
    }
    return iAll;
}
