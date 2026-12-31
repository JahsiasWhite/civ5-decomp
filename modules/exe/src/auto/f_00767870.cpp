// Lua: calls a method of a part of a global object.
// src: GUESS (confidence: low)
class Part_00767870
{
public:
    // src: GUESS (confidence: low) [0x0040f7f0]
    void Call();
};
// src: GUESS (confidence: low)
struct Global_00767870
{
    char m_ac00[3064];  // src: GUESS (confidence: low)
    Part_00767870 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00767870* g_pkGlobal_00767870;

// src: GUESS (confidence: low) [0x00767870]
int LuaCall_00767870(void*)
{
    g_pkGlobal_00767870->m_kPart.Call();
    return 0;
}
