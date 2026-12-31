// Lua: passes the state to a part of a global object.
// src: GUESS (confidence: low)
class Part_0075b100
{
public:
    // src: GUESS (confidence: low) [0x004af100]
    void Call(void* pvState);
};
// src: GUESS (confidence: low)
struct Global_0075b100
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_0075b100 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Global_0075b100* g_pkGlobal_0075b100;

// src: GUESS (confidence: low) [0x0075b100]
int LuaCall_0075b100(void* pvState)
{
    g_pkGlobal_0075b100->m_kPart.Call(pvState);
    return 1;
}
