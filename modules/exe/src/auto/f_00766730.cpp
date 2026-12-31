// Lua: calls a method of a part of a global object.
// src: GUESS (confidence: low)
class Part_00766730
{
public:
    // src: GUESS (confidence: low) [0x007b55c0]
    void Call();
};
// src: GUESS (confidence: low)
struct Global_00766730
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Part_00766730 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00766730* g_pkGlobal_00766730;

// src: GUESS (confidence: low) [0x00766730]
int LuaCall_00766730(void*)
{
    g_pkGlobal_00766730->m_kPart.Call();
    return 0;
}
