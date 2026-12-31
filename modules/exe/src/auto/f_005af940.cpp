// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Packs the particles of every cell of a block four at a time, so that they can be worked on side by side.
#include <string.h>
// src: GUESS (confidence: low)
struct Particle_005b1830
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fU;  // src: GUESS (confidence: low)
    float m_fV;  // src: GUESS (confidence: low)
    float m_fSize;  // src: GUESS (confidence: low)
    float m_fTurn;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    unsigned int m_uiColour;  // src: GUESS (confidence: low)
    int m_ai28[22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Packet_005b1830
{
    // src: GUESS (confidence: low)
    __forceinline void Set(int i, const Particle_005b1830& k)
    {
        m_afX[i] = k.m_fX;
        m_afY[i] = k.m_fY;
        m_afZ[i] = k.m_fZ;
        m_afU[i] = k.m_fU;
        m_afV[i] = k.m_fV;
        m_afSize[i] = k.m_fSize;
        m_af90[i] = k.m_f20;
        m_af80[i] = k.m_f1c;
        m_afTurn[i] = k.m_fTurn;
        unsigned int& uiColour = m_auiColour[i];
        uiColour = k.m_uiColour;
    }
    float m_afX[4];  // src: GUESS (confidence: low)
    float m_afY[4];  // src: GUESS (confidence: low)
    float m_afZ[4];  // src: GUESS (confidence: low)
    float m_afSize[4];  // src: GUESS (confidence: low)
    float m_afTurn[4];  // src: GUESS (confidence: low)
    float m_af50[4];  // src: GUESS (confidence: low)
    float m_afU[4];  // src: GUESS (confidence: low)
    float m_afV[4];  // src: GUESS (confidence: low)
    float m_af80[4];  // src: GUESS (confidence: low)
    float m_af90[4];  // src: GUESS (confidence: low)
    unsigned int m_auiColour[4];  // src: GUESS (confidence: low)
    int m_aib0[20];  // src: GUESS (confidence: low)
};

namespace tbb_005b0180
{
// src: LIB
class blocked_range2d
{
public:
    int m_iRowEnd;  // src: GUESS (confidence: low)
    int m_iRowBegin;  // src: GUESS (confidence: low)
    int m_iRowGrain;  // src: GUESS (confidence: low)
    int m_iColEnd;  // src: GUESS (confidence: low)
    int m_iColBegin;  // src: GUESS (confidence: low)
    int m_iColGrain;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_005b1830
{
    // src: GUESS (confidence: low) [0x005af940]
    void operator()(const blocked_range2d& range) const;

    Particle_005b1830* m_pkParticles;  // src: GUESS (confidence: low)
    unsigned int* m_puiCounts;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    Packet_005b1830* m_pkPackets;  // src: GUESS (confidence: low)
    unsigned int* m_puiPackets;  // src: GUESS (confidence: low)
};
}

// src: GUESS (confidence: low)
void tbb_005b0180::Body_005b1830::operator()(const blocked_range2d& range) const
{
    for (int iRow = range.m_iRowBegin; iRow != range.m_iRowEnd; ++iRow)
    {
        for (int iCol = range.m_iColBegin; iCol != range.m_iColEnd; ++iCol)
        {
            const int iCell = m_iWidth * iCol + iRow;
            const int iFirst = iCell * 8;
            Packet_005b1830* pkPackets = &m_pkPackets[iFirst];
            unsigned int uiLeft = m_puiCounts[iCell];
            if (uiLeft == 0)
                m_puiPackets[iFirst] = 0;
            else
            {
                const Particle_005b1830* pkParticles = &m_pkParticles[iCell * 32];
                unsigned int uiParticle = 0;
                unsigned int uiPacket = 0;
                Packet_005b1830 kPacket;
                while (uiLeft >= 4)
                {
                    kPacket.Set(0, pkParticles[uiParticle++]);
                    kPacket.Set(1, pkParticles[uiParticle++]);
                    kPacket.Set(2, pkParticles[uiParticle++]);
                    kPacket.Set(3, pkParticles[uiParticle++]);
                    pkPackets[uiPacket++] = kPacket;
                    uiLeft -= 4;
                }
                if (uiLeft > 0)
                {
                    memset(&kPacket, 0, sizeof(kPacket));
                    for (int i = 0; uiLeft > 0; ++i, --uiLeft)
                    {
                        kPacket.Set(i, pkParticles[uiParticle + i]);
                    }
                    pkPackets[uiPacket++] = kPacket;
                }
                m_puiPackets[iFirst] = uiPacket;
            }
        }
    }
}
