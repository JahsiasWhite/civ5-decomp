// c5d-cflags: -/GL -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the
// game calls the import
// The message that carries all the options of a player: every machine puts them into the settings of the game that is
// set up, or, when they come from somebody who may not set them, the host answers with the ones that hold.
#include <windows.h>
#include <string>
#include <list>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Source_007afab0;
// src: GUESS (confidence: low)
class Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x00664ec0]
    static void* operator new(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x006c6900]
    static void operator delete(void* pvBlock);
    // src: GUESS (confidence: low) [0x006c6e80]
    Data_007afab0(const Source_007afab0& kIds);
    // src: GUESS (confidence: low) [0x006c6c80]
    ~Data_007afab0();
    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Setup_007cfbf0
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall QueryInterface(GUID kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsLoading();
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName(int iPlayer);
    virtual void __stdcall V3f();  // src: GUESS (confidence: low)
    virtual void __stdcall V40();  // src: GUESS (confidence: low)
    virtual void __stdcall V41();  // src: GUESS (confidence: low)
    virtual void __stdcall V42();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetSaveName();
    virtual void __stdcall V44();  // src: GUESS (confidence: low)
    virtual void __stdcall V45();  // src: GUESS (confidence: low)
    virtual void __stdcall V46();  // src: GUESS (confidence: low)
    virtual void __stdcall V47();  // src: GUESS (confidence: low)
    virtual void __stdcall V48();  // src: GUESS (confidence: low)
    virtual void __stdcall V49();  // src: GUESS (confidence: low)
    virtual void __stdcall V4a();  // src: GUESS (confidence: low)
    virtual void __stdcall V4b();  // src: GUESS (confidence: low)
    virtual void __stdcall V4c();  // src: GUESS (confidence: low)
    virtual void __stdcall V4d();  // src: GUESS (confidence: low)
    virtual void __stdcall V4e();  // src: GUESS (confidence: low)
    virtual void __stdcall V4f();  // src: GUESS (confidence: low)
    virtual void __stdcall V50();  // src: GUESS (confidence: low)
    virtual void __stdcall V51();  // src: GUESS (confidence: low)
    virtual void __stdcall V52();  // src: GUESS (confidence: low)
    virtual void __stdcall V53();  // src: GUESS (confidence: low)
    virtual void __stdcall V54();  // src: GUESS (confidence: low)
    virtual void __stdcall V55();  // src: GUESS (confidence: low)
    virtual void __stdcall V56();  // src: GUESS (confidence: low)
    virtual void __stdcall V57();  // src: GUESS (confidence: low)
    virtual void __stdcall V58();  // src: GUESS (confidence: low)
    virtual void __stdcall V59();  // src: GUESS (confidence: low)
    virtual void __stdcall V5a();  // src: GUESS (confidence: low)
    virtual void __stdcall V5b();  // src: GUESS (confidence: low)
    virtual void __stdcall V5c();  // src: GUESS (confidence: low)
    virtual void __stdcall V5d();  // src: GUESS (confidence: low)
    virtual void __stdcall V5e();  // src: GUESS (confidence: low)
    virtual void __stdcall V5f();  // src: GUESS (confidence: low)
    virtual void __stdcall V60();  // src: GUESS (confidence: low)
    virtual void __stdcall V61();  // src: GUESS (confidence: low)
    virtual void __stdcall V62();  // src: GUESS (confidence: low)
    virtual void __stdcall V63();  // src: GUESS (confidence: low)
    virtual void __stdcall V64();  // src: GUESS (confidence: low)
    virtual void __stdcall V65();  // src: GUESS (confidence: low)
    virtual void __stdcall V66();  // src: GUESS (confidence: low)
    virtual void __stdcall V67();  // src: GUESS (confidence: low)
    virtual void __stdcall V68();  // src: GUESS (confidence: low)
    virtual void __stdcall V69();  // src: GUESS (confidence: low)
    virtual void __stdcall V6a();  // src: GUESS (confidence: low)
    virtual void __stdcall V6b();  // src: GUESS (confidence: low)
    virtual void __stdcall V6c();  // src: GUESS (confidence: low)
    virtual void __stdcall V6d();  // src: GUESS (confidence: low)
    virtual void __stdcall V6e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue111(int iPlayer, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText112(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText113(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText114(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText115(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText116(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetId117(int iPlayer, const GUID& kId);
    virtual void __stdcall V76();  // src: GUESS (confidence: low)
    virtual void __stdcall V77();  // src: GUESS (confidence: low)
    virtual void __stdcall V78();  // src: GUESS (confidence: low)
    virtual void __stdcall V79();  // src: GUESS (confidence: low)
    virtual void __stdcall V7a();  // src: GUESS (confidence: low)
    virtual void __stdcall V7b();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText124(int iPlayer, const std::string& strText);
    virtual void __stdcall V7d();  // src: GUESS (confidence: low)
    virtual void __stdcall V7e();  // src: GUESS (confidence: low)
    virtual void __stdcall V7f();  // src: GUESS (confidence: low)
    virtual void __stdcall V80();  // src: GUESS (confidence: low)
    virtual void __stdcall V81();  // src: GUESS (confidence: low)
    virtual void __stdcall V82();  // src: GUESS (confidence: low)
    virtual void __stdcall V83();  // src: GUESS (confidence: low)
    virtual void __stdcall V84();  // src: GUESS (confidence: low)
    virtual void __stdcall V85();  // src: GUESS (confidence: low)
    virtual void __stdcall V86();  // src: GUESS (confidence: low)
    virtual void __stdcall V87();  // src: GUESS (confidence: low)
    virtual void __stdcall V88();  // src: GUESS (confidence: low)
    virtual void __stdcall V89();  // src: GUESS (confidence: low)
    virtual void __stdcall V8a();  // src: GUESS (confidence: low)
    virtual void __stdcall V8b();  // src: GUESS (confidence: low)
    virtual void __stdcall V8c();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue141(int iPlayer, int iValue);
    virtual void __stdcall V8e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue143(int iPlayer, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetName(int iPlayer, const std::string& strName);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText145(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetId146(int iPlayer, const GUID& kId);
    virtual void __stdcall V93();  // src: GUESS (confidence: low)
    virtual void __stdcall V94();  // src: GUESS (confidence: low)
    virtual void __stdcall V95();  // src: GUESS (confidence: low)
    virtual void __stdcall V96();  // src: GUESS (confidence: low)
    virtual void __stdcall V97();  // src: GUESS (confidence: low)
    virtual void __stdcall V98();  // src: GUESS (confidence: low)
    virtual void __stdcall V99();  // src: GUESS (confidence: low)
    virtual void __stdcall V9a();  // src: GUESS (confidence: low)
    virtual void __stdcall V9b();  // src: GUESS (confidence: low)
    virtual void __stdcall V9c();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag157(int iPlayer, bool bValue);
    virtual void __stdcall V9e();  // src: GUESS (confidence: low)
    virtual void __stdcall V9f();  // src: GUESS (confidence: low)
    virtual void __stdcall Va0();  // src: GUESS (confidence: low)
    virtual void __stdcall Va1();  // src: GUESS (confidence: low)
    virtual void __stdcall Va2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag163(int iPlayer, bool bValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue164(int iPlayer, int iValue);
    virtual void __stdcall Va5();  // src: GUESS (confidence: low)
    virtual void __stdcall Va6();  // src: GUESS (confidence: low)
    virtual void __stdcall Va7();  // src: GUESS (confidence: low)
    virtual void __stdcall Va8();  // src: GUESS (confidence: low)
    virtual void __stdcall Va9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vaa();  // src: GUESS (confidence: low)
    virtual void __stdcall Vab();  // src: GUESS (confidence: low)
    virtual void __stdcall Vac();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetReady(int iPlayer, bool bReady);
    virtual void __stdcall Vae();  // src: GUESS (confidence: low)
    virtual void __stdcall Vaf();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue176(int iPlayer, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue177(int iPlayer, int iValue);
    virtual void __stdcall Vb2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue179(int iPlayer, int iValue);
    virtual void __stdcall Vb4();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb5();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb6();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb7();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb8();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vba();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag187(int iPlayer, bool bValue);
    virtual void __stdcall Vbc();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbd();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbe();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Update(int iPlayer);
    virtual void __stdcall Vc0();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc1();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc2();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc3();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc4();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc5();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc6();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc7();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc8();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vca();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcb();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcc();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcd();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetContent(int iPlayer, Data_007afab0* pkContent);
};
// src: GUESS (confidence: low)
struct SetupHandle_007cfbf0
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007cfbf0()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cfbf0* Detach()
    {
        Setup_007cfbf0* p = m_pSetup;
        m_pSetup = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cfbf0* operator->() const { return m_pSetup; }
    Setup_007cfbf0* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007cfbf0 MakeSetup_007cfbf0();
// src: GUESS (confidence: low)
struct SetupRef_007cfbf0
{
    // src: GUESS (confidence: low)
    __forceinline explicit SetupRef_007cfbf0(Setup_007cfbf0* p) : m_pSetup(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~SetupRef_007cfbf0() { m_pSetup->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cfbf0* operator->() const { return m_pSetup; }
    Setup_007cfbf0* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Extra_007cfbf0
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    virtual void __stdcall V3e();  // src: GUESS (confidence: low)
    virtual void __stdcall V3f();  // src: GUESS (confidence: low)
    virtual void __stdcall V40();  // src: GUESS (confidence: low)
    virtual void __stdcall V41();  // src: GUESS (confidence: low)
    virtual void __stdcall V42();  // src: GUESS (confidence: low)
    virtual void __stdcall V43();  // src: GUESS (confidence: low)
    virtual void __stdcall V44();  // src: GUESS (confidence: low)
    virtual void __stdcall V45();  // src: GUESS (confidence: low)
    virtual void __stdcall V46();  // src: GUESS (confidence: low)
    virtual void __stdcall V47();  // src: GUESS (confidence: low)
    virtual void __stdcall V48();  // src: GUESS (confidence: low)
    virtual void __stdcall V49();  // src: GUESS (confidence: low)
    virtual void __stdcall V4a();  // src: GUESS (confidence: low)
    virtual void __stdcall V4b();  // src: GUESS (confidence: low)
    virtual void __stdcall V4c();  // src: GUESS (confidence: low)
    virtual void __stdcall V4d();  // src: GUESS (confidence: low)
    virtual void __stdcall V4e();  // src: GUESS (confidence: low)
    virtual void __stdcall V4f();  // src: GUESS (confidence: low)
    virtual void __stdcall V50();  // src: GUESS (confidence: low)
    virtual void __stdcall V51();  // src: GUESS (confidence: low)
    virtual void __stdcall V52();  // src: GUESS (confidence: low)
    virtual void __stdcall V53();  // src: GUESS (confidence: low)
    virtual void __stdcall V54();  // src: GUESS (confidence: low)
    virtual void __stdcall V55();  // src: GUESS (confidence: low)
    virtual void __stdcall V56();  // src: GUESS (confidence: low)
    virtual void __stdcall V57();  // src: GUESS (confidence: low)
    virtual void __stdcall V58();  // src: GUESS (confidence: low)
    virtual void __stdcall V59();  // src: GUESS (confidence: low)
    virtual void __stdcall V5a();  // src: GUESS (confidence: low)
    virtual void __stdcall V5b();  // src: GUESS (confidence: low)
    virtual void __stdcall V5c();  // src: GUESS (confidence: low)
    virtual void __stdcall V5d();  // src: GUESS (confidence: low)
    virtual void __stdcall V5e();  // src: GUESS (confidence: low)
    virtual void __stdcall V5f();  // src: GUESS (confidence: low)
    virtual void __stdcall V60();  // src: GUESS (confidence: low)
    virtual void __stdcall V61();  // src: GUESS (confidence: low)
    virtual void __stdcall V62();  // src: GUESS (confidence: low)
    virtual void __stdcall V63();  // src: GUESS (confidence: low)
    virtual void __stdcall V64();  // src: GUESS (confidence: low)
    virtual void __stdcall V65();  // src: GUESS (confidence: low)
    virtual void __stdcall V66();  // src: GUESS (confidence: low)
    virtual void __stdcall V67();  // src: GUESS (confidence: low)
    virtual void __stdcall V68();  // src: GUESS (confidence: low)
    virtual void __stdcall V69();  // src: GUESS (confidence: low)
    virtual void __stdcall V6a();  // src: GUESS (confidence: low)
    virtual void __stdcall V6b();  // src: GUESS (confidence: low)
    virtual void __stdcall V6c();  // src: GUESS (confidence: low)
    virtual void __stdcall V6d();  // src: GUESS (confidence: low)
    virtual void __stdcall V6e();  // src: GUESS (confidence: low)
    virtual void __stdcall V6f();  // src: GUESS (confidence: low)
    virtual void __stdcall V70();  // src: GUESS (confidence: low)
    virtual void __stdcall V71();  // src: GUESS (confidence: low)
    virtual void __stdcall V72();  // src: GUESS (confidence: low)
    virtual void __stdcall V73();  // src: GUESS (confidence: low)
    virtual void __stdcall V74();  // src: GUESS (confidence: low)
    virtual void __stdcall V75();  // src: GUESS (confidence: low)
    virtual void __stdcall V76();  // src: GUESS (confidence: low)
    virtual void __stdcall V77();  // src: GUESS (confidence: low)
    virtual void __stdcall V78();  // src: GUESS (confidence: low)
    virtual void __stdcall V79();  // src: GUESS (confidence: low)
    virtual void __stdcall V7a();  // src: GUESS (confidence: low)
    virtual void __stdcall V7b();  // src: GUESS (confidence: low)
    virtual void __stdcall V7c();  // src: GUESS (confidence: low)
    virtual void __stdcall V7d();  // src: GUESS (confidence: low)
    virtual void __stdcall V7e();  // src: GUESS (confidence: low)
    virtual void __stdcall V7f();  // src: GUESS (confidence: low)
    virtual void __stdcall V80();  // src: GUESS (confidence: low)
    virtual void __stdcall V81();  // src: GUESS (confidence: low)
    virtual void __stdcall V82();  // src: GUESS (confidence: low)
    virtual void __stdcall V83();  // src: GUESS (confidence: low)
    virtual void __stdcall V84();  // src: GUESS (confidence: low)
    virtual void __stdcall V85();  // src: GUESS (confidence: low)
    virtual void __stdcall V86();  // src: GUESS (confidence: low)
    virtual void __stdcall V87();  // src: GUESS (confidence: low)
    virtual void __stdcall V88();  // src: GUESS (confidence: low)
    virtual void __stdcall V89();  // src: GUESS (confidence: low)
    virtual void __stdcall V8a();  // src: GUESS (confidence: low)
    virtual void __stdcall V8b();  // src: GUESS (confidence: low)
    virtual void __stdcall V8c();  // src: GUESS (confidence: low)
    virtual void __stdcall V8d();  // src: GUESS (confidence: low)
    virtual void __stdcall V8e();  // src: GUESS (confidence: low)
    virtual void __stdcall V8f();  // src: GUESS (confidence: low)
    virtual void __stdcall V90();  // src: GUESS (confidence: low)
    virtual void __stdcall V91();  // src: GUESS (confidence: low)
    virtual void __stdcall V92();  // src: GUESS (confidence: low)
    virtual void __stdcall V93();  // src: GUESS (confidence: low)
    virtual void __stdcall V94();  // src: GUESS (confidence: low)
    virtual void __stdcall V95();  // src: GUESS (confidence: low)
    virtual void __stdcall V96();  // src: GUESS (confidence: low)
    virtual void __stdcall V97();  // src: GUESS (confidence: low)
    virtual void __stdcall V98();  // src: GUESS (confidence: low)
    virtual void __stdcall V99();  // src: GUESS (confidence: low)
    virtual void __stdcall V9a();  // src: GUESS (confidence: low)
    virtual void __stdcall V9b();  // src: GUESS (confidence: low)
    virtual void __stdcall V9c();  // src: GUESS (confidence: low)
    virtual void __stdcall V9d();  // src: GUESS (confidence: low)
    virtual void __stdcall V9e();  // src: GUESS (confidence: low)
    virtual void __stdcall V9f();  // src: GUESS (confidence: low)
    virtual void __stdcall Va0();  // src: GUESS (confidence: low)
    virtual void __stdcall Va1();  // src: GUESS (confidence: low)
    virtual void __stdcall Va2();  // src: GUESS (confidence: low)
    virtual void __stdcall Va3();  // src: GUESS (confidence: low)
    virtual void __stdcall Va4();  // src: GUESS (confidence: low)
    virtual void __stdcall Va5();  // src: GUESS (confidence: low)
    virtual void __stdcall Va6();  // src: GUESS (confidence: low)
    virtual void __stdcall Va7();  // src: GUESS (confidence: low)
    virtual void __stdcall Va8();  // src: GUESS (confidence: low)
    virtual void __stdcall Va9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vaa();  // src: GUESS (confidence: low)
    virtual void __stdcall Vab();  // src: GUESS (confidence: low)
    virtual void __stdcall Vac();  // src: GUESS (confidence: low)
    virtual void __stdcall Vad();  // src: GUESS (confidence: low)
    virtual void __stdcall Vae();  // src: GUESS (confidence: low)
    virtual void __stdcall Vaf();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb0();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb1();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb2();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb3();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb4();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb5();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb6();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb7();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb8();  // src: GUESS (confidence: low)
    virtual void __stdcall Vb9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vba();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbb();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbc();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbd();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbe();  // src: GUESS (confidence: low)
    virtual void __stdcall Vbf();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc0();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc1();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc2();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc3();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc4();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc5();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc6();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc7();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc8();  // src: GUESS (confidence: low)
    virtual void __stdcall Vc9();  // src: GUESS (confidence: low)
    virtual void __stdcall Vca();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcb();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcc();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcd();  // src: GUESS (confidence: low)
    virtual void __stdcall Vce();  // src: GUESS (confidence: low)
    virtual void __stdcall Vcf();  // src: GUESS (confidence: low)
    virtual void __stdcall Vd0();  // src: GUESS (confidence: low)
    virtual void __stdcall Vd1();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFirst(int iPlayer, bool bValue);
    virtual void __stdcall Vd3();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSecond(int iPlayer, bool bValue);
    virtual void __stdcall Vd5();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText(int iPlayer, const std::string& strText);
};
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();
    int m_ai04[0x5f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetMessage_007bfc50
{
public:
    // src: GUESS (confidence: low) [0x007bfc50]
    NetMessage_007bfc50(int iPlayer, bool bReady);
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_ai04[0xd];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_007cfbf0
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V0a();  // src: GUESS (confidence: low)
    virtual void V0b();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V0d();  // src: GUESS (confidence: low)
    virtual void V0e();  // src: GUESS (confidence: low)
    virtual void V0f();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Send(const Settings_004adc70* pkMessage, int iTo, int iReliable);
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
    // src: GUESS (confidence: low) [0x007d3830]
    void SetAutoStart(bool bStart);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d37b0]
    int GetHostID_007d37b0();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);

    class Session_007cfbf0* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class Host_007ce8b0
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalPlayer();
};
// src: GUESS (confidence: low)
class Host_006cbe30
{
public:
    // src: GUESS (confidence: low) [0x007d33a0]
    bool IsRejoining(int iPlayer);
};
// src: GUESS (confidence: low)
class MemberGetter_0069a9e0
{
public:
    // src: GUESS (confidence: low) [0x007d32c0]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iPlayer);
};
// src: GUESS (confidence: low) [0x009bfe38]
extern const GUID g_kExtrasId_007cfbf0;
// src: GUESS (confidence: low) [0x0047dc70]
bool IsNullGuid_008304d0(const GUID* pkId);
// src: GUESS (confidence: low) [0x007ce8b0]
void ClearReady_007ce8b0();
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007cec50]
    long* PushMessage8b_007cec50();

    char m_ac00[0x34];         // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[2];
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x02c63dcb]
extern bool g_bFlag_02dd2f5b;
// src: GUESS (confidence: low) [0x02c63dd4]
extern int g_iBarrier_02c63dd4;
// src: GUESS (confidence: low)
__forceinline bool IsLocal_007cfbf0(int iPlayer)
{
    return iPlayer == ((Host_007ce8b0*)g_netHost_02c712e4)->GetLocalPlayer();
}
// src: GUESS (confidence: low)
__forceinline bool IsHost_007cfbf0(int iPlayer)
{
    return iPlayer == g_netHost_02c712e4->GetHostID_007d37b0();
}
// src: GUESS (confidence: low)
class NetPlayerOptions_007cfbf0
{
public:
    // src: GUESS (confidence: low) [0x007cfbf0]
    void Execute(Session_007cfbf0* pSession);

    char m_ac00[8];          // src: GUESS (confidence: low)
    int m_iSender;           // src: GUESS (confidence: low)
    char m_ac0c[0x10];       // src: GUESS (confidence: low)
    int m_iPlayer;           // src: GUESS (confidence: low)
    char m_ac20[0x10];       // src: GUESS (confidence: low)
    std::string m_strName;   // src: GUESS (confidence: low)
    std::string m_str04c;    // src: GUESS (confidence: low)
    std::string m_str068;    // src: GUESS (confidence: low)
    std::string m_str084;    // src: GUESS (confidence: low)
    std::string m_str0a0;    // src: GUESS (confidence: low)
    std::string m_str0bc;    // src: GUESS (confidence: low)
    int m_i0d8;              // src: GUESS (confidence: low)
    int m_i0dc;              // src: GUESS (confidence: low)
    int m_iOwner;            // src: GUESS (confidence: low)
    int m_i0e4;              // src: GUESS (confidence: low)
    int m_i0e8;              // src: GUESS (confidence: low)
    int m_i0ec;              // src: GUESS (confidence: low)
    int m_i0f0;              // src: GUESS (confidence: low)
    int m_i0f4;              // src: GUESS (confidence: low)
    bool m_b0f8;             // src: GUESS (confidence: low)
    bool m_b0f9;             // src: GUESS (confidence: low)
    bool m_b0fa;             // src: GUESS (confidence: low)
    bool m_bReady;           // src: GUESS (confidence: low)
    bool m_b0fc;             // src: GUESS (confidence: low)
    bool m_b0fd;             // src: GUESS (confidence: low)
    std::string m_str100;    // src: GUESS (confidence: low)
    std::string m_str11c;    // src: GUESS (confidence: low)
    GUID m_kGuid138;         // src: GUESS (confidence: low)
    std::string m_str148;    // src: GUESS (confidence: low)
    GUID m_kGuid164;         // src: GUESS (confidence: low)
    std::list<GUID> m_kIds;  // src: GUESS (confidence: low)
};

void NetPlayerOptions_007cfbf0::Execute(Session_007cfbf0* pSession)
{
    {
        MakeSetup_007cfbf0()->GetName(m_iOwner) != m_strName;
        MakeSetup_007cfbf0()->Update(m_iOwner);
        if (m_iOwner != ((Host_007ce8b0*)g_netHost_02c712e4)->GetLocalPlayer()
            && !IsLocal_007cfbf0(m_iPlayer))
        {
            Data_007afab0* pkContent = new Data_007afab0(*(const Source_007afab0*)&m_kIds);
            MakeSetup_007cfbf0()->SetContent(m_iOwner, pkContent);
            if (g_netHost_02c712e4->IsLobbyReady() && m_iOwner == m_iPlayer
                && !((Host_006cbe30*)g_netHost_02c712e4)->IsRejoining(m_iOwner))
            {
                NetMessage_007bfc50 kMessage(m_iOwner, true);
                g_netHost_02c712e4->VirtualCall((int)&kMessage);
            }
            delete pkContent;
        }
        SetupRef_007cfbf0 kSetup(MakeSetup_007cfbf0().Detach());
        Extra_007cfbf0* pkExtra = (Extra_007cfbf0*)kSetup->QueryInterface(g_kExtrasId_007cfbf0);
        if (pkExtra)
        {
            const int iPlayer = m_iPlayer;
            if (m_iOwner == iPlayer || g_netHost_02c712e4->GetHostID_007d37b0() == iPlayer)
            {
                pkExtra->SetFirst(m_iOwner, m_b0fc);
                pkExtra->SetSecond(m_iOwner, m_b0fd);
                pkExtra->SetText(m_iOwner, m_str100);
            }
        }
        const bool bReady = m_bReady;
        MakeSetup_007cfbf0()->SetReady(m_iOwner, bReady);
        bool (std::string::*pfnEmpty)() const = &std::string::empty;
        if ((!g_bFlag_02dd2f5b && (MakeSetup_007cfbf0()->GetSaveName().*pfnEmpty)() && !MakeSetup_007cfbf0()->IsLoading())
            || (!g_netHost_02c712e4->IsLobbyReady() && IsHost_007cfbf0(m_iPlayer)))
        {
            LogNetMessage_007bdc00("Applying Player Options");
            MakeSetup_007cfbf0()->SetName(m_iOwner, m_strName);
            MakeSetup_007cfbf0()->SetText113(m_iOwner, m_str04c);
            MakeSetup_007cfbf0()->SetText115(m_iOwner, m_str068);
            MakeSetup_007cfbf0()->SetText112(m_iOwner, m_str084);
            MakeSetup_007cfbf0()->SetText114(m_iOwner, m_str0a0);
            MakeSetup_007cfbf0()->SetText124(m_iOwner, m_str0bc);
            MakeSetup_007cfbf0()->SetFlag187(m_iOwner, m_b0f8);
            MakeSetup_007cfbf0()->SetValue141(m_iOwner, m_i0d8);
            MakeSetup_007cfbf0()->SetValue111(m_iOwner, m_i0dc);
            if (m_str11c.size() > 0)
                MakeSetup_007cfbf0()->SetText116(m_iOwner, m_str11c);
            if (!IsNullGuid_008304d0(&m_kGuid138))
                MakeSetup_007cfbf0()->SetId117(m_iOwner, m_kGuid138);
            MakeSetup_007cfbf0()->SetValue179(m_iOwner, m_i0e4);
            MakeSetup_007cfbf0()->SetValue143(m_iOwner, m_i0e8);
            if (m_str148.size() > 0)
                MakeSetup_007cfbf0()->SetText145(m_iOwner, m_str148);
            if (!IsNullGuid_008304d0(&m_kGuid164))
                MakeSetup_007cfbf0()->SetId146(m_iOwner, m_kGuid164);
            MakeSetup_007cfbf0()->SetValue164(m_iOwner, m_i0ec);
            MakeSetup_007cfbf0()->SetValue176(m_iOwner, m_i0f0);
            MakeSetup_007cfbf0()->SetValue177(m_iOwner, m_i0f4);
            MakeSetup_007cfbf0()->SetFlag163(m_iOwner, m_b0f9);
            MakeSetup_007cfbf0()->SetFlag157(m_iOwner, m_b0fa);
        }
        else if (g_netHost_02c712e4->IsLobbyReady() && !IsHost_007cfbf0(m_iPlayer))
        {
            Settings_004adc70 kSettings(m_iOwner);
            pSession->Send(&kSettings, m_iSender, 1);
        }
        ClearReady_007ce8b0();
    }
    ((Unk_008cfd50*)g_netHost_02c712e4)->OnEvent_0084d8c0(m_iOwner);
    if (g_iBarrier_02c63dd4 != ((MemberGetter_0069a9e0*)g_netHost_02c712e4)->GetMember())
    {
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].PushMessage8b_007cec50();
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
        g_iBarrier_02c63dd4 = ((MemberGetter_0069a9e0*)g_netHost_02c712e4)->GetMember();
    }
}
