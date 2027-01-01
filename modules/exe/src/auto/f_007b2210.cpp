// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// c5d-pch: string
// c5d-review: the list's _Insert, push_back and _Tidy have __forceinline copies here, because the original has their bodies in
// line (_Tidy's in the destructor).
// Fetches every setting of a game from the object that holds the settings, for a screen that sets up or shows a game.
#include <windows.h>
#include <list>

// An object of the game core that holds a GUID, as a list hands it out.
// src: GUESS (confidence: low)
class IdItem_007b2210
{
public:
    // src: GUESS (confidence: medium)
    virtual void* __stdcall QueryInterface(GUID kId);
    // src: GUESS (confidence: medium)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual GUID __stdcall GetId();
};
// The interface that the items are asked for.
// src: GUESS (confidence: low) [0x009ac52c]
extern const GUID g_kIdItem_009ac52c;

// Goes through a list of such objects.
// src: GUESS (confidence: low)
class IdList_007b2210
{
public:
    // src: GUESS (confidence: medium)
    virtual void* __stdcall QueryInterface(GUID kId);
    // src: GUESS (confidence: medium)
    virtual void __stdcall Release();
    // src: GUESS (confidence: medium)
    virtual bool __stdcall MoveNext();
    // src: GUESS (confidence: medium)
    virtual void __stdcall Reset();
    // src: GUESS (confidence: medium)
    virtual IdItem_007b2210* __stdcall GetCurrent();
};

// The settings of the games; f_007afab0.cpp has the functions that change them.
// src: GUESS (confidence: low)
class Settings_007afab0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText54(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText1c(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValuec8(int iGame);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText70(int iGame);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText38(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetTexte8(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual GUID __stdcall GetGuid104(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText8c(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValuec4(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlage6(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlage5(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlage7(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlage4(int iGame);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValued4(int iGame);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText114(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual GUID __stdcall GetGuid130(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue140(int iGame);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetTexta8(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValued8(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused83();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused87();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused90();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused93();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused96();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused98();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused99();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbd();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValuedc(int iGame);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValuee0(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValued0(int iGame);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedca();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcc();
    // src: GUESS (confidence: low)
    virtual IdList_007b2210* __stdcall GetPackages(int iGame);
};
// src: GUESS (confidence: low)
struct SettingsRef_007afab0
{
    // src: GUESS (confidence: low)
    __forceinline ~SettingsRef_007afab0() { if (m_p) m_p->Release(); }

    Settings_007afab0* m_p;
};
// src: GUESS (confidence: low)
struct SettingsOwner_007afab0
{
    // src: GUESS (confidence: low)
    __forceinline SettingsOwner_007afab0(SettingsRef_007afab0& kOther)
    {
        m_p = kOther.m_p;
        kOther.m_p = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~SettingsOwner_007afab0() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Settings_007afab0* operator->() const { return m_p; }

    Settings_007afab0* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SettingsRef_007afab0 CreateSettings_007afab0();

// src: GUESS (confidence: low)
typedef std::list<GUID> Ids_007b2210;
// src: LIB
template <>
__forceinline void Ids_007b2210::_Tidy()
{
    clear();
    this->_Alnod.deallocate(_Myhead, 1);
    _Myhead = 0;
}
// src: LIB
template <>
__forceinline void Ids_007b2210::_Insert(const_iterator itWhere, const GUID& kId)
{
    _Nodeptr pWhere = itWhere._Mynode();
    _Nodeptr pNew = _Buynode(pWhere, _Prevnode(pWhere), kId);
    _Incsize(1);
    _Prevnode(pWhere) = pNew;
    _Nextnode(_Prevnode(pNew)) = pNew;
}
// src: LIB
template <>
__forceinline void Ids_007b2210::push_back(const GUID& kId)
{
    _Insert(end(), kId);
}

// The same class as in f_007afab0.cpp, with the list of packages at its end.
// src: GUESS (confidence: low)
class Setup_007afab0
{
public:
    // src: GUESS (confidence: low) [0x007b2210]
    void Load(int iGame);

    std::string m_strName;
    std::string m_str1c;
    std::string m_str38;
    std::string m_str54;
    std::string m_str70;
    std::string m_str8c;
    std::string m_stra8;
    int m_ic4;
    int m_ic8;
    int m_iGame;           // +0x0cc
    int m_id0;
    int m_id4;
    int m_id8;
    int m_idc;
    int m_ie0;
    bool m_be4;
    bool m_be5;
    bool m_be6;
    bool m_be7;
    std::string m_stre8;
    GUID m_kGuid104;
    std::string m_str114;
    GUID m_kGuid130;
    int m_i140;
    Ids_007b2210 m_kPackages;  // +0x144
};

void Setup_007afab0::Load(int iGame)
{
    SettingsOwner_007afab0 pSettings(CreateSettings_007afab0());
    m_iGame = iGame;
    m_strName = pSettings->GetName(iGame);
    m_str1c = pSettings->GetText1c(iGame);
    m_str38 = pSettings->GetText38(iGame);
    m_str54 = pSettings->GetText54(iGame);
    m_str70 = pSettings->GetText70(iGame);
    m_str8c = pSettings->GetText8c(iGame);
    m_stra8 = pSettings->GetTexta8(iGame);
    m_be4 = pSettings->GetFlage4(iGame);
    m_ic4 = pSettings->GetValuec4(iGame);
    m_ic8 = pSettings->GetValuec8(iGame);
    m_id0 = pSettings->GetValued0(iGame);
    m_id4 = pSettings->GetValued4(iGame);
    m_id8 = pSettings->GetValued8(iGame);
    m_idc = pSettings->GetValuedc(iGame);
    m_ie0 = pSettings->GetValuee0(iGame);
    m_be5 = pSettings->GetFlage5(iGame);
    m_be6 = pSettings->GetFlage6(iGame);
    m_be7 = pSettings->GetFlage7(iGame);
    m_stre8 = pSettings->GetTexte8(iGame);
    m_kGuid104 = pSettings->GetGuid104(iGame);
    m_str114 = pSettings->GetText114(iGame);
    m_kGuid130 = pSettings->GetGuid130(iGame);
    m_i140 = pSettings->GetValue140(iGame);

    Ids_007b2210 kPackages;
    IdList_007b2210* pPackages = pSettings->GetPackages(iGame);
    bool bMore = true;
    while (bMore)
    {
        bMore = pPackages && pPackages->MoveNext();
        if (bMore)
        {
            IdItem_007b2210* pObject = pPackages->GetCurrent();
            if (pObject)
            {
                IdItem_007b2210* pItem = (IdItem_007b2210*)pObject->QueryInterface(g_kIdItem_009ac52c);
                pObject->Release();
                if (pItem)
                {
                    kPackages.push_back(pItem->GetId());
                    pItem->Release();
                }
            }
        }
    }
    m_kPackages = kPackages;
    if (pPackages)
        pPackages->Release();
}
