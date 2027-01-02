// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: __declspec(noalias) on the list's _Incsize and a push_back written out as __forceinline: both stand for what the
// c5d-review: linker of the original knew or decided; the code doesn't fit without them.
// The message that tells everybody a player's settings: fills itself from the pre-game.
#include <list>
#include <string>

// The identity of an interface.
// src: GUESS (confidence: low)
struct InterfaceId_007cbdc0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009bfdf8]
extern const InterfaceId_007cbdc0 g_kPackageId_007ce000;

// src: GUESS (confidence: low) [0x009bfe38]
extern const InterfaceId_007cbdc0 g_kExtrasId_007cfbf0;
// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_007b0750> List_007b0750;
// Built in files of their own.
// src: LIB [0x005cd6b0]
template <> __declspec(noalias) void List_007b0750::_Incsize(size_type);
// src: LIB [0x007b1880]
template <> template <> void List_007b0750::_Assign<List_007b0750::const_iterator>(List_007b0750::const_iterator,
    List_007b0750::const_iterator, std::input_iterator_tag);
// src: LIB
template <> __forceinline void List_007b0750::push_back(const ListItem_007b0750& kValue)
{
    _Nodeptr& rpkLast = _Prevnode(_Myhead);
    const _Nodeptr pkPrevious = rpkLast;
    const _Nodeptr pkNew = _Alnod.allocate(1);
    _Alptr.construct(&_Nextnode(pkNew), _Myhead);
    _Alptr.construct(&_Prevnode(pkNew), pkPrevious);
    _Alval.construct(&_Myval(pkNew), kValue);
    _Incsize(1);
    rpkLast = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: GUESS (confidence: low)
class Package_007ce000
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
class Item_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual Package_007ce000* __stdcall GetInterface(InterfaceId_007cbdc0 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Packages_007ce000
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
    virtual Item_007ce000* __stdcall GetNext();
};
// src: GUESS (confidence: low)
struct Id_007ce000
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Extras_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused004();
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
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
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
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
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
    virtual void __stdcall Unused100();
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
    virtual void __stdcall Unused1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e4();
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
    virtual void __stdcall Unused210();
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
    virtual void __stdcall Unused244();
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
    virtual void __stdcall Unused330();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused334();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused338();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused340();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag344(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused348();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag34c(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused350();
    // src: GUESS (confidence: low)
    virtual const std::string& __stdcall GetText354(int iPlayer);
};
// src: GUESS (confidence: low)
class PreGame_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual Extras_007ce000* __stdcall GetInterface(InterfaceId_007cbdc0 kId);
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
    virtual std::string __stdcall GetText024(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText02c(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue034(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText038(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText03c(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText044(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual Id_007ce000 __stdcall GetId04c(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText064(int iPlayer);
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
    virtual int __stdcall GetValue0b0(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0d0(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0dc(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0e4(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0f0(int iPlayer);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0f4(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText0f8(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText100(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual Id_007ce000 __stdcall GetId108(int iPlayer);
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
    virtual int __stdcall GetValue148(int iPlayer);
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
    virtual void __stdcall Unused1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e4();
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
    virtual void __stdcall Unused210();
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
    virtual void __stdcall Unused244();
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
    virtual int __stdcall GetValue2f8(int iPlayer);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue2fc(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue308(int iPlayer);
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
    virtual void __stdcall Unused330();
    // src: GUESS (confidence: low)
    virtual Packages_007ce000* __stdcall GetPackages(int iPlayer);
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_007ce000
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_007ce000()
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
template <class T>
// src: GUESS (confidence: low)
class Handle_007ce000
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007ce000(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_007ce000(const Lent_007ce000<T>& k) : m_pk(const_cast<Lent_007ce000<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007ce000()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_007ce000<PreGame_007ce000> GetPreGame_007ce000();

// src: GUESS (confidence: low)
static __forceinline bool HasMore(Packages_007ce000* pk)
{
    return pk && pk->HasNext();
}
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    bool m_b2c;
};

// src: GUESS (confidence: low)
class FlaggedMessage_00422ed0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00422ed0(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};

// src: GUESS (confidence: low) [0x009c0938]
class SettingsMessage_007ce000 : public FlaggedMessage_00422ed0
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    SettingsMessage_007ce000(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    std::string m_str030;  // src: GUESS (confidence: low)
    std::string m_str04c;  // src: GUESS (confidence: low)
    std::string m_str068;  // src: GUESS (confidence: low)
    std::string m_str084;  // src: GUESS (confidence: low)
    std::string m_str0a0;  // src: GUESS (confidence: low)
    std::string m_str0bc;  // src: GUESS (confidence: low)
    int m_i0d8;  // src: GUESS (confidence: low)
    int m_i0dc;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_i0e4;  // src: GUESS (confidence: low)
    int m_i0e8;  // src: GUESS (confidence: low)
    int m_i0ec;  // src: GUESS (confidence: low)
    int m_i0f0;  // src: GUESS (confidence: low)
    int m_i0f4;  // src: GUESS (confidence: low)
    bool m_b0f8;  // src: GUESS (confidence: low)
    bool m_b0f9;  // src: GUESS (confidence: low)
    bool m_b0fa;  // src: GUESS (confidence: low)
    bool m_b0fb;  // src: GUESS (confidence: low)
    bool m_b0fc;  // src: GUESS (confidence: low)
    bool m_b0fd;  // src: GUESS (confidence: low)
    std::string m_str100;  // src: GUESS (confidence: low)
    std::string m_str11c;  // src: GUESS (confidence: low)
    Id_007ce000 m_kId138;  // src: GUESS (confidence: low)
    std::string m_str148;  // src: GUESS (confidence: low)
    Id_007ce000 m_kId164;  // src: GUESS (confidence: low)
    List_007b0750 m_kPackages;  // src: GUESS (confidence: low)
};

SettingsMessage_007ce000::SettingsMessage_007ce000(int iPlayer)
    : FlaggedMessage_00422ed0(0x15),
      m_str030(GetPreGame_007ce000()->GetText0f8(iPlayer)),
      m_str04c(GetPreGame_007ce000()->GetText02c(iPlayer)),
      m_str068(GetPreGame_007ce000()->GetText03c(iPlayer)),
      m_str084(GetPreGame_007ce000()->GetText024(iPlayer)),
      m_str0a0(GetPreGame_007ce000()->GetText038(iPlayer)),
      m_str0bc(GetPreGame_007ce000()->GetText064(iPlayer)),
      m_i0d8(GetPreGame_007ce000()->GetValue0b0(iPlayer)),
      m_i0dc(GetPreGame_007ce000()->GetValue034(iPlayer)),
      m_iPlayer(iPlayer),
      m_i0e4(GetPreGame_007ce000()->GetValue308(iPlayer)),
      m_i0e8(GetPreGame_007ce000()->GetValue0f4(iPlayer)),
      m_i0ec(GetPreGame_007ce000()->GetValue148(iPlayer)),
      m_i0f0(GetPreGame_007ce000()->GetValue2f8(iPlayer)),
      m_i0f4(GetPreGame_007ce000()->GetValue2fc(iPlayer)),
      m_b0f8(GetPreGame_007ce000()->IsFlag0f0(iPlayer)),
      m_b0f9(GetPreGame_007ce000()->IsFlag0dc(iPlayer)),
      m_b0fa(GetPreGame_007ce000()->IsFlag0d0(iPlayer)),
      m_b0fb(GetPreGame_007ce000()->IsFlag0e4(iPlayer))
{
    m_str11c = GetPreGame_007ce000()->GetText044(iPlayer);
    m_kId138 = GetPreGame_007ce000()->GetId04c(iPlayer);
    m_str148 = GetPreGame_007ce000()->GetText100(iPlayer);
    m_kId164 = GetPreGame_007ce000()->GetId108(iPlayer);
    Handle_007ce000<PreGame_007ce000> kPreGame(GetPreGame_007ce000());
    Extras_007ce000* pkExtras = kPreGame->GetInterface(g_kExtrasId_007cfbf0);
    if (pkExtras)
    {
        m_b0fc = pkExtras->IsFlag344(iPlayer);
        m_b0fd = pkExtras->IsFlag34c(iPlayer);
        m_str100 = pkExtras->GetText354(iPlayer);
    }
    {
        List_007b0750 kIds;
        Handle_007ce000<Packages_007ce000> kPackages(GetPreGame_007ce000()->GetPackages(iPlayer));
        while (HasMore(kPackages.m_pk))
        {
            Item_007ce000* pkItem = kPackages->GetNext();
            if (pkItem != 0)
            {
                Package_007ce000* pkPackage = pkItem->GetInterface(g_kPackageId_007ce000);
                pkItem->Release();
                if (pkPackage != 0)
                {
                    kIds.push_back(pkPackage->GetId());
                    pkPackage->Release();
                }
            }
        }
        m_kPackages = kIds;
    }
}
