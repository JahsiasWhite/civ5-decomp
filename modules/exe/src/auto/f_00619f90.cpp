// c5d-cflags: -/EHsc -/GL
// Copies the items of the shape behind one of the set's entries into a plain list, when the entry is in use.
// src: GUESS (confidence: low)
struct Handle_00619f90
{
    // src: GUESS (confidence: low)
    Handle_00619f90(const Handle_00619f90& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemList_00504270;
// src: GUESS (confidence: low)
class Owner_00504270
{
public:
    // src: GUESS (confidence: low) [0x00504270]
    void CopyItems(Handle_00619f90 kHandle, ItemList_00504270* pList);
};
// src: GUESS (confidence: low)
struct UnitState_00619f90
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_00619f90 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00619f90
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00619f90 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_00619f90
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    const UnitState_00619f90& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_00619f90* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619f90]
    void CopyItems(int iUnused, unsigned int uiEntry, ItemList_00504270* pList);
private:
    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_00619f90 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x224];  // src: GUESS (confidence: low)
    Owner_00504270* m_pkShapes;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::CopyItems(int, unsigned int uiEntry, ItemList_00504270* pList)
{
    if (m_kEntries.IsUsed(uiEntry))
    {
        const UnitState_00619f90& kState = m_kEntries.Get(uiEntry);
        m_pkShapes->CopyItems(kState.m_kHandle, pList);
    }
}
