// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lua function of the Modding table: loads the packages of the running game again, without any mod.
#include <list>

// The identity of an interface.
// src: GUESS (confidence: low)
struct InterfaceId_007cbdc0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0099be34]
extern const InterfaceId_007cbdc0 g_kPackageId_00769520;

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListItem_00769520
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_00769520> List_005cd6b0;
// Built in files of their own.
// src: LIB [0x006237d0]
template <> List_005cd6b0::list();
// src: LIB [0x00495980]
template <> List_005cd6b0::~list();
// src: LIB [0x005cd6b0]
template <> void List_005cd6b0::_Incsize(size_type);
// src: LIB
template <> __forceinline void List_005cd6b0::_Insert(const_iterator itWhere, const ListItem_00769520& kValue)
{
    _Nodeptr pkWhere = itWhere._Mynode();
    _Nodeptr pkNew = _Buynode(pkWhere, _Prevnode(pkWhere), kValue);
    _Incsize(1);
    _Prevnode(pkWhere) = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: LIB
template <> __forceinline void List_005cd6b0::push_back(const ListItem_00769520& kValue)
{
    _Insert(end(), kValue);
}
// src: GUESS (confidence: low)
class Package_00769520
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual ListItem_007b0750 __stdcall GetId();
};
// src: GUESS (confidence: low)
class Item_00769520
{
public:
    // src: GUESS (confidence: low)
    virtual Package_00769520* __stdcall GetInterface(InterfaceId_007cbdc0 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Packages_00769520
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasNext();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual Item_00769520* __stdcall GetNext();
};
// src: GUESS (confidence: low)
class PreGame_00769520
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetText044(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetPackages();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasPackage(int iPlayer, const ListItem_007b0750& kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0c4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0c8(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetText100(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused160();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText1d0(int iPlayer, const void* pvText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall AddPackage(const ListItem_007b0750& kId, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue210(int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused224();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused228();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused234();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused238();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused240();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText244(int iPlayer, const void* pvText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused248();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused250();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused254();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused258();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused260();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused264();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused268();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused270();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused274();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused278();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused280();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused284();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused288();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused290();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused294();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused298();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused308();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused310();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused314();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused318();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused320();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused324();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused328();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32c();
    // src: GUESS (confidence: low)
    virtual Packages_00769520* __stdcall GetOwnPackages();
    // src: GUESS (confidence: low)
    virtual Packages_00769520* __stdcall GetPackages(int iPlayer);
};
// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
class Lent_00769520
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_00769520()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
class Handle_00769520
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_00769520(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_00769520(const Lent_00769520<T>& k) : m_pk(const_cast<Lent_00769520<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00769520()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_00769520<PreGame_00769520> GetPreGame_00769520();

// src: GUESS (confidence: low)
static __forceinline bool HasMore(Packages_00769520* pk)
{
    return pk && pk->HasNext();
}

// src: GUESS (confidence: low)
struct ModId_00769520
{
    int m_ai[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModList_00769520
{
public:
    // src: LIB
    struct Node
    {
        Node* m_pkNext;      // src: LIB
        Node* m_pkPrevious;  // src: LIB
        ModId_00769520 m_kValue;  // src: LIB
    };
    // src: LIB
    __forceinline ModList_00769520() : m_pkHead(MakeHead()), m_uiSize(0) {}
    // src: LIB [0x00409860]
    ~ModList_00769520();
    // src: LIB
    static __forceinline Node* MakeHead()
    {
        Node* pkNode = (Node*)operator new(sizeof(Node));
        new ((void*)&pkNode->m_pkNext) Node*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node*(pkNode);
        return pkNode;
    }

    int m_i00;        // src: LIB
    Node* m_pkHead;   // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: GUESS (confidence: low)
class Mods_00769520
{
public:
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Search(List_005cd6b0* pkKeys, ModList_00769520* pkResults, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
struct EngineOwner_00769520
{
    char m_ac000[0xabc];  // src: GUESS (confidence: low)
    Mods_00769520 m_kMods;  // +0xabc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00769520* g_pkEngineOwner_00769520;
// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x00769520]
int __cdecl Lua_Func_00769520(lua_State*)
{
    Mods_00769520& kMods = g_pkEngineOwner_00769520->m_kMods;
    List_005cd6b0 kPackages;
    {
        Handle_00769520<Packages_00769520> kOwnPackages(GetPreGame_00769520()->GetOwnPackages());
        while (HasMore(kOwnPackages.m_pk))
        {
            Item_00769520* pkItem = kOwnPackages->GetNext();
            if (pkItem != 0)
            {
                Package_00769520* pkPackage = pkItem->GetInterface(g_kPackageId_00769520);
                pkItem->Release();
                if (pkPackage != 0)
                {
                    kPackages.push_back((const ListItem_00769520&)pkPackage->GetId());
                    pkPackage->Release();
                }
            }
        }
    }
    ModList_00769520 kResults;
    kMods.Search(&kPackages, &kResults, 1, 0);
    return 0;
}
