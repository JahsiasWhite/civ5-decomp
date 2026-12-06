#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low) [0x02d6fbb8]
extern unsigned int g_count_02d6fbb8;
// src: GUESS (confidence: low) [0x02d6fbb4]
extern void** g_arr_02d6fbb4;

// src: GUESS (confidence: low) [0x006218c0]
struct Entry_006218c0
{
    char m_pad0[0xc];
    GUID m_guid;
    char m_pad1c[0x44 - 0x1c];
    unsigned int m_uiFlags;

    // src: GUESS (confidence: low) [0x006218c0]
    bool IsEnabled() const { return ((m_uiFlags >> 2) & 1) != 0; }
    // src: GUESS (confidence: low) [0x006218c0]
    bool IsRemoved() const { return ((m_uiFlags >> 6) & 1) != 0; }
};

// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const GUID& guid, bool bEnabledOnly)
{
    int iIndex = 0;
    for (void** it = g_arr_02d6fbb4; it != g_arr_02d6fbb4 + g_count_02d6fbb8; ++it, ++iIndex)
    {
        Entry_006218c0* pEntry = (Entry_006218c0*)*it;
        if (memcmp(&guid, &pEntry->m_guid, sizeof(GUID)) == 0
            && (!bEnabledOnly || pEntry->IsEnabled())
            && !pEntry->IsRemoved())
            return iIndex;
    }
    return -1;
}
