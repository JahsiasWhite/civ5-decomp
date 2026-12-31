// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too
// early.
// Ends the effect that was started with these four numbers. While events are held back the message waits.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_0064c000::*Callback)(int);
    // src: GUESS (confidence: low)
    __forceinline Handler_0061f120(HandlerSet_0064c000* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_0064c000* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_0064bcf0;
// src: GUESS (confidence: low)
struct HashedKey_0059ca50
{
    // src: GUESS (confidence: low) [0x0059ca50]
    HashedKey_0059ca50(const int& iId, int iA, int iB, int iC, int iD);
    int m_iId;  // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0064ac70
{
    // src: GUESS (confidence: low)
    Id_0064ac70(Host_0064bcf0* pkHost, unsigned int uiHash) : m_pkHost(pkHost), m_uiHash(uiHash) {}
    // src: GUESS (confidence: low)
    Id_0064ac70(const Id_0064ac70& k) : m_pkHost(k.m_pkHost), m_uiHash(k.m_uiHash) {}
    Host_0064bcf0* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064ac70;
// src: GUESS (confidence: low)
class Commands_0064ac70
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Post(Id_0064ac70 kId, const Block_0064ac70* pkFirst, const Block_0064ac70* pkSecond,
                                  void (*pfnRun)(), int iKind);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0064bcf0
{
    int m_i00;  // src: GUESS (confidence: low)
    Commands_0064ac70 m_kCommands;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Key_0059de10;
// src: GUESS (confidence: low)
struct Key_0059de10
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e240]
    void OnRemoved_0059e240(Key_0059de10 kKey, int iArg);
};
// src: GUESS (confidence: low)
struct Target_0064bcf0
{
    // src: GUESS (confidence: low)
    typedef void (System_0059e070::*Callback)(Key_0059de10, int);
    // src: GUESS (confidence: low)
    __forceinline Target_0064bcf0(Host_0064bcf0* pkHost, Callback pfnRun)
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0064bcf0* m_pkHost;  // src: GUESS (confidence: low)
    Callback m_pfnRun;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064bcf0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064bcf0]
    void OnEvent_0064bcf0(int iArg);

private:
    char m_ac00[0x88];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // src: GUESS (confidence: low)
    Host_0064bcf0* m_pkHost;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0064bcf0(const HashedKey_0059ca50& kKey, bool bNow, Target_0064bcf0::Callback pfnRun)
{
    Host_0064bcf0* pkHost = (Host_0064bcf0*)kKey.m_iId;
    if (pkHost->m_bOpen)
        pkHost->m_kCommands.Post(Id_0064ac70(pkHost, kKey.m_uiHash), (const Block_0064ac70*)&bNow,
                                 (const Block_0064ac70*)&Target_0064bcf0(pkHost, pfnRun), 0, 0);
}

void HandlerSet_0064c000::OnEvent_0064bcf0(int iArg)
{
    if (m_bHold)
    {
        m_kQueue.Add(iArg, Handler_0061f120(this, &HandlerSet_0064c000::OnEvent_0064bcf0), 0);
        return;
    }
    const Message_0064bcf0* pkMessage = (const Message_0064bcf0*)iArg;
    HashedKey_0059ca50 kKey((const int&)m_pkHost, pkMessage->m_iA, pkMessage->m_iB, pkMessage->m_iC, pkMessage->m_iD);
    Send_0064bcf0(kKey, false, &System_0059e070::OnRemoved_0059e240);
}
