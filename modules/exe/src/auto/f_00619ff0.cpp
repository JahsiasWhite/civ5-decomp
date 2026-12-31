// c5d-cflags: -/EHsc -/GL
// Whether the shape behind one of the set's entries has a part of kind 3; false when the entry isn't in use.
// src: GUESS (confidence: low)
struct Handle_00619ff0
{
    // src: GUESS (confidence: low)
    Handle_00619ff0(const Handle_00619ff0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00504740
{
public:
    // src: GUESS (confidence: low) [0x00504740]
    bool HasAnyOfKind3(Handle_00619ff0 kHandle);
};
// src: GUESS (confidence: low)
struct UnitState_00619ff0
{
    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_00619ff0 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00619ff0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00619ff0 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_00619ff0
{
    // src: GUESS (confidence: low)
    bool IsFree(unsigned int ui) const { return ui >= m_uiCount || m_pkEntries[ui].IsFree(); }
    // src: GUESS (confidence: low)
    const UnitState_00619ff0& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];  // src: GUESS (confidence: low)
    Entry_00619ff0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619ff0]
    bool HasAnyOfKind3(int iUnused, unsigned int uiEntry);
private:
    char m_ac000[0xc8];  // src: GUESS (confidence: low)
    EntryArray_00619ff0 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x224];  // src: GUESS (confidence: low)
    Owner_00504740* m_pkShapes;  // src: GUESS (confidence: low)
};

bool HandlerSet_00620b60::HasAnyOfKind3(int, unsigned int uiEntry)
{
    if (m_kEntries.IsFree(uiEntry))
        return false;
    return m_pkShapes->HasAnyOfKind3(m_kEntries.Get(uiEntry).m_kHandle);
}
