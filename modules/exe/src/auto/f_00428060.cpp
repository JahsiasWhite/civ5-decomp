// Lets go of the objects that a record points to.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

extern const void* const g_vtable_00a17e64[];  // src: GUESS (confidence: low) [0x00a17e64]
extern const void* const g_vtable_00a175dc[];  // src: GUESS (confidence: low) [0x00a175dc]

// src: GUESS (confidence: low)
class Record_00428060
{
public:
    static void __stdcall Destroy(Record_00428060* pkThis);  // src: GUESS (confidence: medium) [0x00428060]
    // src: GUESS (confidence: low)
    inline void* GetItem(int iItem) const
    {
        void* pkItem = 0;
        if (iItem >= 0 && iItem < m_usItems)
            pkItem = m_apkItems[iItem];
        return pkItem;
    }

    const void* const* m_pkVtable;  // src: GUESS (confidence: low)
    int m_ai04[11];  // src: GUESS (confidence: low)
    unsigned short m_usItems;  // src: GUESS (confidence: low), +0x30
    unsigned short m_usUnk32;  // src: GUESS (confidence: low)
    int m_ai34[64];  // src: GUESS (confidence: low)
    void* m_apkItems[64];  // src: GUESS (confidence: low), +0x134
};

void __stdcall Record_00428060::Destroy(Record_00428060* pkThis)
{
    pkThis->m_pkVtable = g_vtable_00a17e64;
    for (int i = 0; i < pkThis->m_usItems; ++i)
    {
        void* pkItem = pkThis->GetItem(i);
        if (!TryFreeForced_0045dc20(pkItem))
            free(pkItem);
    }
    pkThis->m_pkVtable = g_vtable_00a175dc;
}
