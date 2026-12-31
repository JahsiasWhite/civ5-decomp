// c5d-cflags: -/EHsc -/GL +/GS-
// Two messages for the game's own queue: one without contents, sent while the game takes part in that, and one with a
// file's path.
#include <string.h>
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class Game_006d1a80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006d1a80* Detach()
    {
        Game_006d1a80* pkGame = m_pkGame;
        m_pkGame = 0;
        return pkGame;
    }

    Game_006d1a80* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_awcPath[0x104];  // src: GUESS (confidence: low)
    int m_ai208[4];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_006d0e80
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_006d0e80(Path_004b2050& kPath) : m_iSerial(0) { wcsncpy(m_awcPath, kPath.c_str(),
            260); }

    long m_iSerial;          // src: GUESS (confidence: low)
    wchar_t m_awcPath[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cdef0]
    long* PushMessage70_006cdef0();
    // src: GUESS (confidence: low) [0x006d0e80]
    MessageRecord_006d0e80* PushMessage90_006d0e80(const MessageRecord_006d0e80& kRecord,
                                                   const CopyStruct_00490310* pkBody);

    char m_ac00[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006d1a80]
void __stdcall SendMessage70_006d1a80()
{
    Game_006d1a80* pkGame = CreateHandle_0042c640().Detach();
    if (pkGame->IsActive())
    {
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage70_006cdef0();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    }
    pkGame->Release();
}

// src: GUESS (confidence: low) [0x006da120]
void __stdcall SendMessage90_006da120(const char* szPath)
{
    Path_004b2050 kPath = MakePath_004d6df0(szPath);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage90_006d0e80(
        MessageRecord_006d0e80(kPath), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
}
