// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a map of hexagons in small: one picture for each plot whose kind has one, every other row moved by half a plot.
#include <map>
// src: GUESS (confidence: low)
struct Value_00865e10
{
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
typedef std::map<int, Value_00865e10> Map_00865e10;
// src: GUESS (confidence: low)
struct Vec2_005e8fa0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e8fa0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e8fa0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e8fa0 operator*(float f) const { return Vec2_005e8fa0(x * f, y * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e8fa0(const Vec2_005e8fa0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e8fa0& operator=(const Vec2_005e8fa0& k)
    {
        x = k.x;
        y = k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Layout_005e8fa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiColumns;
    // src: GUESS (confidence: low)
    unsigned int m_uiRows;
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Plot_005e8fa0
{
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_ai04[4];
};
// src: GUESS (confidence: low)
class Plots_005e8fa0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const Plot_005e8fa0& Get(unsigned int uiX, unsigned int uiY) const
    {
        unsigned int uiPlot = uiY * m_uiWidth + uiX;
        if (uiX >= m_uiWidth || uiY >= m_uiHeight)
            uiPlot = 0;
        return m_pkPlots[uiPlot];
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Plot_005e8fa0* m_pkPlots;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
};
// src: GUESS (confidence: low)
struct Constants_005e87e0
{
    // src: GUESS (confidence: low)
    Vec2_005e8fa0 m_kPlace;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    Vec2_005e8fa0 m_kSize;
    // src: GUESS (confidence: low)
    Vec2_005e8fa0 m_kTexture;
};
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iValue, short sKind);
};
// src: GUESS (confidence: low)
class Queue_005e87e0;
// src: GUESS (confidence: low)
class ConstantBuffer_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x007e1360]
    Constants_005e87e0* Map(Queue_005e87e0* pQueue);
};
// src: GUESS (confidence: low)
class Resource_0057c410
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Command_005e8fa0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    ConstantBuffer_005e87e0* m_pkConstants;
};
// src: GUESS (confidence: low)
class Shape_005e8fa0
{
public:
    // src: GUESS (confidence: low) [0x005e8fa0]
    void DrawPlots(const Layout_005e8fa0* pkLayout, const Plots_005e8fa0* pkPlots, Map_00865e10* pkPictures);
private:
    // src: GUESS (confidence: low)
    static __forceinline const Value_00865e10* Find(Map_00865e10* pkPictures, const int& iKind)
    {
        Map_00865e10::iterator it = pkPictures->find(iKind);
        if (it != pkPictures->end())
            return &it->second;
        return 0;
    }

    // src: GUESS (confidence: low)
    Command_005e8fa0* m_pkCommand;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pkQueue;
};

// src: GUESS (confidence: low)
void Shape_005e8fa0::DrawPlots(const Layout_005e8fa0* pkLayout, const Plots_005e8fa0* pkPlots, Map_00865e10* pkPictures)
{
    float fY = pkLayout->m_fHeight * 0.5f;
    const Vec2_005e8fa0 kSize(pkLayout->m_fWidth * (1.0f / 256.0f), pkLayout->m_fHeight * (1.0f / 256.0f));
    for (unsigned int uiY = 0; uiY < pkLayout->m_uiRows; ++uiY)
    {
        float fX = (uiY & 1) != 0 ? pkLayout->m_fWidth * 0.5f : 0.0f;
        for (unsigned int uiX = 0; uiX < pkLayout->m_uiColumns; ++uiX)
        {
            const Value_00865e10* pkPicture = Find(pkPictures, pkPlots->Get(uiX, uiY).m_iKind);
            if (pkPicture != 0)
            {
                Constants_005e87e0* pkConstants = m_pkCommand->m_pkConstants->Map((Queue_005e87e0*)m_pkQueue);
                const Vec2_005e8fa0 kPlace(pkLayout->m_fX + fX, pkLayout->m_fY + fY);
                pkConstants->m_kPlace = kPlace;
                pkConstants->m_kSize = kSize;
                pkConstants->m_kTexture = kPlace * (1.0f / 256.0f);
                ((Resource_0057c410*)m_pkCommand->m_pkConstants)->Unlock();
                m_pkQueue->PushEntry(pkPicture->m_iTexture, m_pkCommand->m_iValue, 0);
            }
            fX += pkLayout->m_fWidth;
        }
        float fStep = pkLayout->m_fHeight * 0.5f;
        fStep += pkLayout->m_fHeight;
        fY = fStep + fY;
    }
}
