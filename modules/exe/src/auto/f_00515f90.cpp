// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Marks the places of a grid that are nearer than a distance to a point of a list, and clears the others.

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
struct Points_00515f90
{
    // src: GUESS (confidence: low)
    const D3DXVECTOR4* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Size_00515f90
{
    int m_iWidth;
    int m_iHeight;
};
// src: GUESS (confidence: low)
class Grid_00515f90
{
public:
    // src: GUESS (confidence: low) [0x00515f90]
    void MarkNear(unsigned char* pucPlaces, Size_00515f90 kSize, const Points_00515f90* pkPoints, float fDistance);
private:
    // src: GUESS (confidence: low)
    char m_ac000[0x114];
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kToWorld;
};
// src: GUESS (confidence: low)
__forceinline float GetDistance_00515f90(float fX, float fY)
{
    const D3DXVECTOR4 k(fX, fY, -fX - fY, 0.0f);
    return sqrtf(k.x * k.x + k.y * k.y + k.z * k.z) * (1.0f / sqrtf(2.0f));
}

// src: GUESS (confidence: low)
void Grid_00515f90::MarkNear(unsigned char* pucPlaces, Size_00515f90 kSize, const Points_00515f90* pkPoints,
                             float fDistance)
{
    for (int iY = 0; iY < kSize.m_iHeight; ++iY)
    {
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            D3DXVECTOR4 kFrom((float)iX, (float)iY, 0.0f, 1.0f);
            D3DXVECTOR4 kTo(0.0f, 0.0f, 0.0f, 1.0f);
            D3DXVec4Transform(&kTo, &kFrom, &m_kToWorld);
            float fNearest = 3.402823466e+38f;
            for (unsigned int ui = 0; ui < pkPoints->m_uiCount; ++ui)
            {
                const float fHere = GetDistance_00515f90(kTo.x - pkPoints->m_pkData[ui].x,
                    kTo.y - pkPoints->m_pkData[ui].y);
                if (fNearest > fHere)
                    fNearest = fHere;
            }
            const int iPlace = iY * kSize.m_iWidth + iX;
            if (fDistance > fNearest)
                pucPlaces[iPlace] = pucPlaces[iPlace] > 1 ? pucPlaces[iPlace] : 1;
            else
                pucPlaces[iPlace] = 0;
        }
    }
}
