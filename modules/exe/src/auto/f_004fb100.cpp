// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The lines on the map: takes over the new target from a message.

// src: GUESS (confidence: low)
struct Cell_004fb100
{
    // src: GUESS (confidence: low)
    __forceinline Cell_004fb100(int iX, int iY, int iZ) : m_iX(iX), m_iY(iY), m_iZ(iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_004fb100
{
    // src: GUESS (confidence: low)
    __forceinline Color_004fb100(float fRed, float fGreen, float fBlue)
        : m_fRed(fRed), m_fGreen(fGreen), m_fBlue(fBlue)
    {
    }
    float m_fRed;    // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TargetMessage_004fb100
{
    int m_aiCell[3];        // src: GUESS (confidence: low)
    float m_afColor[3];     // +0x0c, src: GUESS (confidence: low)
    int m_iOwner;           // +0x18, src: GUESS (confidence: low)
    bool m_bShown;          // +0x1c, src: GUESS (confidence: low)
    bool m_bUnk1d;          // src: GUESS (confidence: low)
    bool m_bWide;           // +0x1e, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lines_004fb100
{
public:
    // src: GUESS (confidence: low) [0x004fb100]
    void OnTarget(const TargetMessage_004fb100* pkMessage);

private:
    char m_ac00[0x10];
    Cell_004fb100 m_kCell;    // +0x10, src: GUESS (confidence: low)
    Color_004fb100 m_kColor;  // +0x1c, src: GUESS (confidence: low)
    bool m_bShown;            // +0x28, src: GUESS (confidence: low)
    bool m_bWide;             // +0x29, src: GUESS (confidence: low)
    int m_iOwner;             // +0x2c, src: GUESS (confidence: low)
};

void Lines_004fb100::OnTarget(const TargetMessage_004fb100* pkMessage)
{
    if (pkMessage->m_bShown || pkMessage->m_iOwner == m_iOwner)
    {
        m_kCell = Cell_004fb100(pkMessage->m_aiCell[0], pkMessage->m_aiCell[1], pkMessage->m_aiCell[2]);
        m_kColor = Color_004fb100(pkMessage->m_afColor[0], pkMessage->m_afColor[1], pkMessage->m_afColor[2]);
        m_bShown = pkMessage->m_bShown;
        m_bWide = pkMessage->m_bWide;
        m_iOwner = pkMessage->m_iOwner;
    }
}
