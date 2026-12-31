// Calls a method of a part of a global object.
// src: GUESS (confidence: low)
class Part_006c8d10
{
public:
    // src: GUESS (confidence: low) [0x004a1290]
    void Call();
};
// src: GUESS (confidence: low)
struct Object_006c8d10
{
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_006c8d10 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c8d10* g_pkObject_006c8d10;

// src: GUESS (confidence: low) [0x006c8d10]
void CallPart_006c8d10()
{
    g_pkObject_006c8d10->m_kPart.Call();
}
