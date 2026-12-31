// Clears the grid's drawing.
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iFirst_004eb010;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iSecond_004eb010;
// src: GUESS (confidence: low) [0x00c1656c]
extern int g_iMode_004eb010;
// src: GUESS (confidence: low) [0x004ea520]
void ClearBorder_004eb010();
// src: GUESS (confidence: low)
class Object_004eb010
{
public:
    // src: GUESS (confidence: low) [0x004eb010]
    void Clear();
    // src: GUESS (confidence: low) [0x004e9600]
    void Reset();
private:
    char m_ac00[152];  // src: GUESS (confidence: low)
    int m_i98;  // src: GUESS (confidence: low)
    int m_i9c;  // src: GUESS (confidence: low)
    bool m_ba0;  // src: GUESS (confidence: low)
    char m_aca1[68807];  // src: GUESS (confidence: low)
    int m_i10d68;  // src: GUESS (confidence: low)
};

void Object_004eb010::Clear()
{
    m_i98 = g_iFirst_004eb010;
    m_i9c = g_iSecond_004eb010;
    m_ba0 = g_iMode_004eb010 == 1;
    Reset();
    ClearBorder_004eb010();
    m_i10d68 = 1;
}
