// Calls a function and then a method of one of the engine's parts.
// src: GUESS (confidence: low) [0x006c9360]
void First_006cbc30();
// src: GUESS (confidence: low)
class Part_006cbc30
{
public:
    // src: GUESS (confidence: low) [0x0079ae20]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_006cbc30
{
    char m_ac00[4480];  // src: GUESS (confidence: low)
    Part_006cbc30 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_006cbc30* g_pkEngine_006cbc30;

// src: GUESS (confidence: low) [0x006cbc30]
void Call_006cbc30()
{
    First_006cbc30();
    g_pkEngine_006cbc30->m_kPart.Call();
}
