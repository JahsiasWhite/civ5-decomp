// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Sends the turn reminder: an e-mail to every waiting player that has an address, with a link that starts the game or
// joins it again.
#include <string>
#include <vector>
#include "GameHandle_0042c640.h"

namespace Localization
{
    // src: SDK
    class __declspec(dllimport) String
    {
    public:
        // src: SDK
        String();
        // src: SDK
        String(const String& kOther);
        // src: SDK
        virtual ~String();
        // src: SDK
        String& operator=(const String& kOther);
        // src: SDK
        const char* toUTF8();
        // src: SDK
        bool PushArgument(const char* szText);
        // src: SDK
        bool PushArgument(int iValue);

    private:
        char m_ac04[0x4c];  // src: GUESS (confidence: low)
    };
    // src: SDK
    __declspec(dllimport) String Lookup(const char* szKey);
}
// src: GUESS (confidence: low) [0x007d3a20]
Localization::String* PushLocalizationStringArg(Localization::String* text, const std::string& value);

// src: GUESS (confidence: low)
class Text_007d5c40 : public std::string
{
public:
    // src: GUESS (confidence: medium) [0x006c8f80]
    bool IsEmptyOrNull() const;
};
// src: GUESS (confidence: low)
__forceinline bool HasText_007d5c40(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return !(strText.*pfnEmpty)() && strText.c_str() != 0;
}
// src: GUESS (confidence: low)
struct StringWrap_00493040 : public std::string
{
    // src: GUESS (confidence: low) [0x00493040]
    StringWrap_00493040& Set_00493040(const char* s);
    // src: GUESS (confidence: low) [0x004e8fa0]
    void Format_004e8fa0(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0() { Release(); }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class Interface_007d6ee0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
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
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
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
    virtual void __stdcall Unused19();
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
    virtual void __stdcall Unused2c();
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
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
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
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4f();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetPlayerName(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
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
    virtual void __stdcall Unusedbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc2();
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
    virtual void __stdcall Unusedcd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedce();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedcf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd2();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsWaiting(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedd4();
    // src: GUESS (confidence: low)
    virtual const Text_007d5c40& __stdcall GetAddress(int iPlayer);
};
// src: GUESS (confidence: low)
class PreGame_007d6ee0
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall Query(Guid_007d2c70 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
struct Handle_007d6ee0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007d6ee0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline PreGame_007d6ee0* Detach()
    {
        PreGame_007d6ee0* p = m_p;
        m_p = 0;
        return p;
    }

    PreGame_007d6ee0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_007d6ee0 CreateHandle_007d6ee0();
// src: GUESS (confidence: low) [0x009c1850]
extern const Guid_007d2c70 g_kGuid_009c1850;
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_007d6ee0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_007d6ee0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007d6ee0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Session_007d4b10
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual bool IsLocal();
    // src: GUESS (confidence: low)
    virtual int GetKind();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual Lobby_007d4b10* GetLobby();
};
// The id of a player or of a lobby.
// src: GUESS (confidence: low)
struct LobbyId_007d4c80
{
    unsigned __int64 m_ullId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Room_007d4c80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual SaveString_007975e0 GetName();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual LobbyId_007d4c80 GetId();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual unsigned int GetIpAddress();

    int m_i04;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492fc0]
    unsigned int GetAppId();
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// The player's settings for sending e-mails.
// src: GUESS (confidence: low)
struct MailSettings_00b4f66c
{
    std::string m_strFrom;  // src: GUESS (confidence: low)
    std::string m_strServer;  // src: GUESS (confidence: low)
    unsigned short m_usPort;  // src: GUESS (confidence: low)
    Text_007d5c40 m_strUser;  // src: GUESS (confidence: low)
    Text_007d5c40 m_strPassword;  // src: GUESS (confidence: low)
    bool m_bSecure;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4f66c]
extern MailSettings_00b4f66c g_kMailSettings_00b4f66c;

// src: GUESS (confidence: low)
class Entry_004d9070
{
public:
    // src: GUESS (confidence: low) [0x007dc420]
    void Set(const char* name, short id, bool flag);
};
// src: GUESS (confidence: low)
class StringHolder_00527cc0
{
public:
    // src: GUESS (confidence: low) [0x007dc400]
    void SetStringe8(const char* szText);
};
// src: GUESS (confidence: low)
class StringHolder_00714580
{
public:
    // src: GUESS (confidence: low) [0x007dc410]
    void SetString104(const char* szText);
};
// src: GUESS (confidence: low)
class StringHolder_0064d840
{
public:
    // src: GUESS (confidence: low) [0x007dc3f0]
    void SetString58(const char* szText);
};
// src: GUESS (confidence: low)
class StringHolder_00525ac0
{
public:
    // src: GUESS (confidence: low) [0x007dc3d0]
    void SetString20(const char* szText);
};
// src: GUESS (confidence: low)
class StringHolder_006b10c0
{
public:
    // src: GUESS (confidence: low) [0x007dc3e0]
    void SetString3c(const char* szText);
};
// Sends an e-mail.
// src: GUESS (confidence: low)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: low) [0x007e0280]
    Mail_007e0280();
    // src: GUESS (confidence: low) [0x007e04d0]
    virtual ~Mail_007e0280();
    // src: GUESS (confidence: low) [0x007e07f0]
    void AddHiddenRecipient_007e07f0(const char* szAddress, const char* szName);
    // src: GUESS (confidence: low) [0x007e0750]
    void AddRecipient_007e0750(const char* szAddress, const char* szName);
    // src: GUESS (confidence: low) [0x007e0670]
    void AddText_007e0670(const char* szText);
    // src: GUESS (confidence: low) [0x007df7f0]
    void Send_007df7f0();

    // src: GUESS (confidence: low)
    __forceinline void AddWaiting(const std::string& strAddress,
                                  const char* szName) { AddHiddenRecipient_007e07f0(strAddress.c_str(), szName); }

    char m_ac004[0x1a0];  // src: GUESS (confidence: low)
    bool m_bLogin;  // +0x1a4, src: GUESS (confidence: low)
    int m_iSecurity;  // +0x1a8, src: GUESS (confidence: low)
    int m_ai1ac[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_007d4b10
{
public:
    // src: GUESS (confidence: low) [0x007d4c80]
    void Update_007d4c80();

    Session_007d4b10* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Room_007d4c80* m_pRoom;  // src: GUESS (confidence: low)
    char m_ac000c[0x128];  // src: GUESS (confidence: low)
    std::vector<int> m_aiWaiting;  // +0x134, src: GUESS (confidence: low)
};

// The text's name, which the game has twice.
// src: EXE [0x009c1590]
extern const char g_szText_009c1590[];  // "TXT_KEY_TURN_REMINDER_EMAIL_STEAM_LINK"
// src: EXE [0x009c15e0]
extern const char g_szText_009c15e0[];  // "TXT_KEY_TURN_REMINDER_EMAIL_STEAM_LINK"

void Host_007d4b10::Update_007d4c80()
{
    Holder_007d6ee0<GameObject_0042c640> pGame(CreateHandle_0042c640().Detach());
    Holder_007d6ee0<PreGame_007d6ee0> pPreGame(CreateHandle_007d6ee0().Detach());
    Interface_007d6ee0* pInterface = static_cast<Interface_007d6ee0*>(pPreGame->Query(g_kGuid_009c1850));
    if (m_pSession == 0 ||
        (!m_pSession->IsLocal() && (m_pSession->GetLobby() == 0 || !m_pSession->GetLobby()->IsReady())) || pInterface == 0)
        return;
    if (HasText_007d5c40(g_kMailSettings_00b4f66c.m_strServer) && HasText_007d5c40(g_kMailSettings_00b4f66c.m_strFrom) &&
        !g_kMailSettings_00b4f66c.m_strUser.IsEmptyOrNull() && !g_kMailSettings_00b4f66c.m_strPassword.IsEmptyOrNull())
    {
        Mail_007e0280 kMail;
        ((Entry_004d9070&)kMail).Set(g_kMailSettings_00b4f66c.m_strServer.c_str(), g_kMailSettings_00b4f66c.m_usPort,
                                     true);
        if (g_kMailSettings_00b4f66c.m_bSecure)
            kMail.m_iSecurity = 1;
        ((StringHolder_00527cc0&)kMail).SetStringe8(g_kMailSettings_00b4f66c.m_strUser.c_str());
        ((StringHolder_00714580&)kMail).SetString104(g_kMailSettings_00b4f66c.m_strPassword.c_str());
        kMail.m_bLogin = true;

        StringWrap_00493040 strGame;
        if (m_pRoom != 0)
            strGame.Set_00493040(m_pRoom->GetName().m_pszData);
        Localization::String kSubject = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_SUBJECT");
        PushLocalizationStringArg(&kSubject, strGame);
        kSubject.PushArgument(pGame->GetValue14());
        ((StringHolder_0064d840&)kMail).SetString58(kSubject.toUTF8());

        bool bAnybody = false;
        for (std::vector<int>::iterator it = m_aiWaiting.begin(); it != m_aiWaiting.end(); ++it)
        {
            const int iPlayer = *it;
            if (pInterface->IsWaiting(iPlayer) && !pInterface->GetAddress(iPlayer).IsEmptyOrNull())
            {
                bAnybody = true;
                kMail.AddWaiting(pInterface->GetAddress(iPlayer), pInterface->GetPlayerName(iPlayer).c_str());
            }
        }

        ((StringHolder_00525ac0&)kMail).SetString20(g_kMailSettings_00b4f66c.m_strFrom.c_str());
        Localization::String kRecipient = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_GENERIC_RECIPENT");
        const char* szFrom = g_kMailSettings_00b4f66c.m_strFrom.c_str();
        kMail.AddRecipient_007e0750(szFrom, kRecipient.toUTF8());
        Localization::String kSender = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_SENDER");
        ((StringHolder_006b10c0&)kMail).SetString3c(kSender.toUTF8());

        Localization::String kHeader = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_BODY_HEADER");
        kHeader.PushArgument(strGame.c_str());
        StringWrap_00493040 strBody;
        strBody.Set_00493040(kHeader.toUTF8());

        const unsigned int uiApp = g_pEngineOwner_0076c1c0->GetAppId();
        StringWrap_00493040 strLink;
        Localization::String kLink;
        if (m_pSession->GetKind() == 2 && m_pRoom != 0)
        {
            Room_007d4c80* pRoom = m_pRoom;
            if (pRoom->m_iKind == 3)
            {
                const unsigned int uiAddress = pRoom->GetIpAddress();
                SaveString_007975e0 strAddress;
                strAddress.Format("%u.%u.%u.%u", uiAddress >> 24, (uiAddress >> 16) & 0xff, (uiAddress >> 8) & 0xff,
                    uiAddress & 0xff);
                strLink.Format_004e8fa0("steam://run/%u/q/%%2Bconnect%%20%s", uiApp, strAddress.m_pszData);
                kLink = Localization::Lookup(g_szText_009c1590);
                PushLocalizationStringArg(&kLink, strLink);
            }
            else
            {
                strLink.Format_004e8fa0("steam://run/%u/q/%%2Bconnect%%20%llu", uiApp, m_pRoom->GetId().m_ullId);
                kLink = Localization::Lookup(g_szText_009c15e0);
                PushLocalizationStringArg(&kLink, strLink);
            }
        }
        else
        {
            strLink.Format_004e8fa0("steam://run/%u/", uiApp);
            kLink = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_START_CIV5");
            kLink.PushArgument(strLink.c_str());
        }
        strBody += kLink.toUTF8();

        Localization::String kManual = Localization::Lookup("TXT_KEY_TURN_REMINDER_EMAIL_MANUAL_LINK");
        kManual.PushArgument(strLink.c_str());
        strBody += kManual.toUTF8();
        kMail.AddText_007e0670(strBody.c_str());
        if (bAnybody)
            kMail.Send_007df7f0();
    }
}
