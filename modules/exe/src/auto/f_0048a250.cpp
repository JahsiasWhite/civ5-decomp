// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00489ef0), so the linker picks the calling convention.
// Asks for a file entry to be loaded in the background: marks it, lets go of its lock and, under the queue's lock, puts it
// at the end of the queue unless it is there already.
#include <windows.h>
#include <list>

// src: GUESS (confidence: low)
struct Entry_00489c70
{
    bool m_b00;                // src: GUESS (confidence: low)
    bool m_b01;                // src: GUESS (confidence: low)
    bool m_bQueued;            // +0x02, src: GUESS (confidence: low)
    bool m_b03;                // src: GUESS (confidence: low)
    int m_ai04[8];             // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // +0x24, src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class Queue_0048a250 : public std::list<Entry_00489c70*>
{
public:
    // The library's insert, with the list on the stack like the other arguments.
    // src: GUESS (confidence: low) [0x0048a310]
    void __stdcall Insert(const_iterator kWhere, Entry_00489c70* const& pkEntry);
    // src: GUESS (confidence: low)
    __forceinline void push_back(Entry_00489c70* const& pkEntry) { Insert(end(), pkEntry); }
};
// src: GUESS (confidence: low)
class Registry_00489c70
{
public:
    char m_ac00[0x70];
    Queue_0048a250 m_kQueue;        // +0x70, src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kQueueLock;  // +0x7c, src: GUESS (confidence: high)
    char m_ac94[0x70];
    bool m_bClosed;                 // +0x104, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0048a250]
void __stdcall Enqueue_0048a250(Registry_00489c70* pkRegistry, Entry_00489c70* pkEntry)
{
    Entry_00489c70* const pkWanted = pkEntry;
    pkWanted->m_bQueued = true;
    LeaveCriticalSection(&pkWanted->m_kLock);
    EnterCriticalSection(&pkRegistry->m_kQueueLock);
    Queue_0048a250::iterator it = pkRegistry->m_kQueue.begin();
    for (; it != pkRegistry->m_kQueue.end(); ++it)
    {
        if (*it == pkWanted)
            break;
    }
    if (it == pkRegistry->m_kQueue.end())
        pkRegistry->m_kQueue.push_back(pkEntry);
    LeaveCriticalSection(&pkRegistry->m_kQueueLock);
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool __stdcall Request_0048a250(Registry_00489c70* pkRegistry, Entry_00489c70* pkEntry)
{
    if (!TryEnterCriticalSection(&pkEntry->m_kLock))
        return false;
    Enqueue_0048a250(pkRegistry, pkEntry);
    return true;
}
