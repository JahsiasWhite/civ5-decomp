// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function, as in f_006199d0.cpp
// Moves one unit of the map on in time: carries on with the first of its waiting command lists, ends the sound it holds
// once all that plays on its host is over, and sends its flags to the host while it is being shown.

// src: GUESS (confidence: low)
struct Arguments_0061fc60;
// src: GUESS (confidence: low) [0x00504410]
void Run_00504410();
// src: GUESS (confidence: low)
struct Host_0061fc60;
// src: GUESS (confidence: low)
struct Handle_0061fc60
{
    // src: GUESS (confidence: low)
    Handle_0061fc60(const Handle_0061fc60& k) : m_pkHost(k.m_pkHost), m_uiEntry(k.m_uiEntry) {}
    // src: GUESS (confidence: low) [0x006199d0]
    void Post(const Arguments_0061fc60& kArguments, int iBuffer) const;
    // src: GUESS (confidence: low)
    __forceinline void PostInPlace(const Arguments_0061fc60& kArguments, int iBuffer) const;
    // src: GUESS (confidence: low)
    Host_0061fc60* GetHost() const { return m_pkHost; }
    Host_0061fc60* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061fc60
{
    // src: GUESS (confidence: low)
    Target_0061fc60(Host_0061fc60* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061fc60* m_pkHost;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low)
class Queue_0061fc60
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061fc60 kHandle, const Arguments_0061fc60& kArguments,
                                 const Target_0061fc60& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061fc60
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Queue_0061fc60 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Handle_0061fc60::PostInPlace(const Arguments_0061fc60& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_0061fc60(m_pkHost, Run_00504410), 0, iBuffer);
}

// src: GUESS (confidence: low)
class Commands_0061f7a0
{
public:
    // src: GUESS (confidence: low) [0x0061f7a0]
    void Clear();
    char m_ac0000[0x34bc];  // src: GUESS (confidence: low)
    float m_fDone;  // src: GUESS (confidence: low)
    char m_ac34c0[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CommandsNode_0061fc60
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Commands_0061f7a0 m_kCommands;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandsList_0061f820
{
public:
    // src: GUESS (confidence: low) [0x00619250]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline void EraseOne(unsigned int ui) { const unsigned int uiNext = m_pkNodes[ui].m_uiNext; UnLink(ui,
            uiNext); }

    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    CommandsNode_0061fc60* m_pkNodes;  // src: GUESS (confidence: low)
    char m_ac0c[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolNode_007af800
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PooledList_007af800
{
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    PoolNode_007af800* m_pkNodes;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: medium) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// The unit's list of numbers of command lists.
// src: GUESS (confidence: low)
struct Numbers_0061fc60 : public PooledList_007af800
{
    // src: GUESS (confidence: low)
    __forceinline int Front() const { return m_pkNodes[m_uiHead].m_iData; }
    // src: GUESS (confidence: low)
    __forceinline void PopFront()
    {
        if (m_uiHead != 0x0fffffff)
        {
            const unsigned int uiNext = m_pkNodes[m_uiHead].m_uiNext;
            Erase(m_uiHead, uiNext);
            m_uiHead = uiNext;
        }
    }
};

// src: GUESS (confidence: low)
struct Item_0061fc60
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    bool m_bFlag94;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemList_0061fc60
{
    // src: GUESS (confidence: low)
    ItemList_0061fc60() : m_uiCount(0) {}
    Item_0061fc60 m_akItems[32];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Row_0061fc60
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiUnused : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    char m_ac08[0x378];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rows_0061fc60
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    bool Has(unsigned int uiRow) const { return uiRow < GetSize() && !m_pkData[uiRow].IsFree(); }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Row_0061fc60* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tables_0061fc60
{
public:
    // src: GUESS (confidence: low) [0x00504740]
    bool HasAnyOfKind3(Handle_0061fc60 kHandle);
    // src: GUESS (confidence: low) [0x00504270]
    void CopyItems(Handle_0061fc60 kHandle, ItemList_0061fc60* pkList);
    // src: GUESS (confidence: low)
    bool HasEntry(unsigned int ui) const { return m_pkRows->Has(ui); }
    // src: GUESS (confidence: low)
    bool Has(const Handle_0061fc60& kHandle) const { return m_pkRows->Has(kHandle.m_uiEntry); }

    char m_ac000[0xc10];  // src: GUESS (confidence: low)
    Rows_0061fc60* m_pkRows;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct UnitFlags_0061fc60
{
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0061d220
{
    // src: GUESS (confidence: low) [0x00617560]
    float Advance(float fDelta);
    // src: GUESS (confidence: low)
    __forceinline int GetKey() const { return m_iKey; }
    // src: GUESS (confidence: low) [0x00617a10]
    void SetKey(int iKey);

    char m_ac000[0x2d0];  // src: GUESS (confidence: low)
    Handle_0061fc60 m_kHandle;  // src: GUESS (confidence: low)
    char m_ac2d8[0x24];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac300[8];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    float m_fShown;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i318;  // src: GUESS (confidence: low)
    Numbers_0061fc60 m_kNumbers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Units_00620340
{
public:
    // src: GUESS (confidence: low) [0x0061fc60]
    void UpdateUnit(Unit_0061d220& kUnit, float fDelta);

private:
    // src: GUESS (confidence: low) [0x006180f0]
    void Advance_006180f0(Unit_0061d220* pkUnit, Commands_0061f7a0* pkCommands, float fDelta);
    // src: GUESS (confidence: low) [0x0061bdc0]
    void Apply_0061bdc0(Unit_0061d220* pkUnit, Commands_0061f7a0* pkCommands);
    // src: GUESS (confidence: low) [0x0061f6f0]
    void PassOn(Unit_0061d220* pkUnit);
    // src: GUESS (confidence: low) [0x0061af00]
    void Finish_0061af00(Unit_0061d220* pkUnit);
    // src: GUESS (confidence: low) [0x00617d20]
    void ReadFlags(Unit_0061d220* pkUnit, UnitFlags_0061fc60* pkFlags);

    // src: GUESS (confidence: low)
    __forceinline Tables_0061fc60* GetTables() const { return m_pkTables; }
    char m_ac000[0xf8];  // src: GUESS (confidence: low)
    CommandsList_0061f820 m_kCommands;  // src: GUESS (confidence: low)
    char m_ac118[0x1e4];  // src: GUESS (confidence: low)
    Tables_0061fc60* m_pkTables;  // src: GUESS (confidence: low)
};

void Units_00620340::UpdateUnit(Unit_0061d220& kUnit, float fDelta)
{
    if (kUnit.m_kNumbers.m_iCount != 0)
    {
        const unsigned int uiCommands = kUnit.m_kNumbers.Front();
        Commands_0061f7a0& kCommands = m_kCommands.m_pkNodes[uiCommands].m_kCommands;
        Advance_006180f0(&kUnit, &kCommands, fDelta);
        Apply_0061bdc0(&kUnit, &kCommands);
        if (kCommands.m_fDone > 1.0f)
        {
            kCommands.Clear();
            m_kCommands.EraseOne(uiCommands);
            kUnit.m_kNumbers.PopFront();
            if (kUnit.m_kNumbers.m_iCount == 0)
            {
                PassOn(&kUnit);
                kUnit.m_fShown = 3.0f;
                Finish_0061af00(&kUnit);
            }
        }
    }
    if (kUnit.GetKey() != 0)
    {
        ItemList_0061fc60 kItems;
        if (GetTables()->Has(kUnit.m_kHandle))
        {
            bool bOver = true;
            if (GetTables()->HasAnyOfKind3(kUnit.m_kHandle) && kUnit.Advance(fDelta) < 10.0f)
            {
                GetTables()->CopyItems(kUnit.m_kHandle, &kItems);
                for (unsigned int i = 0; i < kItems.m_uiCount; ++i)
                {
                    const Item_0061fc60& kItem = kItems.m_akItems[i];
                    if (kItem.m_iState == 0 && ((kItem.m_iKind != kUnit.m_iKind && kItem.m_iKind != 1200) || !kItem.m_bFlag94))
                    {
                        bOver = false;
                        break;
                    }
                }
            }
            if (bOver)
                kUnit.SetKey(0);
        }
    }
    if (kUnit.m_fShown > 0.0f)
    {
        float& fShown = kUnit.m_fShown;
        fShown -= fDelta;
        kUnit.m_uiFlags |= 16;
        UnitFlags_0061fc60 kFlags;
        kFlags.m_uiBits = 2;
        ReadFlags(&kUnit, &kFlags);
        kUnit.m_kHandle.PostInPlace((const Arguments_0061fc60&)kFlags, 0);
    }
    else if (kUnit.m_iKey != 0)
    {
        kUnit.m_uiFlags |= 16;
        UnitFlags_0061fc60 kFlags;
        kFlags.m_uiBits = 2;
        ReadFlags(&kUnit, &kFlags);
        kUnit.m_kHandle.Post((const Arguments_0061fc60&)kFlags, 0);
    }
}
