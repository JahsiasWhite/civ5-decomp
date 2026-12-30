// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads the masks of all bindings that a model's mesh parts use: for each one its member and its amount.
#include <vector>
#include <string.h>

// A binding: a mask, or a reference to one by its number.
// src: GUESS (confidence: low)
class Binding_0084b940
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
};
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual int GetId();
};
// src: GUESS (confidence: low)
struct HasId_00901af0
{
    int m_id;  // src: GUESS (confidence: low)
};
typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;
// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);
// src: GUESS (confidence: low)
struct Group_0084b940
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_kItems;  // src: GUESS (confidence: low), +0x14
    // src: GUESS (confidence: low)
    __forceinline Item_00901af0* Find(int iId)
    {
        HasId_00901af0 kHasId;
        kHasId.m_id = iId;
        Item_00901af0** const ppk = FindById_00901af0(m_kItems.begin(), m_kItems.end(), kHasId)._Myptr;
        if (ppk != m_kItems.end()._Myptr)
            return *ppk;
        return 0;
    }
};
// src: GUESS (confidence: low)
class Mask_0084b940
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual void Slot2();
    // src: GUESS (confidence: low)
    virtual void Slot3();
    // src: GUESS (confidence: low)
    virtual void Slot4();
    // src: GUESS (confidence: low)
    virtual bool IsDirect();
    // src: GUESS (confidence: low)
    virtual void Slot6();
    // src: GUESS (confidence: low)
    virtual void Slot7();
    // src: GUESS (confidence: low)
    virtual void Slot8();
    // src: GUESS (confidence: low)
    virtual void Slot9();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual float GetAmount();
    // src: GUESS (confidence: low)
    __forceinline Item_00901af0* GetItem()
    {
        if (IsDirect())
            return m_pkItem;
        return m_pkGroup->Find(m_iId);
    }

    char m_ac04[0x24];  // src: GUESS (confidence: low)
    int m_iId;                   // src: GUESS (confidence: low), +0x28
    char m_ac2c[0x24];  // src: GUESS (confidence: low)
    Group_0084b940* m_pkGroup;   // src: GUESS (confidence: low), +0x50
    Item_00901af0* m_pkItem;     // src: GUESS (confidence: low), +0x54
};
// src: GUESS (confidence: low)
class MemberGetter_008f43d0
{
public:
    // src: GUESS (confidence: low) [0x00859ea0]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct MeshPart_0084b940
{
    char m_ac00[0x32];  // src: GUESS (confidence: low)
    unsigned short m_usBinding;  // src: GUESS (confidence: low), +0x32
    char m_ac34[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_008eb1a0
{
public:
    // src: GUESS (confidence: low) [0x00850e00]
    int Calc();
};
// src: GUESS (confidence: low)
struct Data_0084b940
{
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    std::vector<Mask_0084b940*> m_kMasks;  // src: GUESS (confidence: low), +0x4c
};
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x00862dc0]
    int GetBoneNames();
    int m_i00;  // src: GUESS (confidence: low)
    Data_0084b940* m_pkData;  // src: GUESS (confidence: low), +0x04
};

// src: GUESS (confidence: low) [0x0084b940]
void ReadMasks_0084b940(Model_004f5b80* pkModel, void* pFirst, void* pSecond)
{
    std::vector<Mask_0084b940*>& kMasks = pkModel->m_pkData->m_kMasks;
    memset(pFirst, 0, 0x100);
    unsigned int uiBinding = 0xffffffff;
    const MeshPart_0084b940* const pkEnd = (const MeshPart_0084b940*)((Unk_008eb1a0*)pkModel)->Calc();
    for (const MeshPart_0084b940* pkPart = (const MeshPart_0084b940*)pkModel->GetBoneNames(); pkPart != pkEnd; ++pkPart)
    {
        if (uiBinding == pkPart->m_usBinding)
            continue;
        uiBinding = pkPart->m_usBinding;
        if (uiBinding >= kMasks.size())
            continue;
        Mask_0084b940* const pkMask = kMasks[uiBinding];
        if (pkMask->m_iId == -1)
            continue;
        if (pkMask->GetItem() == 0 || uiBinding >= 64)
            continue;
        ((int*)pFirst)[uiBinding] = ((MemberGetter_008f43d0*)kMasks[uiBinding])->GetMember();
        ((float*)pSecond)[uiBinding] = kMasks[uiBinding]->GetAmount();
    }
}
