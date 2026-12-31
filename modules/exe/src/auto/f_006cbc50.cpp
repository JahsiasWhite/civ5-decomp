// Finishes a step and tells a part of the global object.
// src: GUESS (confidence: low) [0x006c9360]
void Finish_006cbc50();
// src: GUESS (confidence: low)
class Part_006cbc50
{
public:
    // src: GUESS (confidence: low) [0x0079a150]
    void Call();
};
// src: GUESS (confidence: low)
struct Global_006cbc50
{
    char m_ac00[4480];  // src: GUESS (confidence: low)
    Part_006cbc50 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_006cbc50* g_pkGlobal_006cbc50;

// src: GUESS (confidence: low) [0x006cbc50]
void Step_006cbc50()
{
    Finish_006cbc50();
    g_pkGlobal_006cbc50->m_kPart.Call();
}
