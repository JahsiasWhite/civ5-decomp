// c5d-cflags: -/EHsc +/GS-
// Hands received data on to this object's item, found by its id in the host's table.
#include <hash_map>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[].
// src: GUESS (confidence: low)
__forceinline void FreeBlock_0044c3f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
extern const void* const g_vtable_00b88c18[];  // src: GUESS (confidence: low) [0x00a1a928]
extern const void* const g_vtable_00a1b438[];  // src: GUESS (confidence: low) [0x00a1b438]

// src: GUESS (confidence: low)
class Derived_0047e320
{
public:
    Derived_0047e320(const char* pcData, int iSize);  // src: GUESS (confidence: low) [0x0047e320]
};

// A buffer that is the object's own when a flag says so.
// src: GUESS (confidence: low)
class Buffer_0044c3f0
{
public:
    // src: GUESS (confidence: low)
    inline Buffer_0044c3f0(const char* pcData, int iSize) { ((Derived_0047e320*)this)->Derived_0047e320::Derived_0047e320(pcData, iSize); }
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_0044c3f0()
    {
        m_pkVtable = g_vtable_00a1b438;
        if (m_bOwned)
        {
            FreeBlock_0044c3f0(m_pkData);
            m_pkData = 0;
        }
        m_pkVtable = g_vtable_00b88c18;
    }

    const void* const* m_pkVtable;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
    void* m_pkData;  // src: GUESS (confidence: low), +0x14
    int m_ai18[3];  // src: GUESS (confidence: low)
    bool m_bOwned;  // src: GUESS (confidence: low), +0x24
    int m_ai28[2];  // src: GUESS (confidence: low)
};

// Takes the item's data. src: GUESS (confidence: low)
class Receiver_0044c3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void Receive(Buffer_0044c3f0* pkData);
};
// src: GUESS (confidence: low)
struct Item_0044c3f0
{
    void* m_pkVtable;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iEntryId;  // src: GUESS (confidence: low), +0x0c
    Receiver_0044c3f0* m_pkReceiver;  // src: GUESS (confidence: low), +0x10
};
typedef stdext::hash_map<int, Item_0044c3f0*> ItemMap_0044c3f0;    // src: LIB

// The table of items by id.
// src: GUESS (confidence: low)
class Host_0044c3f0
{
public:
    // src: GUESS (confidence: low)
    Item_0044c3f0* FindItem(int iId)
    {
        Item_0044c3f0* pkItem = 0;
        ItemMap_0044c3f0::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pkItem = it->second;
        return pkItem;
    }
    ItemMap_0044c3f0 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0042d3d0;
extern Host_0042d3d0* g_pkHost_0042d3d0;  // src: GUESS (confidence: low) [0x060273e8]
// src: GUESS (confidence: low)
inline Host_0044c3f0* GetHost_0044c3f0() { return (Host_0044c3f0*)g_pkHost_0042d3d0; }

// Hands data on to an item. src: GUESS (confidence: low)
class DataHolder_0044c3f0
{
public:
    void Receive(int iUnused, int iSize, const char* pcData);  // src: GUESS (confidence: low) [0x0044c3f0]

    void* m_pkVtable;  // src: GUESS (confidence: low)
    int m_iItemId;  // src: GUESS (confidence: low)
};

void DataHolder_0044c3f0::Receive(int, int iSize, const char* pcData)
{
    Item_0044c3f0* pkItem = GetHost_0044c3f0()->FindItem(m_iItemId);
    if (pkItem != 0)
    {
        Buffer_0044c3f0 kData(pcData, iSize);
        pkItem->m_pkReceiver->Receive(&kData);
    }
}
