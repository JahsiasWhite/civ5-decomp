// Logs that the server couldn't be reached.
// src: GUESS (confidence: low)
class Log_007db3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szText, ...);
};
// src: GUESS (confidence: low)
class Logs_007db3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual Log_007db3f0* GetLog(const char* szName, int iFirst, int iSecond);
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual bool IsOn();
};
// src: GUESS (confidence: low) [0x00468360]
Logs_007db3f0* GetLogs_007db3f0();
// src: GUESS (confidence: low) [0x007d5690]
void Disconnect_007db3f0();
// src: GUESS (confidence: low) [0x009c1fc4]
extern const char g_szLog_007db3f0[];
// src: GUESS (confidence: low) [0x009c1fe0]
extern const char g_szText_007db3f0[];
// src: GUESS (confidence: low)
class Object_007db3f0
{
public:
    // src: GUESS (confidence: low) [0x007db3f0]
    void OnEvent(int, int);
};

void Object_007db3f0::OnEvent(int, int)
{
    Logs_007db3f0* pkLogs = GetLogs_007db3f0();
    if (pkLogs->IsOn())
    {
        Log_007db3f0* pkLog = pkLogs->GetLog(g_szLog_007db3f0, 0, 0);
        if (pkLog)
            pkLog->Write(g_szText_007db3f0);
    }
    Disconnect_007db3f0();
}
