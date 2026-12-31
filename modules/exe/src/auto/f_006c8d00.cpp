// Calls a method of a part of a global object.
// src: GUESS (confidence: low)
class Part_006c8d00
{
public:
    // src: GUESS (confidence: low) [0x004a1250]
    void Call();
};
// src: GUESS (confidence: low)
struct Object_006c8d00
{
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_006c8d00 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c8d00* g_pkObject_006c8d00;

// src: GUESS (confidence: low) [0x006c8d00]
void CallPart_006c8d00()
{
    g_pkObject_006c8d00->m_kPart.Call();
}
