// c5d-cflags: -/GL
// c5d-review: 0x00648510 is defined here too, and the exported pointer at the end stands in for its other callers, so that
// LTCG keeps its normal convention but knows which registers it leaves alone.
// Makes the object of an entry of a slot, in the way of the entry's kind, and gives its packed id.
// src: GUESS (confidence: low)
struct PackedId_00648510
{
    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}
    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SlotRecord_006485b0
{
public:
    // src: GUESS (confidence: low) [0x006485b0]
    SlotRecord_006485b0();
    int m_ai00[35];
};
// src: GUESS (confidence: low)
struct Entry_00648510
{
    __forceinline bool IsFar() const { return m_bFar; }
    char m_ac00[0x8c];
    int m_iObject;               // +0x8c, src: GUESS (confidence: low)
    int m_ai90[2];
    unsigned int m_uiFlags : 8;  // +0x98, src: GUESS (confidence: low)
    unsigned int m_bFar : 1;     // src: GUESS (confidence: low)
    unsigned int m_uiRest : 23;  // src: GUESS (confidence: low)
    int m_iType;             // +0x9c, src: GUESS (confidence: low)
    int m_iMethod;           // +0xa0, src: GUESS (confidence: low)
    char m_aca4[0xb4];
};
// src: GUESS (confidence: low)
struct Slot_00648510
{
    char m_ac0000[0x54];
    Entry_00648510 m_akEntries[32];  // +0x54, src: GUESS (confidence: low)
    char m_ac2b54[0x2cac - 0x2b54];
    int m_iNumObjects;               // +0x2cac, src: GUESS (confidence: low)
    char m_ac2cb0[0x2d38 - 0x2cb0];
    int m_iSlotIndex;                // +0x2d38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Side_00641bb0;
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Side_00641bb0* GetOpponent(int iSide);
};
// src: GUESS (confidence: low) [0x00648510]
__declspec(noinline) static PackedId_00648510 GetEntryObjectId_00648510(const Slot_00648510* pSlot, int iEntry)
{
    const Entry_00648510* pEntry = &pSlot->m_akEntries[iEntry];
    if (pEntry->m_iObject != -1 && pEntry->m_iObject < pSlot->m_iNumObjects)
        return PackedId_00648510(((pSlot->m_iSlotIndex + 0x100) << 16) | pEntry->m_iObject);
    return PackedId_00648510(0xffffffff);
}
// src: GUESS (confidence: low) [0x00648720]
PackedId_00648510 MakeThird_00648720(Combat_00641bb0* pkCombat, const Slot_00648510* pSlot, int iEntry);
// src: GUESS (confidence: low) [0x00649410]
PackedId_00648510 MakeFourth_00649410(Combat_00641bb0* pkCombat, const Slot_00648510* pSlot, int iEntry, bool bFirst, bool bSecond);
// src: GUESS (confidence: low) [0x00649b90]
PackedId_00648510 MakeSecond_00649b90(Combat_00641bb0* pkCombat, const Slot_00648510* pSlot, int iEntry);

// src: GUESS (confidence: low) [0x0064a010]
PackedId_00648510 MakeEntryObject_0064a010(Combat_00641bb0* pkCombat, const Slot_00648510* pSlot, int iEntry)
{
    SlotRecord_006485b0 kRecord;
    pkCombat->GetOpponent(pSlot->m_iSlotIndex);
    const Entry_00648510& kEntry = pSlot->m_akEntries[iEntry];
    const int iType = kEntry.m_iType;
    if (iType == 11 || iType == 8 || iType == 7)
        return PackedId_00648510(0xffffffff);
    int iMethod = kEntry.m_iMethod;
    if (iMethod == 1)
        iMethod = kEntry.IsFar() ? 3 : 2;
    if (iType == 14)
        return PackedId_00648510(0xffffffff);
    if (iMethod == 5)
        return GetEntryObjectId_00648510(pSlot, iEntry);
    if (iMethod == 4)
        return MakeFourth_00649410(pkCombat, pSlot, iEntry, true, false);
    if (iMethod == 3)
        return MakeThird_00648720(pkCombat, pSlot, iEntry);
    if (iMethod == 2)
        return MakeSecond_00649b90(pkCombat, pSlot, iEntry);
    return PackedId_00648510(0xffffffff);
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) PackedId_00648510 (*g_pfnGetEntryObjectId_00648510)(const Slot_00648510*, int) = &GetEntryObjectId_00648510;
