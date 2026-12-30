// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast -/GL
// One step of an animated object that is running: calls its own functions for the step, gives back what was removed from
// its lists meanwhile, moves on what hangs on it, and remembers its matrix unless its settings say not to.
#define COPY16(d, s) \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s); ++(d); ++(s); \
    *(d) = *(s);

// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct ListNode_0080ad70
{
    char m_ac00[0x7c];  // src: GUESS (confidence: low)
    int m_i7c;          // +0x7c, src: GUESS (confidence: low)
};
// What was removed while the object ran.
// src: GUESS (confidence: low)
struct Removed_007fa6d0
{
    char m_ac00[0x28];                // src: GUESS (confidence: low)
    int m_iCount;                     // +0x28, src: GUESS (confidence: medium)
    ListNode_0080ad70** m_ppkNodes;   // +0x2c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Extra_007fa6d0
{
    char m_ac00[0x64];              // src: GUESS (confidence: low)
    int m_i64;                      // +0x64, src: GUESS (confidence: low)
    char m_ac68[0x28];              // src: GUESS (confidence: low)
    Removed_007fa6d0* m_pkRemoved;  // +0x90, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Settings_007fa6d0
{
    char m_ac00[0x68];  // src: GUESS (confidence: low)
    int m_iFlags;       // +0x68, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Item_007fa6d0
{
    char m_ac000[0x100];                               // src: GUESS (confidence: low)
    int m_iFlags;                                      // +0x100, src: GUESS (confidence: medium)
    ListOwner_0080ad70* m_pkList;                      // +0x104, src: GUESS (confidence: low)
    char m_ac108[0x8];                                 // src: GUESS (confidence: low)
    float m_afMatrix[16];                              // +0x110, src: GUESS (confidence: medium)
    char m_ac150[0x14];                                // src: GUESS (confidence: low)
    Settings_007fa6d0* m_pkSettings;                   // +0x164, src: GUESS (confidence: medium)
    char m_ac168[0x10c];                               // src: GUESS (confidence: low)
    void (*m_pfnStep)(Item_007fa6d0*, float);          // +0x274, src: GUESS (confidence: low)
    char m_ac278[0x10];                                // src: GUESS (confidence: low)
    void (*m_pfnMove)(Item_007fa6d0*, float);          // +0x288, src: GUESS (confidence: low)
    void (*m_pfnRemove)(Item_007fa6d0*);               // +0x28c, src: GUESS (confidence: low)
    int m_i290;                                        // src: GUESS (confidence: low)
    void (*m_pfnMoveInstead)(Item_007fa6d0*, float);   // +0x294, src: GUESS (confidence: low)
    char m_ac298[0x28];                                // src: GUESS (confidence: low)
    Extra_007fa6d0* m_pkExtra;                         // +0x2c0, src: GUESS (confidence: medium)
    float m_afOldMatrix[16];                           // +0x2c4, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* pkOwner, ListNode_0080ad70* pkNode);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pc);
// src: GUESS (confidence: low) [0x007f9a30]
void StepExtra_007f9a30(Item_007fa6d0* pkItem);

// src: GUESS (confidence: low) [0x007fa6d0]
void Step_007fa6d0(Item_007fa6d0* pkItem, float fTime)
{
    int i;
    Removed_007fa6d0* pkRemoved = pkItem->m_pkExtra->m_pkRemoved;
    if (!(pkItem->m_iFlags & 2))
        return;
    if (pkItem->m_pfnMoveInstead)
        pkItem->m_pfnMoveInstead(pkItem, fTime);
    else if (pkItem->m_pfnMove)
        pkItem->m_pfnMove(pkItem, fTime);
    if (pkItem->m_pfnStep)
        pkItem->m_pfnStep(pkItem, fTime);
    if (pkItem->m_pfnRemove && pkRemoved->m_iCount)
        pkItem->m_pfnRemove(pkItem);
    for (i = 0; i < pkRemoved->m_iCount; i++)
    {
        ListRemove_0080ad70(pkItem->m_pkList, pkRemoved->m_ppkNodes[i]);
        pkRemoved->m_ppkNodes[i]->m_i7c = 0;
        PoolFree_00809e50((char*)pkRemoved->m_ppkNodes[i]);
    }
    if (pkItem->m_pkExtra->m_i64)
        StepExtra_007f9a30(pkItem);
    if (!(pkItem->m_pkSettings->m_iFlags & 0x200))
    {
        float* pfTo = pkItem->m_afOldMatrix;
        const float* pfFrom = pkItem->m_afMatrix;
        COPY16(pfTo, pfFrom);
    }
}
