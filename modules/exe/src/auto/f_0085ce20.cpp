// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a particle emitter for an effect and keeps a record of it in the effect's owner.
#include <new>

// src: GUESS (confidence: low)
struct Host_00896bb0;
// src: GUESS (confidence: low) [0x007fcc40]
void GetField_00896bb0(const Host_00896bb0* pHost, int* piOut);
// src: GUESS (confidence: low)
struct Emitter_007fa2c0;
// src: GUESS (confidence: low)
struct Description_007fa2c0;
// src: GUESS (confidence: low)
struct System_007fa2c0;
// src: GUESS (confidence: low) [0x007fa2c0]
int CreateEmitter_007fa2c0(Emitter_007fa2c0** ppEmitter, int iUnknown, const float* pfPlace,
                           Description_007fa2c0* pDescription, System_007fa2c0* pSystem);
// src: GUESS (confidence: low)
struct UnkFlagsObj_007fcd50;
// src: GUESS (confidence: low) [0x007fb850]
void SetParam_007fb850(UnkFlagsObj_007fcd50* pkEmitter, int iParam, int iValue);
// src: GUESS (confidence: low) [0x0085be10]
void OnFirst_0085cf50();
// src: GUESS (confidence: low) [0x0085bda0]
void ReleaseRecord_0085bda0(const Host_00896bb0* pHost);
// src: GUESS (confidence: low) [0x007fcc20]
void SetField_00896b90(void** ppObject, void* pValue);
// src: GUESS (confidence: low)
struct State_00897420;
// src: GUESS (confidence: low) [0x007fd4b0]
int GetValue_00897420(const State_00897420* pkState);

// src: GUESS (confidence: low)
struct Owner_0085ce20;
// src: GUESS (confidence: low)
class Item_0085c5c0
{
public:
    // src: GUESS (confidence: low) [0x00869840]
    Item_0085c5c0();
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_0085c5c0();
    // src: GUESS (confidence: low) [0x00869860]
    bool Set_00869860(void* pkOwner, int iSlot, unsigned char ucKeep);

    Owner_0085ce20* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iSlot;                // src: GUESS (confidence: low)
    unsigned char m_ucKeep;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0085c5c0
{
    // src: GUESS (confidence: low)
    __forceinline Node_0085c5c0() {}

    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    Item_0085c5c0 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0085c5c0
{
public:
    // src: GUESS (confidence: low) [0x0085c5c0]
    unsigned int Alloc(const Node_0085c5c0& kNode);
    // src: GUESS (confidence: low) [0x005cd0e0]
    void InsertAfter_005cd0e0(unsigned int uiNode, unsigned int uiAfter);

    unsigned int m_uiFree;    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;    // src: GUESS (confidence: low)
    Node_0085c5c0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiMaximum; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0085ce20
{
public:
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Node_0085c5c0& kNode)
    {
        unsigned int uiNode = m_kPool.Alloc(kNode);
        ++m_uiCount;
        unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = uiNode;
        m_kPool.InsertAfter_005cd0e0(uiNode, uiLast);
    }

    // src: GUESS (confidence: low)
    __forceinline Item_0085c5c0* GetLast() { return &m_kPool.m_pkData[m_uiLast].m_kItem; }

    Pool_0085c5c0 m_kPool;   // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_0085ce20
{
    int m_ai00[4];              // src: GUESS (confidence: low)
    int m_iTexture;             // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];              // src: GUESS (confidence: low)
    System_007fa2c0* m_pkSystem;  // +0x1c, src: GUESS (confidence: low)
    int m_ai20[3];              // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;   // +0x2c, src: GUESS (confidence: low)
    char m_ac30[0x10c];         // src: GUESS (confidence: low)
    List_0085ce20 m_kEmitters;  // +0x13c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0085ce20]
int CreateEmitter_0085ce20(Emitter_007fa2c0** ppkEmitter, int* piValue, int* piTexture, const char* szName,
                           const float* pfPlace, Description_007fa2c0* pkDescription, const Host_00896bb0* pkParent)
{
    Item_0085c5c0* pkParentRecord = 0;
    GetField_00896bb0(pkParent, (int*)&pkParentRecord);
    Owner_0085ce20* pkOwner = pkParentRecord->m_pkOwner;
    if (pkOwner->m_kEmitters.m_uiCount == pkOwner->m_uiMaximum)
        return -1;
    System_007fa2c0* pkSystem;
    if (szName == 0)
        szName = "SEmitter0";
    pkSystem = pkOwner->m_pkSystem;
    int iResult = CreateEmitter_007fa2c0(ppkEmitter, (int)szName, pfPlace, pkDescription, pkSystem);
    if (iResult == 0)
    {
        SetParam_007fb850((UnkFlagsObj_007fcd50*)*ppkEmitter, 0, (int)OnFirst_0085cf50);
        SetParam_007fb850((UnkFlagsObj_007fcd50*)*ppkEmitter, 8, (int)ReleaseRecord_0085bda0);
        pkOwner->m_kEmitters.PushBack(Node_0085c5c0());
        Item_0085c5c0* pkRecord = pkOwner->m_kEmitters.GetLast();
        pkRecord->Set_00869860(pkParentRecord->m_pkOwner, pkParentRecord->m_iSlot, 1);
        SetField_00896b90((void**)*ppkEmitter, pkRecord);
        int iValue = GetValue_00897420((const State_00897420*)pkDescription);
        if (iValue)
            *piValue = iValue;
        *piTexture = pkOwner->m_iTexture;
    }
    return iResult;
}
