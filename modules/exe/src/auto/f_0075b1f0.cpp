// Lua: calls a method of a part of a global object.
// src: GUESS (confidence: low)
class Part_0075b1f0
{
public:
    // src: GUESS (confidence: low) [0x004af1b0]
    void Call();
};
// src: GUESS (confidence: low)
struct Global_0075b1f0
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_0075b1f0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Global_0075b1f0* g_pkGlobal_0075b1f0;

// src: GUESS (confidence: low) [0x0075b1f0]
int LuaCall_0075b1f0(void*)
{
    g_pkGlobal_0075b1f0->m_kPart.Call();
    return 0;
}
