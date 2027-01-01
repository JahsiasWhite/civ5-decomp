// c5d-cflags: -/EHsc
// Asks the background loader for a context again: looks it up under the table's lock and, if it is there, not queued yet and
// nobody holds it, puts it into the queue.
#include <windows.h>
#include <hash_map>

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
class Registry_00489c70;
// src: GUESS (confidence: low) [0x0048a250]
void __stdcall Enqueue_0048a250(Registry_00489c70* pkRegistry, Entry_00489c70* pkEntry);
// Writes a line to a log, which the released game doesn't have.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_008849f0(int iLevel, const char* szFormat, ...);

// The background loader's table of contexts.
// src: GUESS (confidence: low)
class Table_00880ca0
{
public:
    // src: GUESS (confidence: low) [0x00489ef0]
    bool Find(int iKey, unsigned char ucKind, bool* pbLive);

private:
    // The context with a number, or null if there is none or it is queued.
    // src: GUESS (confidence: low)
    __forceinline Entry_00489c70* GetEntry(unsigned int uiKey)
    {
        EnterCriticalSection(&m_kLock);
        stdext::hash_map<unsigned int, int>::iterator it = m_kEntries.find(uiKey);
        if (it != m_kEntries.end())
        {
            Entry_00489c70* const pkEntry = (Entry_00489c70*)it->second;
            if (pkEntry && !pkEntry->m_bQueued)
            {
                LeaveCriticalSection(&m_kLock);
                return pkEntry;
            }
        }
        Log_008849f0(4, "Context expected, but not found for 0x%x", uiKey);
        LeaveCriticalSection(&m_kLock);
        return 0;
    }

    char m_ac00[0x94];
    stdext::hash_map<unsigned int, int> m_kEntries;  // +0x94, src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kLock;                        // +0xc0, src: GUESS (confidence: high)
};

bool Table_00880ca0::Find(int iKey, unsigned char ucKind, bool* pbLive)
{
    Entry_00489c70* const pkEntry = GetEntry(iKey);
    if (pbLive)
        *pbLive = pkEntry != 0;
    if (!pkEntry)
        Log_008849f0(2, "WARNING: Trying to mark a BG loading context for deletion that doesn't exist. (probably harmless)");
    const bool bReady = !ucKind || (pkEntry && pkEntry->m_b03);
    if (pkEntry && bReady)
    {
        if (!TryEnterCriticalSection(&pkEntry->m_kLock))
        {
            Log_008849f0(2, "INFO: **** Skipping sound because we would block ****");
        }
        else
        {
            Enqueue_0048a250((Registry_00489c70*)this, pkEntry);
            return true;
        }
    }
    return false;
}
