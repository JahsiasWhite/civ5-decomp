// Passes the argument on to a part of the host.
// src: GUESS (confidence: low)
class Part_006c8e00
{
public:
    // src: GUESS (confidence: low) [0x004b0f30]
    void Call(int iValue);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_006c8e00
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_006c8e00 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006c8e00* g_pkHost_006c8e00;
// src: GUESS (confidence: low)
class Object_006c8e00
{
public:
    // src: GUESS (confidence: low) [0x006c8e00]
    bool Call(int iValue);
};

bool Object_006c8e00::Call(int iValue)
{
    g_pkHost_006c8e00->m_kPart.Call(iValue);
    return true;
}
