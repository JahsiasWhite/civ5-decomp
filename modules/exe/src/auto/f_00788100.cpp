// c5d-cflags: -/EHsc -/GL
// Starts the sound of the surroundings again when another player takes over.

// src: GUESS (confidence: low)
struct Event_00788100
{
    int m_i00;      // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ambience_00786340
{
public:
    // src: GUESS (confidence: low) [0x00786340]
    void Start();
    // src: GUESS (confidence: low) [0x00788100]
    void OnPlayer(const Event_00788100* pkEvent);

    char m_ac00[0x58];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
};

void Ambience_00786340::OnPlayer(const Event_00788100* pkEvent)
{
    const int iPlayer = pkEvent->m_iPlayer;
    if (m_iPlayer != iPlayer)
    {
        m_iPlayer = iPlayer;
        Start();
    }
}
