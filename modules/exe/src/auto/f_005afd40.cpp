// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Sorts particles into the cells of the fluid's grid, several threads at a time: each cell counts what it holds, and a
// particle that finds its cell full is left out.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Particle_005afd40
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    char m_ac08[0x78];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_005afd40
{
public:
    // src: GUESS (confidence: low) [0x005afd40]
    void Add(const Particle_005afd40* pkParticle, unsigned int uiMax);

    int m_iMinY;  // src: GUESS (confidence: low)
    int m_iMinX;  // src: GUESS (confidence: low)
    int m_iMaxY;  // src: GUESS (confidence: low)
    int m_iMaxX;  // src: GUESS (confidence: low)
    int m_iColumns;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    int m_iShift;  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
    Particle_005afd40* m_pkParticles;  // src: GUESS (confidence: low)
    LONG* m_plCounts;  // src: GUESS (confidence: low)
    int m_iPerCell;  // src: GUESS (confidence: low)
};
// The cells to fill, and the particles to fill them with.
// src: GUESS (confidence: low)
struct Body_005b1890
{
    // src: GUESS (confidence: low) [0x005afe00]
    void operator()(const struct Range_005afe00& kRange) const;

    Cells_005afd40* m_pkCells;  // src: GUESS (confidence: low)
    const Particle_005afd40* m_pkParticles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_005afe00
{
    int m_iEnd;  // src: GUESS (confidence: low)
    int m_iBegin;  // src: GUESS (confidence: low)
    int m_iGrain;  // src: GUESS (confidence: low)
};

void Cells_005afd40::Add(const Particle_005afd40* pkParticle, unsigned int uiMax)
{
    int iX = (int)pkParticle->x;
    int iY = (int)pkParticle->y;
    iX = max(min(iX, m_iMaxX - 1), m_iMinX + 1);
    iY = max(min(iY, m_iMaxY - 1), m_iMinY + 1);
    const int iColumn = (iX - m_iMinX) >> m_iShift;
    const int iRow = (iY - m_iMinY) >> m_iShift;
    const int iCell = m_iColumns * iRow + iColumn;
    const unsigned int uiAt = InterlockedIncrement(&m_plCounts[iCell]) - 1;
    if (uiAt >= uiMax)
    {
        InterlockedDecrement(&m_plCounts[iCell]);
        return;
    }
    m_pkParticles[(m_iColumns * iRow + iColumn) * m_iPerCell + uiAt] = *pkParticle;
}

void Body_005b1890::operator()(const Range_005afe00& kRange) const
{
    for (int i = kRange.m_iBegin; i < kRange.m_iEnd; ++i)
        m_pkCells->Add(&m_pkParticles[i], 0x20);
}
