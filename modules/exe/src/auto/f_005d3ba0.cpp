// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on Transform and on the map's operator[]: without it the stores to locals come in another order
// Marks the cell of a hex as shown and remembers who asked for it.
// src: GUESS (confidence: low)
struct Hex_005d3ba0 {
    // src: GUESS (confidence: low)
    Hex_005d3ba0() {}
    // src: GUESS (confidence: low)
    Hex_005d3ba0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3ba0 {
public:
    // src: GUESS (confidence: low) [0x004c0190]
    __declspec(noalias) Hex_005d3ba0 Transform(const Hex_005d3ba0& kHex) const;
    // src: GUESS (confidence: low)
    bool Contains(int iX, int iY) const { return iX >= 0 && iX < m_iWidth && iY >= 0 && iY < m_iHeight; }
    int m_aaiHex[4][4];  // src: GUESS (confidence: low)
    char m_ac40[0x54];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Map_005d3ba0 g_kMap_005d3ba0;
// src: GUESS (confidence: low)
struct Coord_005d3ba0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plot_005d3ba0 {
    // src: GUESS (confidence: low)
    Plot_005d3ba0() {}
    // src: GUESS (confidence: low)
    Plot_005d3ba0(int iX, int iY) : m_sX(iX), m_sY(iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_005d3ba0 {
    int m_iPlayer;  // src: GUESS (confidence: low)
    float m_fAmount;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_b9;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InfoMap_005d3ba0 {
public:
    // src: GUESS (confidence: low) [0x005d32f0]
    __declspec(noalias) Info_005d3ba0& operator[](const Plot_005d3ba0& kPlot);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005d3ba0 {
    void* m_pvNode;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotSet_005d3ba0 {
public:
    // src: GUESS (confidence: low) [0x005cda60]
    Position_005d3ba0 insert(const Plot_005d3ba0& kPlot);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_005d3ba0 {
    int m_i00;  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_005d3ba0 {
    int m_ai000[0x61];  // src: GUESS (confidence: low)
    unsigned char m_bShown : 1;  // src: GUESS (confidence: low)
    unsigned char m_bRest : 7;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_005d3ba0 {
public:
    // src: GUESS (confidence: low)
    void OnEvent(const Event_005d3ba0* pkEvent);
    // src: GUESS (confidence: low)
    __forceinline Cell_005d3ba0& GetCell(int iX, int iY)
    {
        if ((unsigned int)iX < m_uiWidth && (unsigned int)iY < m_uiHeight)
            return m_akCells[m_uiWidth * iY + iX];
        return m_kOutside;
    }
    char m_ac00[0x24];  // src: GUESS (confidence: low)
    PlotSet_005d3ba0 m_kDirty;  // src: GUESS (confidence: low)
    char m_ac34[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    Cell_005d3ba0 m_akCells[0x8000];  // src: GUESS (confidence: low)
    char m_acc4004c[0x2c];  // src: GUESS (confidence: low)
    InfoMap_005d3ba0 m_kInfos;  // src: GUESS (confidence: low)
    char m_acc40088[0x1e0];  // src: GUESS (confidence: low)
    Cell_005d3ba0 m_kOutside;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d3ba0]
void Layer_005d3ba0::OnEvent(const Event_005d3ba0* pkEvent)
{
    Coord_005d3ba0 kCoord;
    {
        Hex_005d3ba0 kHex = g_kMap_005d3ba0.Transform(Hex_005d3ba0(pkEvent->m_sX, pkEvent->m_sY));
        kCoord.m_iY = kHex.m_iY;
        kCoord.m_iX = kHex.m_iX + (kCoord.m_iY >> 1);
    }
    if (g_kMap_005d3ba0.Contains(kCoord.m_iX, kCoord.m_iY))
    {
        GetCell(kCoord.m_iX, kCoord.m_iY).m_bShown = 1;
        {
            Plot_005d3ba0 kPlot;
            kPlot = Plot_005d3ba0(kCoord.m_iX, kCoord.m_iY);
            Info_005d3ba0& kInfo = m_kInfos[kPlot];
            kInfo.m_b8 = pkEvent->m_b1c;
            kInfo.m_b9 = pkEvent->m_b04;
            kInfo.m_iPlayer = pkEvent->m_iPlayer;
            kInfo.m_fAmount = 1.0f;
        }
        {
            Plot_005d3ba0 kPlot(kCoord.m_iX, kCoord.m_iY);
            m_kDirty.insert(kPlot);
        }
    }
}
