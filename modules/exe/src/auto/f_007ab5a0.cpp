// Sends an event with two of a state's values.
// src: GUESS (confidence: low) [0x009aa124]
extern const char g_szEvent_007ab5a0[];
// src: GUESS (confidence: low)
struct State_007ab5a0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_ac0c[4];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ab5a0
{
public:
    // src: GUESS (confidence: low) [0x007ab5a0]
    void OnStateLeft(const State_007ab5a0* pkState);
    // src: GUESS (confidence: low) [0x0079d6f0]
    void Send(const char* szName, const int* piFirst, const int* piSecond);
};

void Object_007ab5a0::OnStateLeft(const State_007ab5a0* pkState)
{
    Send(g_szEvent_007ab5a0, &pkState->m_i08, &pkState->m_i10);
}
