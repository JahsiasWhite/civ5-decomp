// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Takes the pointer's place and clears the tooltip.
// src: GUESS (confidence: low)
struct Place_004c5950
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tips_004c5950
{
public:
    // src: GUESS (confidence: low) [0x0067b2a0]
    void SetTarget(void* pvTarget);
    // src: GUESS (confidence: low) [0x0067c520]
    void Update();
};
// src: GUESS (confidence: low)
struct Game_004c5950
{
    char m_ac00[40];  // src: GUESS (confidence: low)
    Tips_004c5950 m_kTips;  // src: GUESS (confidence: low)
    char m_ac29[1603];  // src: GUESS (confidence: low)
    Place_004c5950 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_004c5950* g_pkGame_004c5950;
// src: GUESS (confidence: low)
class Object_004c5950
{
public:
    // src: GUESS (confidence: low) [0x004c5950]
    void OnEvent(int);
    // src: GUESS (confidence: low) [0x004c47b0]
    void Update();
private:
    char m_ac00[1888];  // src: GUESS (confidence: low)
    Place_004c5950 m_kPlace;  // src: GUESS (confidence: low)
};

void Object_004c5950::OnEvent(int)
{
    m_kPlace = g_pkGame_004c5950->m_kPlace;
    g_pkGame_004c5950->m_kTips.SetTarget(0);
    g_pkGame_004c5950->m_kTips.Update();
    Update();
}
