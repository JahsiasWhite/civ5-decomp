// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Starts the poses of all groups of a battle for the step that was chosen, and picks the targets of a volley.

// c5d-review: the ids' constructor is passed to the array helper with a cast of its calling convention.

#include <algorithm>

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x00635dd0]
void ConstructHandle_0060c050();

// src: GUESS (confidence: low)
struct Slot_00648510;

// src: GUESS (confidence: low)
struct PackedId_00648510
{
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}
};
// src: GUESS (confidence: low) [0x00648510]
PackedId_00648510 GetEntryObjectId_00648510(const Slot_00648510* pSlot, int iEntry);

// src: GUESS (confidence: low)
union OwnerId_006361f0
{
    int m_iRaw;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    struct
    {
        short m_sIndex;  // src: GUESS (confidence: low)
        short m_sOwner;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0() {}
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0(const PackedId_00648510& kId) : m_iRaw(kId.m_uiId) {}
    // src: GUESS (confidence: low)
    bool IsEntryOwner() const { return m_sOwner != -1 && !(m_sOwner & 0x100); }
};

// src: GUESS (confidence: low)
struct OwnedObject_006361f0;
// src: GUESS (confidence: low)
class OwnerTable_006361f0
{
public:
    // src: GUESS (confidence: low) [0x006361f0]
    void SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwnerId);
};

// src: GUESS (confidence: low)
struct Vector2_006376e0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0(const Vector2_006376e0& kOther) : x(kOther.x), y(kOther.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_006376e0;
// src: GUESS (confidence: low)
class Field_006376e0
{
public:
    // src: GUESS (confidence: low) [0x006376e0]
    void GetPosition(const Handle_006376e0* pHandle, Vector2_006376e0* pResult, float fHeight);
};

// An item of a group; only the fields used here are known.
// src: GUESS (confidence: low)
struct Item_00648510
{
    short m_sEntry;  // src: GUESS (confidence: low)
    char m_ac02[0x92];  // src: GUESS (confidence: low)
    OwnerId_006361f0 m_kTarget;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac9c[0x158 - 0x9c];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    enum { FLAG_GONE = 4, FLAG_HIT = 9 };
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag(int iFlag) const { return ((m_uiFlags >> iFlag) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline void SetFlag(int iFlag) { m_uiFlags |= 1 << iFlag; }
};

// src: GUESS (confidence: low)
struct Data_00640f70
{
    char m_ac00[0x54];  // src: GUESS (confidence: low)
    unsigned int m_uiMovingGroups;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Group_00640f70
{
    char m_ac0000[0x24];  // src: GUESS (confidence: low)
    int m_ai24[3];  // src: GUESS (confidence: low)
    int m_iItemCount;  // src: GUESS (confidence: low)
    char m_ac0034[0x54 - 0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            char m_ac0054[0xb0 - 0x54];  // src: GUESS (confidence: low)
            Data_00640f70* m_pkData;  // src: GUESS (confidence: low)
        };
        char m_acItems[32 * 0x158];  // src: GUESS (confidence: low)
    };
    char m_ac2b54[0x2b78 - 0x2b54];  // src: GUESS (confidence: low)
    int m_ai2b78[3];  // src: GUESS (confidence: low)
    int m_iHits;  // src: GUESS (confidence: low)
    char m_ac2b88[0x2d3c - 0x2b88];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    bool m_b2d3d;  // src: GUESS (confidence: low)
    bool m_b2d3e;  // src: GUESS (confidence: low)
    bool m_ab2d3f[2];  // src: GUESS (confidence: low)
    bool m_bDies;  // src: GUESS (confidence: low)
    bool m_ab2d42[3];  // src: GUESS (confidence: low)
    bool m_bShoots;  // src: GUESS (confidence: low)
    bool m_ab2d46[2];  // src: GUESS (confidence: low)
    int m_i2d48;  // src: GUESS (confidence: low)
    char m_ac2d4c[0x2d60 - 0x2d4c];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline Item_00648510* GetItems() { return (Item_00648510*)m_acItems; }
};

// src: GUESS (confidence: low)
class Host_006363c0
{
public:
    // src: GUESS (confidence: low) [0x006363c0]
    void SetEntryValues(int iSlot, int iValue, unsigned int uiSkipFlags);
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063d9f0]
    void SetStateOnFree(int iGroup, int iState, unsigned int uiSkipFlags);
    // src: GUESS (confidence: low) [0x0063da60]
    void SetStateOnFreeRange(int iFrom, int iTo, int iState, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0063da90]
    void SetStateWhere9c(int iGroup, int i9c, int iState, unsigned int uiSkipFlags);
    // src: GUESS (confidence: low) [0x0063b150]
    void SetValue70OnFree(int iGroup, int iValue, unsigned int uiSkipFlags);
    // src: GUESS (confidence: low) [0x0063d550]
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};
// src: GUESS (confidence: low)
struct Layer_0063d200;
// src: GUESS (confidence: low)
struct Point_0063ce10;
// src: GUESS (confidence: low)
class Layers_00640e20
{
public:
    // src: GUESS (confidence: low) [0x00640e20]
    void Update(int iLayer);
    // src: GUESS (confidence: low) [0x0063d200]
    void PlayBetween(Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom, const Point_0063ce10* pkTo, int iDelay);
};
// src: GUESS (confidence: low)
class Groups_006371d0
{
public:
    // src: GUESS (confidence: low) [0x006371d0]
    void Turn(int iGroup, float fStep, unsigned int uiSkip);
};
// src: GUESS (confidence: low)
class Steps_006365a0
{
public:
    // src: GUESS (confidence: low) [0x006365a0]
    int GetNext() const;
};

// src: GUESS (confidence: low)
struct FoundList_00640f70
{
    // src: GUESS (confidence: low)
    __forceinline FoundList_00640f70()
    {
        ArrayForEach_0056b480((char*)m_akIds, sizeof(OwnerId_006361f0), 32,
                              (void (__thiscall*)(void*))ConstructHandle_0060c050);
    }
    OwnerId_006361f0 m_akIds[32];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Battle_00643920;
// Finds the items near a place, nearest first.
// src: GUESS (confidence: low) [0x006492d0]
int FindNear_006492d0(Battle_00643920* pkBattle, Item_00648510* pkItem, Vector2_006376e0 kPlace,
                      OwnerId_006361f0* pkFound, int iLimit, int iSkip);

// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low) [0x00640f70]
    void EndTurns();

private:
    // src: GUESS (confidence: low)
    enum { NUM_GROUPS = 68, MAX_FOUND = 32 };

    // src: GUESS (confidence: low)
    __forceinline Owner_006363c0* Items() { return (Owner_006363c0*)this; }
    // src: GUESS (confidence: low)
    __forceinline Host_006363c0* Values() { return (Host_006363c0*)this; }

    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Group_00640f70 m_akGroups[NUM_GROUPS];  // src: GUESS (confidence: low)
    char m_acc0ff0[0xa];  // src: GUESS (confidence: low)
    short m_sc0ffa;  // src: GUESS (confidence: low)
    char m_acc0ffc[0xc14ee - 0xc0ffc];  // src: GUESS (confidence: low)
    bool m_bBothSides;  // src: GUESS (confidence: low)
    char m_acc14ef[0xc14fc - 0xc14ef];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_iChoice;  // src: GUESS (confidence: low)
    unsigned char m_ucc1504;  // src: GUESS (confidence: low)
    bool m_bSkipWait : 1;  // src: GUESS (confidence: low)
};

void Battle_00643920::EndTurns()
{
    m_bSkipWait = false;
    for (int i = 0; i < NUM_GROUPS; ++i)
    {
        ((Layers_00640e20*)this)->Update(i);
        Values()->SetEntryValues(i, 1, 0);
    }

    if (m_iChoice == 3)
    {
        if (m_akGroups[0].m_bDies)
        {
            if (m_akGroups[1].m_bDies)
            {
                Items()->SetStateOnFree(0, 0xc, 0);
                Items()->SetStateOnFree(1, 0xc, 0);
            }
            else
            {
                Values()->SetEntryValues(0, 5, 0);
                Items()->SetStateOnFree(0, 0xc, 0);
                if (m_sc0ffa == 0)
                {
                    Items()->SetStateOnFree(1, 0xe, 0);
                    m_akGroups[0].m_i2d48 = 0;
                }
                else
                {
                    Items()->SetStateOnFree(1, 5, 0);
                }
                Items()->SetStateOnFreeRange(3, NUM_GROUPS - 1, 0xe, 0);
            }
            if (m_akGroups[2].m_bActive)
            {
                if (m_akGroups[2].m_bDies)
                {
                    Values()->SetEntryValues(2, 2, 0);
                    Items()->SetStateOnFree(2, 0xc, 0);
                }
                else
                {
                    Items()->SetStateOnFree(2, 5, 0);
                }
            }
        }
        else if (m_akGroups[0].m_bShoots)
        {
            Values()->SetEntryValues(0, 5, 0);
            Items()->SetStateOnFree(0, 0xc, 0);
            if (m_akGroups[1].m_iHits > 0)
            {
                FoundList_00640f70 kFoundList;
                OwnerId_006361f0* const akFound = kFoundList.m_akIds;
                int aiCounts[MAX_FOUND];
                int aiStarts[MAX_FOUND];
                int iFound = 0;
                int iShooters = 0;
                int iMost = 0;
                const Slot_00648510* const pkSlot = (const Slot_00648510*)&m_akGroups[0];
                for (int i = 0; i < m_akGroups[0].m_iItemCount; ++i)
                {
                    Item_00648510& kItem = m_akGroups[0].GetItems()[i];
                    if (!kItem.HasFlag(Item_00648510::FLAG_GONE))
                    {
                        PackedId_00648510 kId = GetEntryObjectId_00648510(pkSlot, kItem.m_sEntry);
                        if (kId.m_uiId != -1)
                            ((OwnerTable_006361f0*)this)->SetOwner((OwnedObject_006361f0*)&kItem, kId);
                        if (kItem.m_kTarget.m_iRaw != -1)
                        {
                            Vector2_006376e0 kPlace;
                            ((Field_006376e0*)this)->GetPosition((const Handle_006376e0*)&kItem.m_kTarget, &kPlace,
                                                                 0.0f);
                            int iCount = FindNear_006492d0(this, &kItem, kPlace, &akFound[iFound], MAX_FOUND - iFound,
                                                           0);
                            aiStarts[iShooters] = iFound;
                            aiCounts[iShooters] = iCount;
                            ++iShooters;
                            iFound += iCount;
                            if (iCount > iMost)
                                iMost = iCount;
                        }
                    }
                }

                int iLimit;
                if (m_akGroups[0].m_iHits == 0)
                    iLimit = std::min(iFound, m_akGroups[1].m_iHits);
                else
                    iLimit = std::min(iFound, m_akGroups[1].m_iHits - 1);
                int iHits = 0;
                for (int iRank = 0; iHits < iLimit && iRank < iMost; ++iRank)
                {
                    for (int i = 0; i < iShooters && iHits < iLimit; ++i)
                    {
                        if (iRank < aiCounts[i])
                        {
                            const OwnerId_006361f0& kFound = akFound[aiStarts[i] + iRank];
                            if (kFound.IsEntryOwner() && (kFound.m_sOwner & 0xff) == 1)
                            {
                                Item_00648510& kHit = m_akGroups[1].GetItems()[kFound.m_sIndex];
                                if (!kHit.HasFlag(Item_00648510::FLAG_HIT))
                                {
                                    kHit.SetFlag(Item_00648510::FLAG_HIT);
                                    Items()->SetItemState(&kHit, 0xe, 0.0f);
                                    ++iHits;
                                }
                            }
                        }
                    }
                }
            }
            Items()->SetValue70OnFree(1, 0x640, 0x200);
            if (!m_akGroups[1].m_b2d3e)
                Values()->SetEntryValues(1, 4, 0);
        }
        else
        {
            Items()->SetStateOnFree(0, 0xc, 0);
            Items()->SetStateOnFree(1, 3, 0);
            m_bSkipWait = true;
        }
    }
    else if (m_iChoice == 1)
    {
        for (int i = 0; i < NUM_GROUPS; ++i)
        {
            Group_00640f70& kGroup = m_akGroups[i];
            if (kGroup.m_bActive)
            {
                if (kGroup.m_pkData->m_uiMovingGroups & (1 << i))
                {
                    ((Layers_00640e20*)this)->PlayBetween((Layer_0063d200*)&kGroup,
                                                          (const Point_0063ce10*)kGroup.m_ai24,
                                                         (const Point_0063ce10*)kGroup.m_ai2b78, 0);
                    Items()->SetStateOnFree(i, 0xd, 0);
                }
                else
                {
                    Items()->SetStateOnFree(i, 3, 0);
                }
            }
        }
    }
    else if (m_iChoice == 2)
    {
        ((Groups_006371d0*)this)->Turn(0, 1.5707964f, 0);
        ((Groups_006371d0*)this)->Turn(1, 1.5707964f, 0);
        if (m_iState == 2)
            Items()->SetStateOnFree(0, 3, 0);
        else
            Items()->SetStateOnFree(0, 0xf, 0);
        Items()->SetStateOnFree(1, 0xf, 0);
    }
    else if (m_iChoice == 5)
    {
        Items()->SetStateOnFree(0, 1, 0);
        if (m_bBothSides)
        {
            Items()->SetStateOnFree(1, 1, 0);
        }
        else
        {
            Items()->SetStateOnFree(1, 0xe, 0);
            m_akGroups[0].m_i2d48 = 0;
        }
    }
    else if (m_iChoice == 6)
    {
        Items()->SetStateOnFree(1, 1, 0);
        Items()->SetStateOnFree(0, 3, 0);
        m_akGroups[1].m_i2d48 = 0;
    }
    else if (m_iChoice == 7)
    {
        Items()->SetStateOnFree(0, 0xa, 0);
    }
    else if (m_iChoice == 8)
    {
        Values()->SetEntryValues(0, 5, 0);
        Items()->SetStateOnFree(0, 0x11, 0);
    }
    else if (m_iChoice == 4)
    {
        Items()->SetStateWhere9c(0, 0xe, 1, 0);
        if (m_bBothSides)
            Items()->SetStateWhere9c(1, 0xe, 1, 0);
    }
    else
    {
        Items()->SetValue70OnFree(0, 0x640, 0);
        if (m_bBothSides)
        {
            Items()->SetValue70OnFree(1, 0x640, 0);
            Values()->SetEntryValues(1, 1, 0);
        }
    }

    if ((m_iChoice == 5 || m_iChoice == 6)
        && (((Steps_006365a0*)this)->GetNext() == 4 || ((Steps_006365a0*)this)->GetNext() == 3))
        m_bSkipWait = true;
}
