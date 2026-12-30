// c5d-cflags: -/EHsc -/GL
// Constructor of a grid of 8 by 8 offsets, each moved at random by up to 0.7 in both directions.
#include <stdlib.h>
#include <string.h>
// src: GUESS (confidence: low)
struct Offset_005fab40
{
    // src: GUESS (confidence: low)
    Offset_005fab40() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005fab40
{
    // src: GUESS (confidence: low)
    Size_005fab40(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Start_005fab40
{
    // src: GUESS (confidence: low)
    Start_005fab40() { memset(this, 0, sizeof(*this)); }
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Holder_005fab40
{
    // src: GUESS (confidence: low)
    Holder_005fab40(Start_005fab40 k) : m_k(k) {}
    Start_005fab40 m_k;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_005fab40
{
    // src: GUESS (confidence: low)
    Grid_005fab40(Size_005fab40 kSize) : m_kSize(kSize) {}
    Size_005fab40 m_kSize;  // src: GUESS (confidence: low)
    Offset_005fab40 m_akOffsets[8][8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Noise_005fab40
{
public:
    // src: GUESS (confidence: low) [0x005fab40]
    Noise_005fab40();
private:
    Holder_005fab40 m_kStart;  // src: GUESS (confidence: low)
    Grid_005fab40 m_kGrid;  // src: GUESS (confidence: low)
};

Noise_005fab40::Noise_005fab40() : m_kStart(Start_005fab40()), m_kGrid(Size_005fab40(16, 16))
{
    for (int i = 0; i < 8; ++i)
    {
        for (int j = 0; j < 8; ++j)
        {
            m_kGrid.m_akOffsets[i][j].x += (rand() % 1000) * 0.0014f - 0.7f;
            m_kGrid.m_akOffsets[i][j].y += (rand() % 1000) * 0.0014f - 0.7f;
        }
    }
}
