// Leaves the staging room when the host is gone.
// src: GUESS (confidence: low)
class Part_004d3a40
{
public:
    // src: GUESS (confidence: low) [0x00665520]
    void SetValue(char cValue);
};
// src: GUESS (confidence: low)
struct Global_004d3a40
{
    char m_ac00[192];  // src: GUESS (confidence: low)
    void* m_pvFirst;  // src: GUESS (confidence: low)
    char m_acc4[12];  // src: GUESS (confidence: low)
    Part_004d3a40* m_pkPart;  // src: GUESS (confidence: low)
    char m_acd4[1564];  // src: GUESS (confidence: low)
    void* m_pvSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_004d3a40* g_pkGlobal_004d3a40;
// src: GUESS (confidence: low)
class Host_004d3a40
{
public:
    // src: GUESS (confidence: low) [0x007da1d0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004d3a40* g_pkHost_004d3a40;
// src: GUESS (confidence: low)
class Object_004d3a40
{
public:
    // src: GUESS (confidence: low) [0x004d3a40]
    void OnEvent(const char* szName);
    // src: GUESS (confidence: low) [0x004d3970]
    void Leave();
};

void Object_004d3a40::OnEvent(const char* szName)
{
    Host_004d3a40* pkHost = g_pkHost_004d3a40;
    if (g_pkGlobal_004d3a40->m_pvSecond != g_pkGlobal_004d3a40->m_pvFirst && pkHost)
    {
        g_pkGlobal_004d3a40->m_pkPart->SetValue(0);
        if (pkHost->Find(szName) == 2)
            Leave();
    }
}
