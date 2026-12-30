// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue's two functions: without it the stores to the locals passed to them come too early
// Clears the map before the player's next look at it: every player's formations are closed, units that are gone are taken off,
// the others put back at their first step. Then gives back the block the units' work was kept in.
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* Addend);
// src: GUESS (confidence: low) [0x0061bcc0]
void Run_0061bcc0();
// src: GUESS (confidence: low) [0x0061ad40]
void Run_0061ad40();
// src: GUESS (confidence: low)
struct Node_0063dfd0
{
    // src: GUESS (confidence: low)
    bool IsDeleted() const { return !m_bValid; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;  // src: GUESS (confidence: low)
    char m_ac008[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_0063dfd0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pNodes[ui].IsDeleted(); }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Node_0063dfd0* m_pNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0063dfd0;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0063dfd0
{
    // src: GUESS (confidence: low)
    Target_0063dfd0(Host_0063dfd0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0063dfd0* m_pkHost;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low)
struct CloseArguments_0063dfd0
{
    // src: GUESS (confidence: low)
    CloseArguments_0063dfd0() : m_b(false) {}
    bool m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0063dfd0
{
    // src: GUESS (confidence: low)
    Arguments_0063dfd0(int iItem)
    {
        m_i08 = -1;
        m_i04 = -1;
        m_b0c = false;
        m_iItem = iItem;
        m_iKind = 0;
    }
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    bool m_b0c;  // src: GUESS (confidence: low)
    int m_ai10[15];  // src: GUESS (confidence: low)
    int m_iItem;   // src: GUESS (confidence: low), +0x4c
};
// src: GUESS (confidence: low)
struct Handle_0063dfd0;
// src: GUESS (confidence: low)
class Queue_0063dfd0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void AddClose(Handle_0063dfd0 kHandle, const CloseArguments_0063dfd0& kArguments,
                                      const Target_0063dfd0& kTarget, int iKind, int iBuffer);
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_0063dfd0 kHandle, const Arguments_0063dfd0& kArguments,
                                 const Target_0063dfd0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0063dfd0
{
    int m_i00;  // src: GUESS (confidence: low)
    Queue_0063dfd0 m_kQueue;  // src: GUESS (confidence: low), +0x04
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low), +0xc4
    Table_0063dfd0 m_kTable;   // src: GUESS (confidence: low), +0xc8
};
// src: GUESS (confidence: low)
struct Arguments_0061b8e0;
// src: GUESS (confidence: low)
class Handle_0061b8e0
{
public:
    // src: GUESS (confidence: low) [0x0061b8e0]
    void Post(const Arguments_0061b8e0& kArguments, int iBuffer) const;
};
// src: GUESS (confidence: low)
struct Handle_0063dfd0
{
    // src: GUESS (confidence: low)
    __forceinline Handle_0063dfd0(const Handle_0063dfd0& k) : m_pkHost(k.m_pkHost), m_uiEntry(k.m_uiEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Host_0063dfd0* GetHost() const { return m_pkHost; }
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return GetHost()->m_kTable.IsValid(m_uiEntry); }
    // src: GUESS (confidence: low)
    __forceinline void Post(const CloseArguments_0063dfd0& kArguments, int iBuffer) const
    {
        if (m_pkHost->m_bOpen)
            GetHost()->m_kQueue.AddClose(*this, kArguments, Target_0063dfd0(m_pkHost, Run_0061bcc0), 0, iBuffer);
    }
    // src: GUESS (confidence: low)
    __forceinline void Post(const Arguments_0063dfd0& kArguments, int iBuffer) const
    {
        if (m_pkHost->m_bOpen)
            GetHost()->m_kQueue.Add(*this, kArguments, Target_0063dfd0(m_pkHost, Run_0061ad40), 0, iBuffer);
    }
    // src: GUESS (confidence: low)
    Host_0063dfd0* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0063b310;
// src: GUESS (confidence: low)
struct Item_00648510;
// An item of a group.
// src: GUESS (confidence: low)
struct Item_0063dfd0
{
    // src: GUESS (confidence: low)
    // Whether the unit is shown or already gone.
    // src: GUESS (confidence: low)
    __forceinline bool IsOff() const { return m_bShown || m_bGone; }
    // src: GUESS (confidence: low)
    __forceinline bool IsGone() const { return m_bGone; }
    short m_sId;  // src: GUESS (confidence: low)
    short m_sPlayer;  // src: GUESS (confidence: low)
    char m_ac004[0x6c];  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    int m_i74;  // src: GUESS (confidence: low)
    char m_ac078[8];  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    char m_ac084[0x14];  // src: GUESS (confidence: low)
    unsigned int m_bf0 : 2;   // src: GUESS (confidence: low), +0x98
    unsigned int m_bShown : 1;  // src: GUESS (confidence: low)
    unsigned int m_bf3 : 1;  // src: GUESS (confidence: low)
    unsigned int m_bGone : 1;  // src: GUESS (confidence: low)
    unsigned int m_bf5 : 8;  // src: GUESS (confidence: low)
    unsigned int m_bChanged : 1;  // src: GUESS (confidence: low)
    unsigned int m_bf14 : 18;  // src: GUESS (confidence: low)
    char m_ac09c[0x158 - 0x9c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Group_0063dfd0
{
    char m_ac0000[8];  // src: GUESS (confidence: low)
    Handle_0063dfd0 m_kUnits;    // src: GUESS (confidence: low), +0x0008
    char m_ac0010[0x20];  // src: GUESS (confidence: low)
    int m_iItems;                // src: GUESS (confidence: low), +0x0030
    char m_ac0034[0x20];  // src: GUESS (confidence: low)
    Item_0063dfd0 m_akItems[33];  // src: GUESS (confidence: low), +0x0054
    char m_ac2cac[0x90];  // src: GUESS (confidence: low)
    bool m_bReady;               // src: GUESS (confidence: low), +0x2d3c
    bool m_bClosing;             // src: GUESS (confidence: low), +0x2d3d
    char m_ac2d3e[9];  // src: GUESS (confidence: low)
    bool m_bHidden;              // src: GUESS (confidence: low), +0x2d47
    char m_ac2d48[0x18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063b310]
    void RemoveUnit(Unit_0063b310* pUnit);
    // src: GUESS (confidence: low) [0x0063ae40]
    void UpdateItem(Item_00648510* pItem);
};
// src: GUESS (confidence: low)
struct Owner_00644960;
// src: GUESS (confidence: low)
class Table_00644960
{
public:
    // src: GUESS (confidence: low) [0x00644960]
    void Remove(const Owner_00644960* pkOwner);
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Table_00644960 g_kObject_0063dfd0;
// src: GUESS (confidence: low)
class Queue_00617980
{
public:
    // src: GUESS (confidence: low) [0x00617980]
    int* Find(int iKey);
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00617980 g_akQueues_0061f7a0[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00617a80;
// src: GUESS (confidence: low) [0x0085b020]
void DestroyPart_0063dfd0(void* pvPart);
// src: GUESS (confidence: low)
class Player_00642fe0
{
private:
    // src: GUESS (confidence: low) [0x0063dfd0]
    void Start();
    // src: GUESS (confidence: low)
    __forceinline void Remove(Item_0063dfd0& kItem) { ((Owner_006363c0*)this)->RemoveUnit((Unit_0063b310*)&kItem); }
    char m_ac00000[0x34];  // src: GUESS (confidence: low)
    int m_iBlock;                    // src: GUESS (confidence: low), +0x00034
    char m_ac00038[0x270 - 0x38];  // src: GUESS (confidence: low)
    Group_0063dfd0 m_akGroups[68];   // src: GUESS (confidence: low), +0x00270
    char m_acPart[0x514];            // src: GUESS (confidence: low), +0xc0ff0
    unsigned char m_ucc1504;  // src: GUESS (confidence: low)
    unsigned char m_bf0 : 3;         // src: GUESS (confidence: low), +0xc1505
    unsigned char m_bRestart : 1;  // src: GUESS (confidence: low)
    unsigned char m_bPrepared : 1;  // src: GUESS (confidence: low)
};

void Player_00642fe0::Start()
{
    m_bPrepared = 1;
    for (int iGroup = 0; iGroup < 68; ++iGroup)
    {
        Group_0063dfd0& kGroup = m_akGroups[iGroup];
        if (!kGroup.m_bClosing && !kGroup.m_bHidden && kGroup.m_bReady)
        {
            if (kGroup.m_kUnits.IsValid())
                kGroup.m_kUnits.Post(CloseArguments_0063dfd0(), 0);
        }
        for (int i = 0; i < kGroup.m_iItems; ++i)
        {
            Item_0063dfd0& kItem = kGroup.m_akItems[i];
            if (kItem.m_sPlayer == -1 || (kItem.m_sPlayer & 0x100))
                continue;
            if (!m_bRestart)
            {
                if ((kItem.m_bShown || kItem.m_bGone) && !kItem.IsGone())
                    Remove(kItem);
                else
                {
                    Arguments_0063dfd0 kArguments(i);
                    if (kGroup.m_kUnits.IsValid())
                        kGroup.m_kUnits.Post(kArguments, 0);
                }
            }
            else if (kItem.IsOff())
            {
                if (!kItem.IsGone())
                    Remove(kItem);
            }
            else if (kItem.m_i70 != 0)
            {
                kItem.m_i80 = 0;
                kItem.m_i74 = 0;
                kItem.m_bChanged = 1;
                ((Owner_006363c0*)this)->UpdateItem((Item_00648510*)&kItem);
                if (kItem.m_i70 != 0)
                {
                    if (kGroup.m_kUnits.IsValid())
                    {
                        Arguments_0063dfd0 kArguments(i);
                        if (kGroup.m_kUnits.IsValid())
                            ((const Handle_0061b8e0&)kGroup.m_kUnits).Post((const Arguments_0061b8e0&)kArguments, 0);
                    }
                }
            }
        }
    }
    g_kObject_0063dfd0.Remove((const Owner_00644960*)this);
    DestroyPart_0063dfd0(m_acPart);
    if (m_iBlock != 0)
    {
        int* pBlock = g_akQueues_0061f7a0[g_iContext_00617a80].Find(m_iBlock);
        if (pBlock != 0)
            InterlockedDecrement((long volatile*)&pBlock[11]);
    }
    m_iBlock = 0;
}
