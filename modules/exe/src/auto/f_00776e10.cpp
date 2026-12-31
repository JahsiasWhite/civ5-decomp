// c5d-cflags: -/EHsc -/GL
// Prints a text of the scripts: to the connected tool if there is one, and to the thread's print handler.

// src: GUESS (confidence: low)
class FieldOwner_0090e840
{
public:
    // src: GUESS (confidence: low) [0x00874820]
    bool HasField20() const;
};
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x0077cf00]
    bool SendText(const char* szText);
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    int m_i00;                          // src: GUESS (confidence: low)
    FieldOwner_0090e840 m_kConnection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iThread;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct PrintMessage_00776e60
{
    const char* m_szText;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PrintHandler_01893ba0
{
    void (*m_pfnPrint)(PrintMessage_00776e60* pMessage, void* pUser);   // src: GUESS (confidence: low)
    void* m_pUser;        // src: GUESS (confidence: low)
    char m_ac08[0x5f8];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893ba0]
extern PrintHandler_01893ba0 g_akPrintHandlers_01893ba0[];

// src: GUESS (confidence: low) [0x00776e10]
void Print_00776e10(const char* szText)
{
    FieldOwner_0090e840& kConnection = g_pkRegistry_004933d0->m_kConnection;
    if (kConnection.HasField20())
        ((Connection_0077cf80&)kConnection).SendText(szText);
    PrintHandler_01893ba0& kHandler = g_akPrintHandlers_01893ba0[g_kMessageHandlers_01893980.m_iThread];
    PrintMessage_00776e60 kMessage;
    kMessage.m_szText = szText;
    kHandler.m_pfnPrint(&kMessage, kHandler.m_pUser);
}
