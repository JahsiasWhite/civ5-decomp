// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A message that a player is in another era: things of that player that look different now leave first, and are drawn
// anew once they are gone.
// c5d-review: _ReadWriteBarrier after the traits are cleared: without it the list's data pointer is read before them.
#include <intrin.h>
#include <string.h>
#include "GameHandle_0042c640.h"
// src: GUESS (confidence: low)
class Object_006c8e00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetTraits(unsigned int* puiTraits, unsigned int uiMost);
};
// src: GUESS (confidence: low)
struct Handle_006c8e00
{
    // src: GUESS (confidence: low)
    Handle_006c8e00(const Handle_006c8e00& other);
    // src: GUESS (confidence: low)
    ~Handle_006c8e00()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: low)
    Object_006c8e00* Detach()
    {
        Object_006c8e00* p = m_object;
        m_object = 0;
        return p;
    }
    Object_006c8e00* m_object;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int key);
// src: GUESS (confidence: low)
class BitSet_00653fe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (int i = 0; i < 8; ++i)
            ((int*)m_aucBits)[i] = 0;
    }
    // src: GUESS (confidence: low) [0x00653fe0]
    void Assign(const unsigned int* puiBits, unsigned int nBits);
    unsigned char m_aucBits[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x0065a4b0]
    void Leave();
};
// src: GUESS (confidence: low)
class Instance_00654440;
// src: GUESS (confidence: low)
class Renderer_0065aa40
{
public:
    // src: GUESS (confidence: low) [0x0065aa40]
    void Draw(Instance_00654440* pInstance);
};
// src: GUESS (confidence: low)
class Owner_0065a740
{
public:
    // src: GUESS (confidence: low) [0x0065a740]
    int Find(int iGroup, int iKind, unsigned int uiTier, int iState, int iTraits);
};
// src: GUESS (confidence: low) [0x004c0570]
int __cdecl GetTier_007ac8d0(int iEra);
// src: GUESS (confidence: low)
struct Model_0065b7e0
{
    char m_ac0000[0x175c];  // src: GUESS (confidence: low)
    int m_bUsed;  // src: GUESS (confidence: low)
    char m_ac1760[0xa0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Models_0065b7e0
{
    // src: GUESS (confidence: low)
    __forceinline Model_0065b7e0* Get(unsigned int ui) { return ui < m_uiSize ? &m_pkData[ui] : 0; }
    Model_0065b7e0* m_pkData;  // src: GUESS (confidence: low)
    char m_ac04[0xac];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0065b7e0
{
    char m_ac0000[0xc58];  // src: GUESS (confidence: low)
    int m_iModel;  // src: GUESS (confidence: low)
    int m_iGroup;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    char m_ac0c68[0x10];  // src: GUESS (confidence: low)
    int m_iTier;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    char m_ac0c80[0xc];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_ac0c8d[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0065b7e0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_0065b7e0 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_0065b7e0
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiPos, Items_0065b7e0* pList) : m_pFastList(pList), m_uiCurrPos(uiPos) {}
        // src: GUESS (confidence: low)
        __forceinline Node_0065b7e0& operator*() const { return m_pFastList->m_pkData[m_uiCurrPos]; }
        // src: GUESS (confidence: low)
        __forceinline iterator& operator++()
        {
            m_uiCurrPos = m_pFastList->GetNext(m_uiCurrPos);
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const iterator& kOther) const { return m_uiCurrPos != kOther.m_uiCurrPos; }
        Items_0065b7e0* m_pFastList;  // src: GUESS (confidence: low)
        unsigned int m_uiCurrPos;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(0xfffffff, this); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int ui) const
    {
        return ui == 0xfffffff ? m_uiFirst : m_pkData[ui].m_uiNext;
    }
    // src: GUESS (confidence: low)
    __forceinline Node_0065b7e0& operator[](unsigned int ui) { return m_pkData[ui]; }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0065b7e0* m_pkData;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkBlock, const Block_0064b6d0* pkArgument, int iKind);
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned char m_bHeld : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_0065b7e0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iEra;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline int GetTier(int iEra)
{
    int iTier = 0;
    if (iEra < 3)
        iTier = 1;
    else if (iEra == 3)
        iTier = 2;
    else if (iEra == 4)
        iTier = 3;
    else if (iEra >= 5)
        iTier = 4;
    return iTier;
}
// src: GUESS (confidence: low)
class HandlerSet_0065c0d0
{
public:
    // src: GUESS (confidence: low) [0x0065b7e0]
    void OnEvent_0065b7e0(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_0065b7e0
    {
        HandlerSet_0065c0d0* m_pkTarget;  // src: GUESS (confidence: low)
        void (HandlerSet_0065c0d0::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(Commands_0064b6d0& kCommands, int iArg)
    {
        Call_0065b7e0 kCall;
        kCall.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b7e0;
        kCall.m_pkTarget = this;
        kCommands.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }

    // src: GUESS (confidence: low)
    __forceinline int FindModel(int iGroup, int iKind, int iTier, int iState, const BitSet_00653fe0& kTraits)
    {
        return ((Owner_0065a740*)this)->Find(iGroup, iKind, iTier, iState, (int)&kTraits);
    }

    int m_i00;  // src: GUESS (confidence: low)
    Items_0065b7e0 m_kItems;  // src: GUESS (confidence: low)
    char m_ac00024[0x60bc8 - 0x24];  // src: GUESS (confidence: low)
    Models_0065b7e0* m_pkModels;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kFirst;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void HandlerSet_0065c0d0::OnEvent_0065b7e0(int iArg)
{
    if (m_pkModels == 0)
        return;
    const Event_0065b7e0* pkEvent = (const Event_0065b7e0*)iArg;
    const int iTier = GetTier(pkEvent->m_iEra);
    if (m_kSecond.m_bHeld)
    {
        if (m_kFirst.m_bHeld)
        {
            Defer(m_kFirst, iArg);
            return;
        }
        for (Items_0065b7e0::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
        {
            const Model_0065b7e0* pkModel = m_pkModels->Get((*it).m_kItem.m_iModel);
            if (pkModel != 0 && (*it).m_kItem.m_iPlayer == pkEvent->m_iPlayer && pkModel->m_bUsed
                && (*it).m_kItem.m_iTier != iTier && (*it).m_kItem.m_bReady)
                ((Player_0065a4b0&)(*it).m_kItem).Leave();
        }
        Defer(m_kSecond, iArg);
        return;
    }
    for (Items_0065b7e0::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
    {
        const Model_0065b7e0* pkModel = m_pkModels->Get((*it).m_kItem.m_iModel);
        if (pkModel != 0 && (*it).m_kItem.m_iPlayer == pkEvent->m_iPlayer && pkModel->m_bUsed
            && (*it).m_kItem.m_iTier != iTier && !(*it).m_kItem.m_bReady)
        {
            BitSet_00653fe0 kTraits;
            kTraits.Clear();
            _ReadWriteBarrier();
            const int iPlayer = m_kItems[it.m_uiCurrPos].m_kItem.m_iPlayer;
            PlayerObject_0040c140* pkPlayer = CreateHandle_0040c140(iPlayer).Detach();
            if (pkPlayer)
            {
                Object_006c8e00* pkCivilization = CreateHandle_006c8e00(pkPlayer->GetValue78()).Detach();
                if (pkCivilization)
                {
                    unsigned int auiTraits[256];
                    kTraits.Assign(auiTraits, pkCivilization->GetTraits(auiTraits, 256));
                    pkCivilization->Release();
                }
            }
            const int iModel = FindModel((*it).m_kItem.m_iGroup, (*it).m_kItem.m_iKind, iTier,
                                         (*it).m_kItem.m_iState, kTraits);
            Item_0065b7e0& kItem = (*it).m_kItem;
            kItem.m_iTier = GetTier_007ac8d0(pkEvent->m_iEra);
            kItem.m_iModel = iModel;
            ((Renderer_0065aa40*)this)->Draw((Instance_00654440*)&(*it).m_kItem);
            if (pkPlayer)
                pkPlayer->Release();
        }
    }
}
