// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// Four particles per packet, packed at 0x005af940.
// src: GUESS (confidence: medium)
struct Packet_005affa0
{
    float m_af00[12];   // src: GUESS (confidence: low)
    float m_afSize[4];  // src: GUESS (confidence: medium)
    int m_ai40[48];     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Cells_005affa0
{
    // src: GUESS (confidence: high)
    int GetIndex(int x, int y) const { return m_iWidth * y + x; }
    // src: GUESS (confidence: high)
    int GetFirstPacket(int x, int y) const { return GetIndex(x, y) * 8; }

    int m_ai00[4];                 // src: GUESS (confidence: low)
    int m_iWidth;                  // src: GUESS (confidence: high)
    int m_ai14[9];                 // src: GUESS (confidence: low)
    Packet_005affa0* m_pkPackets;  // src: GUESS (confidence: medium)
    int* m_piPacketCounts;         // src: GUESS (confidence: medium)
    int* m_piCounts;               // src: GUESS (confidence: high)
};

namespace tbb_005b0180
{
// src: LIB
class blocked_range2d
{
public:
    int m_iRowEnd;    // src: GUESS (confidence: low)
    int m_iRowBegin;  // src: GUESS (confidence: low)
    int m_iRowGrain;  // src: GUESS (confidence: low)
    int m_iColEnd;    // src: GUESS (confidence: low)
    int m_iColBegin;  // src: GUESS (confidence: low)
    int m_iColGrain;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Body_005b1990
{
    // src: GUESS (confidence: low) [0x005affa0]
    void operator()(const blocked_range2d& range) const;

    Cells_005affa0* m_pkCells;  // src: GUESS (confidence: medium)
};
}

// A zero size ends the occupied portion of one packet.
// src: GUESS (confidence: low) [0x005affa0]
void tbb_005b0180::Body_005b1990::operator()(const blocked_range2d& range) const
{
    for (int x = range.m_iRowBegin; x != range.m_iRowEnd; ++x)
    {
        for (int y = range.m_iColBegin; y != range.m_iColEnd; ++y)
        {
            Cells_005affa0* cells = m_pkCells;
            const int cell = cells->GetIndex(x, y);
            const int first = cells->GetFirstPacket(x, y);
            const Packet_005affa0* packets = cells->m_pkPackets + first;
            const int count = cells->m_piPacketCounts[first];
            int total = 0;
            for (int i = 0; i < count; ++i)
            {
                for (unsigned j = 0; j < 4; ++j)
                {
                    if (packets[i].m_afSize[j] == 0.0f || total >= 0x2800)
                        break;
                    ++total;
                }
            }
            cells->m_piCounts[cell] = total;
        }
    }
}
