// c5d-cflags: -/EHsc -/GL
// Moves an animated thing on by a time and takes out what has run its course.
// src: GUESS (confidence: low)
struct Player_007f9540;
// src: GUESS (confidence: low) [0x007f9540]
void MoveTo_007f9540(Player_007f9540* pPlayer, float fTime);
// src: GUESS (confidence: low)
class Owner_0085c400
{
public:
    // src: GUESS (confidence: low) [0x0085c6e0]
    void Update(float fTime);
private:
    // src: GUESS (confidence: low) [0x0085b1b0]
    void TakeSnapshot();
    // src: GUESS (confidence: low) [0x0085c400]
    void RemoveEmpty();
    // src: GUESS (confidence: low) [0x0085c320]
    void RemoveUnused();
    int m_ai000[4];  // src: GUESS (confidence: low)
    Player_007f9540* m_pkPlayer;  // src: GUESS (confidence: low)
    int m_ai014[79];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_ai154[48];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    bool m_bRemoveUnused;  // src: GUESS (confidence: low)
    bool m_bRemoveEmpty;  // src: GUESS (confidence: low)
};

void Owner_0085c400::Update(float fTime)
{
    m_fTime += fTime;
    if (m_uiCount > 0)
        MoveTo_007f9540(m_pkPlayer, fTime);
    TakeSnapshot();
    if (m_bRemoveEmpty)
        RemoveEmpty();
    if (m_bRemoveUnused)
        RemoveUnused();
}
