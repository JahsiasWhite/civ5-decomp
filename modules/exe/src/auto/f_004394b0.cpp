// Lets go of a table: its entries' data, the entries, and its lock.
#include <windows.h>
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[].
// src: GUESS (confidence: low)
inline void FreeBlock_004394b0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
extern const void* const g_vtable_00a193d0[];  // src: GUESS (confidence: low) [0x00a193d0]

// src: GUESS (confidence: low)
struct Lock_004394b0
{
    // src: GUESS (confidence: low)
    inline ~Lock_004394b0() { DeleteCriticalSection(&m_kSection); }

    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004394b0
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004394b0
{
public:
    void Destroy();  // src: GUESS (confidence: medium) [0x004394b0]

    const void* const* m_pkVtable;  // src: GUESS (confidence: low)
    Entry_004394b0* m_pkEntries;  // src: GUESS (confidence: low)
    Lock_004394b0 m_kLock;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};

void Base_004394b0::Destroy()
{
    m_pkVtable = g_vtable_00a193d0;
    CRITICAL_SECTION* pkLock = &m_kLock.m_kSection;
    EnterCriticalSection(pkLock);
    for (unsigned int ui = 0; ui < m_uiEntries; ++ui)
    {
        void* pData = m_pkEntries[ui].m_pData;
        if (pData)
            FreeBlock_004394b0(pData);
    }
    Entry_004394b0* pkEntries = m_pkEntries;
    if (!TryFreeForced_0045dc20(pkEntries))
        free(pkEntries);
    m_pkEntries = 0;
    LeaveCriticalSection(pkLock);
    m_kLock.~Lock_004394b0();
}
