// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// A message that a civilization has other traits: things of its players that look different now leave first, and are
// drawn anew once they are gone.
#include <string.h>
#include "GameHandle_0042c640.h"
// src: GUESS (confidence: low)
class PlayerView_00655480
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall v01();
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
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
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
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
};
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
    __forceinline BitSet_00653fe0() { memset(m_aucBits, 0, sizeof(m_aucBits)); }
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
class Renderer_00654440
{
public:
    // src: GUESS (confidence: low) [0x00654440]
    void Draw(Instance_00654440* pInstance);
};
// src: GUESS (confidence: low)
class Owner_00653af0
{
public:
    // src: GUESS (confidence: low) [0x00653af0]
    int Find(int iGroup, int iKind, unsigned int uiTier, int iState, int iTraits, bool* pbExact);
};
// src: GUESS (confidence: low) [0x004c0570]
int __cdecl GetTier_007ac8d0(int iEra);
// src: GUESS (confidence: low)
struct Model_00655480
{
    char m_ac0000[0x175c];  // src: GUESS (confidence: low)
    int m_bUsed;  // src: GUESS (confidence: low)
    char m_ac1760[0xa0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Models_00655480
{
    // src: GUESS (confidence: low)
    __forceinline Model_00655480* Get(unsigned int ui) { return ui < m_uiSize ? &m_pkData[ui] : 0; }
    Model_00655480* m_pkData;  // src: GUESS (confidence: low)
    char m_ac04[0xac];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00655480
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
struct Node_00655480
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_00655480 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_00655480
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline iterator(unsigned int uiPos, Items_00655480* pList) : m_pFastList(pList), m_uiCurrPos(uiPos) {}
        // src: GUESS (confidence: low)
        __forceinline Node_00655480& operator*() const { return m_pFastList->m_pkData[m_uiCurrPos]; }
        // src: GUESS (confidence: low)
        __forceinline iterator& operator++()
        {
            m_uiCurrPos = m_pFastList->GetNext(m_uiCurrPos);
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const iterator& kOther) const { return m_uiCurrPos != kOther.m_uiCurrPos; }
        Items_00655480* m_pFastList;  // src: GUESS (confidence: low)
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
    __forceinline Node_00655480& operator[](unsigned int ui) { return m_pkData[ui]; }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_00655480* m_pkData;  // src: GUESS (confidence: low)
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
struct Event_00655480
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iCivilization;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
public:
    // src: GUESS (confidence: low) [0x00655480]
    void OnEvent_00655480(int iArg);
private:
    // src: GUESS (confidence: low)
    struct Call_00655480
    {
        HandlerSet_00655a20* m_pkTarget;  // src: GUESS (confidence: low)
        void (HandlerSet_00655a20::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline void Defer(Commands_0064b6d0& kCommands, int iArg)
    {
        Call_00655480 kCall;
        kCall.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655480;
        kCall.m_pkTarget = this;
        kCommands.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }
    // src: GUESS (confidence: low) [0x00653f30]
    bool Matches_00653f30(int iModel, int iGroup, int iKind, int iTier, int iState, BitSet_00653fe0* pkTraits);

    // src: GUESS (confidence: low)
    __forceinline int FindModel(int iGroup, int iKind, int iTier, int iState, BitSet_00653fe0& kTraits)
    {
        bool bExact;
        return ((Owner_00653af0*)this)->Find(iGroup, iKind, iTier, iState, (int)&kTraits, &bExact);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsSame(int iModel, int iGroup, int iKind, int iTier, int iState, BitSet_00653fe0& kTraits)
    {
        return Matches_00653f30(iModel, iGroup, iKind, iTier, iState, &kTraits);
    }

    int m_i00;  // src: GUESS (confidence: low)
    Items_00655480 m_kItems;  // src: GUESS (confidence: low)
    Models_00655480* m_pkModels;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kFirst;  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void HandlerSet_00655a20::OnEvent_00655480(int iArg)
{
    if (m_pkModels == 0)
        return;
    const Event_00655480* pkEvent = (const Event_00655480*)iArg;
    if (m_kSecond.m_bHeld)
    {
        if (m_kFirst.m_bHeld)
        {
            Defer(m_kFirst, iArg);
            return;
        }
        BitSet_00653fe0 kTraits;
        Object_006c8e00* pkCivilization = CreateHandle_006c8e00(pkEvent->m_iCivilization).Detach();
        if (pkCivilization)
        {
            unsigned int auiTraits[256];
            kTraits.Assign(auiTraits, pkCivilization->GetTraits(auiTraits, 256));
        }
        for (Items_00655480::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
        {
            Item_00655480& kItem = (*it).m_kItem;
            if (m_pkModels->Get(kItem.m_iModel)->m_bUsed && kItem.m_iPlayer != -1)
            {
                PlayerObject_0040c140* pkPlayer = CreateHandle_0040c140(kItem.m_iPlayer).Detach();
                if (pkPlayer)
                {
                    if (pkPlayer->GetValue78() == pkEvent->m_iCivilization)
                    {
                        const int iTier = GetTier_007ac8d0(((PlayerView_00655480*)pkPlayer)->GetEra());
                        if (!IsSame(kItem.m_iModel, kItem.m_iGroup, kItem.m_iKind, iTier, kItem.m_iState, kTraits)
                            && kItem.m_bReady)
                            ((Player_0065a4b0&)(*it).m_kItem).Leave();
                    }
                    pkPlayer->Release();
                }
            }
        }
        Defer(m_kSecond, iArg);
        if (pkCivilization)
            pkCivilization->Release();
        return;
    }
    BitSet_00653fe0 kTraits;
    Object_006c8e00* pkCivilization = CreateHandle_006c8e00(pkEvent->m_iCivilization).Detach();
    if (pkCivilization)
    {
        unsigned int auiTraits[256];
        kTraits.Assign(auiTraits, pkCivilization->GetTraits(auiTraits, 256));
    }
    for (Items_00655480::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
    {
        Item_00655480& kItem = (*it).m_kItem;
        if (m_pkModels->Get(kItem.m_iModel)->m_bUsed && kItem.m_iPlayer != -1)
        {
            PlayerObject_0040c140* pkPlayer = CreateHandle_0040c140(kItem.m_iPlayer).Detach();
            if (pkPlayer)
            {
                if (pkPlayer->GetValue78() == pkEvent->m_iCivilization && !kItem.m_bReady)
                {
                    const int iTier = GetTier_007ac8d0(((PlayerView_00655480*)pkPlayer)->GetEra());
                    const int iModel = FindModel(kItem.m_iGroup, kItem.m_iKind, iTier, kItem.m_iState, kTraits);
                    if (iModel >= 0)
                    {
                        kItem.m_iTier = iTier;
                        kItem.m_iModel = iModel;
                        ((Renderer_00654440*)this)->Draw((Instance_00654440*)&kItem);
                    }
                }
                pkPlayer->Release();
            }
        }
    }
    if (pkCivilization)
        pkCivilization->Release();
}
