// Tells the host about its mode.
// src: GUESS (confidence: low)
class Mode_006cb530
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Mode_006cb530(int iValue);
private:
    int m_aiData[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006cb530
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetMode();
    // src: GUESS (confidence: low) [0x007d3080]
    void SetMode(const Mode_006cb530* pkMode);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006cb530* g_pkHost_006cb530;

// src: GUESS (confidence: low) [0x006cb530]
void Update_006cb530()
{
    Mode_006cb530 kMode(g_pkHost_006cb530->GetMode());
    g_pkHost_006cb530->SetMode(&kMode);
}
