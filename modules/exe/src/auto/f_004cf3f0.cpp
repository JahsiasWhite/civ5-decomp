// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// One frame of the view of the game: runs the benchmark, follows the player whose turn it is, keeps the thread of the game's
// rules in step with the other players of a network game and starts its next update. Notes frames that take too long.
#include <windows.h>

// src: GUESS (confidence: low)
class Game_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall V72();
    // src: GUESS (confidence: low)
    virtual void __stdcall V73();
    // src: GUESS (confidence: low)
    virtual void __stdcall V74();
    // src: GUESS (confidence: low)
    virtual void __stdcall V75();
    // src: GUESS (confidence: low)
    virtual void __stdcall V76();
    // src: GUESS (confidence: low)
    virtual void __stdcall V77();
    // src: GUESS (confidence: low)
    virtual void __stdcall V78();
    // src: GUESS (confidence: low)
    virtual void __stdcall V79();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7b();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRunning();
};
// src: GUESS (confidence: low)
class Screens_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};
// src: GUESS (confidence: low)
class Setup_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall V72();
    // src: GUESS (confidence: low)
    virtual void __stdcall V73();
    // src: GUESS (confidence: low)
    virtual void __stdcall V74();
    // src: GUESS (confidence: low)
    virtual void __stdcall V75();
    // src: GUESS (confidence: low)
    virtual void __stdcall V76();
    // src: GUESS (confidence: low)
    virtual void __stdcall V77();
    // src: GUESS (confidence: low)
    virtual void __stdcall V78();
    // src: GUESS (confidence: low)
    virtual void __stdcall V79();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V80();
    // src: GUESS (confidence: low)
    virtual void __stdcall V81();
    // src: GUESS (confidence: low)
    virtual void __stdcall V82();
    // src: GUESS (confidence: low)
    virtual void __stdcall V83();
    // src: GUESS (confidence: low)
    virtual void __stdcall V84();
    // src: GUESS (confidence: low)
    virtual void __stdcall V85();
    // src: GUESS (confidence: low)
    virtual void __stdcall V86();
    // src: GUESS (confidence: low)
    virtual void __stdcall V87();
    // src: GUESS (confidence: low)
    virtual void __stdcall V88();
    // src: GUESS (confidence: low)
    virtual void __stdcall V89();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V90();
    // src: GUESS (confidence: low)
    virtual void __stdcall V91();
    // src: GUESS (confidence: low)
    virtual void __stdcall V92();
    // src: GUESS (confidence: low)
    virtual void __stdcall V93();
    // src: GUESS (confidence: low)
    virtual void __stdcall V94();
    // src: GUESS (confidence: low)
    virtual void __stdcall V95();
    // src: GUESS (confidence: low)
    virtual void __stdcall V96();
    // src: GUESS (confidence: low)
    virtual void __stdcall V97();
    // src: GUESS (confidence: low)
    virtual void __stdcall V98();
    // src: GUESS (confidence: low)
    virtual void __stdcall V99();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Va9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall Vbe();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlot(int iPlayer);
};
// src: GUESS (confidence: low)
class Turns_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTurnKind();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWaiting();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetwork();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPaused();
};
// src: GUESS (confidence: low)
class Player_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPlaying();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsTurnActive();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
};
// src: GUESS (confidence: low)
template <class T> class Ref_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_004cf3f0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_004cf3f0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Handle_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004cf3f0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_004cf3f0<Game_004cf3f0> MakeGame_004cf3f0();
// src: GUESS (confidence: low) [0x006c7f00]
Handle_004cf3f0<Screens_004cf3f0> MakeScreens_004cf3f0();
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004cf3f0<Setup_004cf3f0> MakeSetup_004cf3f0();
// src: GUESS (confidence: low) [0x006c7f30]
Handle_004cf3f0<Turns_004cf3f0> MakeTurns_004cf3f0();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_004cf3f0<Player_004cf3f0> MakePlayer_004cf3f0(int iPlayer);
// src: GUESS (confidence: low)
class Session_006c9360
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void V1b();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V1d();
    // src: GUESS (confidence: low)
    virtual void V1e();
    // src: GUESS (confidence: low)
    virtual void V1f();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V2a();
    // src: GUESS (confidence: low)
    virtual void V2b();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V2d();
    // src: GUESS (confidence: low)
    virtual void V2e();
    // src: GUESS (confidence: low)
    virtual void V2f();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V31();
    // src: GUESS (confidence: low)
    virtual void V32();
    // src: GUESS (confidence: low)
    virtual void V33();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V35();
    // src: GUESS (confidence: low)
    virtual void V36();
    // src: GUESS (confidence: low)
    virtual void V37();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V39();
    // src: GUESS (confidence: low)
    virtual void V3a();
    // src: GUESS (confidence: low)
    virtual void V3b();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V3d();
    // src: GUESS (confidence: low)
    virtual void V3e();
    // src: GUESS (confidence: low)
    virtual void V3f();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void V41();
    // src: GUESS (confidence: low)
    virtual void V42();
    // src: GUESS (confidence: low)
    virtual void V43();
    // src: GUESS (confidence: low)
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual void V45();
    // src: GUESS (confidence: low)
    virtual void V46();
    // src: GUESS (confidence: low)
    virtual void V47();
    // src: GUESS (confidence: low)
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual void V49();
    // src: GUESS (confidence: low)
    virtual void V4a();
    // src: GUESS (confidence: low)
    virtual void V4b();
    // src: GUESS (confidence: low)
    virtual void V4c();
    // src: GUESS (confidence: low)
    virtual void V4d();
    // src: GUESS (confidence: low)
    virtual void V4e();
    // src: GUESS (confidence: low)
    virtual void V4f();
    // src: GUESS (confidence: low)
    virtual void V50();
    // src: GUESS (confidence: low)
    virtual void V51();
    // src: GUESS (confidence: low)
    virtual void V52();
    // src: GUESS (confidence: low)
    virtual void V53();
    // src: GUESS (confidence: low)
    virtual void V54();
    // src: GUESS (confidence: low)
    virtual void V55();
    // src: GUESS (confidence: low)
    virtual void V56();
    // src: GUESS (confidence: low)
    virtual void V57();
    // src: GUESS (confidence: low)
    virtual void V58();
    // src: GUESS (confidence: low)
    virtual void V59();
    // src: GUESS (confidence: low)
    virtual void V5a();
    // src: GUESS (confidence: low)
    virtual void V5b();
    // src: GUESS (confidence: low)
    virtual void V5c();
    // src: GUESS (confidence: low)
    virtual void V5d();
    // src: GUESS (confidence: low)
    virtual void V5e();
    // src: GUESS (confidence: low)
    virtual void V5f();
    // src: GUESS (confidence: low)
    virtual void V60();
    // src: GUESS (confidence: low)
    virtual void V61();
    // src: GUESS (confidence: low)
    virtual void V62();
    // src: GUESS (confidence: low)
    virtual void V63();
    // src: GUESS (confidence: low)
    virtual void V64();
    // src: GUESS (confidence: low)
    virtual void V65();
    // src: GUESS (confidence: low)
    virtual float GetFrameTime();
    // src: GUESS (confidence: low)
    virtual void V67();
    // src: GUESS (confidence: low)
    virtual void V68();
    // src: GUESS (confidence: low)
    virtual void V69();
    // src: GUESS (confidence: low)
    virtual void V6a();
    // src: GUESS (confidence: low)
    virtual void V6b();
    // src: GUESS (confidence: low)
    virtual void V6c();
    // src: GUESS (confidence: low)
    virtual void V6d();
    // src: GUESS (confidence: low)
    virtual void V6e();
    // src: GUESS (confidence: low)
    virtual void V6f();
    // src: GUESS (confidence: low)
    virtual void V70();
    // src: GUESS (confidence: low)
    virtual void V71();
    // src: GUESS (confidence: low)
    virtual void V72();
    // src: GUESS (confidence: low)
    virtual void V73();
    // src: GUESS (confidence: low)
    virtual void V74();
    // src: GUESS (confidence: low)
    virtual void V75();
    // src: GUESS (confidence: low)
    virtual void V76();
    // src: GUESS (confidence: low)
    virtual void V77();
    // src: GUESS (confidence: low)
    virtual void V78();
    // src: GUESS (confidence: low)
    virtual void V79();
    // src: GUESS (confidence: low)
    virtual void V7a();
    // src: GUESS (confidence: low)
    virtual void V7b();
    // src: GUESS (confidence: low)
    virtual void V7c();
    // src: GUESS (confidence: low)
    virtual void V7d();
    // src: GUESS (confidence: low)
    virtual void V7e();
    // src: GUESS (confidence: low)
    virtual void V7f();
    // src: GUESS (confidence: low)
    virtual void V80();
    // src: GUESS (confidence: low)
    virtual void V81();
    // src: GUESS (confidence: low)
    virtual void V82();
    // src: GUESS (confidence: low)
    virtual void V83();
    // src: GUESS (confidence: low)
    virtual void V84();
    // src: GUESS (confidence: low)
    virtual void V85();
    // src: GUESS (confidence: low)
    virtual void V86();
    // src: GUESS (confidence: low)
    virtual void V87();
    // src: GUESS (confidence: low)
    virtual void V88();
    // src: GUESS (confidence: low)
    virtual void V89();
    // src: GUESS (confidence: low)
    virtual void V8a();
    // src: GUESS (confidence: low)
    virtual void V8b();
    // src: GUESS (confidence: low)
    virtual void V8c();
    // src: GUESS (confidence: low)
    virtual void V8d();
    // src: GUESS (confidence: low)
    virtual void V8e();
    // src: GUESS (confidence: low)
    virtual void V8f();
    // src: GUESS (confidence: low)
    virtual void V90();
    // src: GUESS (confidence: low)
    virtual void V91();
    // src: GUESS (confidence: low)
    virtual void V92();
    // src: GUESS (confidence: low)
    virtual void V93();
    // src: GUESS (confidence: low)
    virtual void V94();
    // src: GUESS (confidence: low)
    virtual void V95();
    // src: GUESS (confidence: low)
    virtual void V96();
    // src: GUESS (confidence: low)
    virtual void V97();
    // src: GUESS (confidence: low)
    virtual void V98();
    // src: GUESS (confidence: low)
    virtual void V99();
    // src: GUESS (confidence: low)
    virtual void V9a();
    // src: GUESS (confidence: low)
    virtual void V9b();
    // src: GUESS (confidence: low)
    virtual void V9c();
    // src: GUESS (confidence: low)
    virtual void V9d();
    // src: GUESS (confidence: low)
    virtual void V9e();
    // src: GUESS (confidence: low)
    virtual void V9f();
    // src: GUESS (confidence: low)
    virtual void Va0();
    // src: GUESS (confidence: low)
    virtual void Va1();
    // src: GUESS (confidence: low)
    virtual void Va2();
    // src: GUESS (confidence: low)
    virtual void Va3();
    // src: GUESS (confidence: low)
    virtual void Va4();
    // src: GUESS (confidence: low)
    virtual void Va5();
    // src: GUESS (confidence: low)
    virtual void Va6();
    // src: GUESS (confidence: low)
    virtual void Va7();
    // src: GUESS (confidence: low)
    virtual void Va8();
    // src: GUESS (confidence: low)
    virtual void Va9();
    // src: GUESS (confidence: low)
    virtual void Vaa();
    // src: GUESS (confidence: low)
    virtual void Vab();
    // src: GUESS (confidence: low)
    virtual void Vac();
    // src: GUESS (confidence: low)
    virtual void Vad();
    // src: GUESS (confidence: low)
    virtual void Vae();
    // src: GUESS (confidence: low)
    virtual void Vaf();
    // src: GUESS (confidence: low)
    virtual void Vb0();
    // src: GUESS (confidence: low)
    virtual void Vb1();
    // src: GUESS (confidence: low)
    virtual void Vb2();
    // src: GUESS (confidence: low)
    virtual void Vb3();
    // src: GUESS (confidence: low)
    virtual void Vb4();
    // src: GUESS (confidence: low)
    virtual void Vb5();
    // src: GUESS (confidence: low)
    virtual void Vb6();
    // src: GUESS (confidence: low)
    virtual void Vb7();
    // src: GUESS (confidence: low)
    virtual void Vb8();
    // src: GUESS (confidence: low)
    virtual void Vb9();
    // src: GUESS (confidence: low)
    virtual void Vba();
    // src: GUESS (confidence: low)
    virtual void Vbb();
    // src: GUESS (confidence: low)
    virtual void Vbc();
    // src: GUESS (confidence: low)
    virtual void Vbd();
    // src: GUESS (confidence: low)
    virtual void Vbe();
    // src: GUESS (confidence: low)
    virtual void Vbf();
    // src: GUESS (confidence: low)
    virtual void Vc0();
    // src: GUESS (confidence: low)
    virtual void Vc1();
    // src: GUESS (confidence: low)
    virtual void Vc2();
    // src: GUESS (confidence: low)
    virtual void Vc3();
    // src: GUESS (confidence: low)
    virtual void Vc4();
    // src: GUESS (confidence: low)
    virtual void Vc5();
    // src: GUESS (confidence: low)
    virtual void Vc6();
    // src: GUESS (confidence: low)
    virtual void Vc7();
    // src: GUESS (confidence: low)
    virtual void Vc8();
    // src: GUESS (confidence: low)
    virtual void Vc9();
    // src: GUESS (confidence: low)
    virtual void Vca();
    // src: GUESS (confidence: low)
    virtual void Vcb();
    // src: GUESS (confidence: low)
    virtual void Vcc();
    // src: GUESS (confidence: low)
    virtual void Vcd();
    // src: GUESS (confidence: low)
    virtual void Vce();
    // src: GUESS (confidence: low)
    virtual void Vcf();
    // src: GUESS (confidence: low)
    virtual void Vd0();
    // src: GUESS (confidence: low)
    virtual void Vd1();
    // src: GUESS (confidence: low)
    virtual void Vd2();
    // src: GUESS (confidence: low)
    virtual void Vd3();
    // src: GUESS (confidence: low)
    virtual void Vd4();
    // src: GUESS (confidence: low)
    virtual void Vd5();
    // src: GUESS (confidence: low)
    virtual void Vd6();
    // src: GUESS (confidence: low)
    virtual void Vd7();
    // src: GUESS (confidence: low)
    virtual void Vd8();
    // src: GUESS (confidence: low)
    virtual void Vd9();
    // src: GUESS (confidence: low)
    virtual void Vda();
    // src: GUESS (confidence: low)
    virtual void Vdb();
    // src: GUESS (confidence: low)
    virtual void Vdc();
    // src: GUESS (confidence: low)
    virtual void Vdd();
    // src: GUESS (confidence: low)
    virtual void Vde();
    // src: GUESS (confidence: low)
    virtual void Vdf();
    // src: GUESS (confidence: low)
    virtual void Ve0();
    // src: GUESS (confidence: low)
    virtual void Ve1();
    // src: GUESS (confidence: low)
    virtual void Ve2();
    // src: GUESS (confidence: low)
    virtual void Ve3();
    // src: GUESS (confidence: low)
    virtual void Ve4();
    // src: GUESS (confidence: low)
    virtual void Ve5();
    // src: GUESS (confidence: low)
    virtual void Ve6();
    // src: GUESS (confidence: low)
    virtual void Ve7();
    // src: GUESS (confidence: low)
    virtual void Ve8();
    // src: GUESS (confidence: low)
    virtual bool IsBusy();
    // src: GUESS (confidence: low) [0x006c9360]
    void Wait();
    // src: GUESS (confidence: low) [0x006cc1b0]
    void Update(bool bLocked);
};
// src: GUESS (confidence: low)
class FlagOwner_0066b870
{
public:
    // src: GUESS (confidence: low) [0x0066b870]
    void ClearFlags(bool bAll);
};
// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x006741c0]
    void Update();
};
// src: GUESS (confidence: low)
class MemberGetter_0069a6f0
{
public:
    // src: GUESS (confidence: low) [0x004928e0]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Log_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xd0];  // src: GUESS (confidence: low)
    void* m_pkInterface;  // src: GUESS (confidence: low)
    char m_ac0d4[0x138c];  // src: GUESS (confidence: low)
    Session_006c9360* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// Measures the time between two frames.
// src: GUESS (confidence: low)
struct Unk_05f54f38
{
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void Update();
    double m_dLast;  // src: GUESS (confidence: low)
    double m_dPassed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df8]
extern Unk_05f54f38* g_unk_05f54f38;
// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void V1b();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void Update(float fPassed);
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;
// src: GUESS (confidence: low)
class DoubleBuffer_004c3c40
{
public:
    // src: GUESS (confidence: low) [0x004c3c40]
    bool HasData();
};
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy();
};
// Says that the player has come to the end of the turn.
// src: GUESS (confidence: low)
class Event_007d0880
{
public:
    // src: GUESS (confidence: low) [0x007d0880]
    Event_007d0880(int iFirst);
    // src: GUESS (confidence: low)
    __forceinline ~Event_007d0880() { ((Unk_00b859ac*)this)->Destroy(); }
    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iEvent);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern class Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low) [0x007beb80]
bool IsFlagClear_02dd2f5e();
// src: GUESS (confidence: low) [0x007d12d0]
bool IsNonZero_02de044c();
// src: GUESS (confidence: low) [0x007d1290]
bool GetFlag_02de0447();
// src: GUESS (confidence: low) [0x007d1220]
bool GetFlag_02de0445(int iPlayer);
// src: GUESS (confidence: low) [0x007d28e0]
void SetNetLock_007d28e0(bool bLock, bool bSend);
// src: GUESS (confidence: low) [0x007d2270]
bool NetValueMatches_007d2270();
// src: GUESS (confidence: low) [0x007c9110]
bool NetValueMatches_007c9110();
// src: GUESS (confidence: low) [0x007d1420]
bool AllNetSlotsReady_007d1420();
// src: GUESS (confidence: low) [0x007d1540]
bool AllNetSlotsSynced_007d1540();
// src: GUESS (confidence: low) [0x007d1740]
void SendSlotNotice_007d1740(int iPlayer);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 llStart);
// The time since the last update of the game's rules.
// src: GUESS (confidence: low) [0x00b54e5c]
static float g_fWaited_00b54e5c;
// src: GUESS (confidence: low)
class Timer_004cf3f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Timer_004cf3f0()
    {
        QueryPerformanceCounter((LARGE_INTEGER*)&m_llStart);
        m_fTime = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter((LARGE_INTEGER*)&m_llStart);
        m_fTime = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline float Read() const { return (float)ReadTimer_00790a20(m_llStart); }

    __int64 m_llStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004cf3f0]
    void Update_004cf3f0(float fPassed);
    // src: GUESS (confidence: low) [0x004cf080]
    void UpdateBenchmark(float fSeconds);
private:
    // src: GUESS (confidence: low) [0x004c70e0]
    void UpdateSelection_004c70e0();
    // src: GUESS (confidence: low) [0x004cdfb0]
    void StartUnits_004cdfb0();
    // src: GUESS (confidence: low) [0x004cdbe0]
    void Finish();
    // src: GUESS (confidence: low) [0x004cdaa0]
    void StartLateGame_004cdaa0();
    char m_ac000[0x1b8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiStarted;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    char m_ac1c1[0x70b];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Mode_004cf080::Update_004cf3f0(float fPassed)
{
    Timer_004cf3f0 kTimer;
    kTimer.Start();
    const bool bBusy = g_pEngineOwner_0076c1c0->m_pkSession->IsBusy();
    g_unk_05f54f38->Update();
    const float fTime = (float)g_unk_05f54f38->m_dPassed;
    UpdateBenchmark(fTime);
    if (!bBusy)
    {
        g_pkSource_004f20d0->Update(fTime);
        DefaultFunc_0085b020();
    }
    if (m_bActive)
    {
        Ref_004cf3f0<Game_004cf3f0> pkGame(MakeGame_004cf3f0().Detach());
        bool bReady;
        {
            Ref_004cf3f0<Screens_004cf3f0> pkScreens(MakeScreens_004cf3f0().Detach());
            bReady = pkScreens->IsReady();
        }
        if (IsFlagClear_02dd2f5e() && bReady && pkGame->IsRunning())
        {
            bool bLock = true;
            bool bWait = bBusy;
            if (IsNonZero_02de044c())
                bLock = false;
            else if (!g_pEngineOwner_0076c1c0->m_pkSession->IsBusy())
            {
                Ref_004cf3f0<Turns_004cf3f0> pkTurns(MakeTurns_004cf3f0().Detach());
                const int iActive = pkTurns->GetActivePlayer();
                if (iActive != -1)
                {
                    Ref_004cf3f0<Player_004cf3f0> pkPlayer(MakePlayer_004cf3f0(iActive).Detach());
                    if (pkPlayer->IsHuman() && pkPlayer->IsAlive() && pkPlayer->IsTurnActive())
                    {
                        bLock = false;
                        m_iPlayer = pkPlayer->GetTeam();
                    }
                    if (pkTurns->IsNetwork() && pkPlayer->IsHuman() && MakeSetup_004cf3f0()->GetSlot(iActive) == 4)
                        bLock = false;
                }
                if (bLock)
                {
                    int iPlayer;
                    for (iPlayer = 0; iPlayer < 64; ++iPlayer)
                    {
                        Ref_004cf3f0<Player_004cf3f0> pkPlayer(MakePlayer_004cf3f0(iPlayer).Detach());
                        if (pkPlayer->IsPlaying() && pkPlayer->IsTurnActive())
                            break;
                    }
                    if (iPlayer != m_iPlayer)
                    {
                        if (((DoubleBuffer_004c3c40&)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent]).HasData())
                        {
                            bWait = true;
                            bLock = false;
                        }
                        else
                            m_iPlayer = iPlayer;
                    }
                }
                const bool bPaused = pkTurns->IsPaused();
                if (pkTurns->GetTurnKind() == 1 || bPaused)
                    bLock = false;
            }
            else
                bLock = GetFlag_02de0447();
            if (bLock != GetFlag_02de0447())
            {
                if (bLock &&
                    ((DoubleBuffer_004c3c40&)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent]).HasData())
                {
                    bLock = false;
                    bWait = true;
                }
                else
                {
                    g_pEngineOwner_0076c1c0->m_pkSession->Wait();
                    SetNetLock_007d28e0(bLock, false);
                    if (bLock)
                        ((FlagOwner_0066b870*)g_pEngineOwner_0076c1c0->m_pkInterface)->ClearFlags(false);
                }
            }
            if (!g_pEngineOwner_0076c1c0->m_pkSession->IsBusy() && !NetValueMatches_007d2270() &&
                NetValueMatches_007c9110())
            {
                Ref_004cf3f0<Turns_004cf3f0> pkTurns(MakeTurns_004cf3f0().Detach());
                if (AllNetSlotsReady_007d1420())
                {
                    if (!GetFlag_02de0445(pkTurns->GetActivePlayer()))
                        SendSlotNotice_007d1740(pkTurns->GetActivePlayer());
                    else if (pkTurns->GetWaiting() == 0 && AllNetSlotsSynced_007d1540())
                    {
                        Event_007d0880 kEvent(pkTurns->GetActivePlayer());
                        ((Host_005e88c0*)g_pHost_004976c0)->VirtualCall((int)&kEvent);
                        bWait = true;
                    }
                }
            }
            g_fWaited_00b54e5c += fPassed;
            if (g_fWaited_00b54e5c > g_pEngineOwner_0076c1c0->m_pkSession->GetFrameTime())
            {
                if (!bWait)
                    g_pEngineOwner_0076c1c0->m_pkSession->Update(bLock);
                g_fWaited_00b54e5c = 0.0f;
            }
        }
        if (bReady && pkGame->IsRunning())
            ((Object_006741c0*)g_pEngineOwner_0076c1c0->m_pkInterface)->Update();
        UpdateSelection_004c70e0();
    }
    if (m_uiFlags != 0 && m_uiStarted == 0)
    {
        m_uiFlags |= 0x100;
        m_uiStarted = m_uiFlags;
        if (m_uiFlags & 2)
            StartUnits_004cdfb0();
        else if (m_uiFlags & 4)
            Finish();
        else if (m_uiFlags & 8)
            StartLateGame_004cdaa0();
    }
    if (((MemberGetter_0069a6f0*)g_pEngineOwner_0076c1c0)->GetMember() != 0)
    {
        if (kTimer.Read() > 10.0f)
            ((Log_004cf3f0*)((MemberGetter_0069a6f0*)g_pEngineOwner_0076c1c0)->GetMember())
                ->Print("GameViewState frame stalled. Frame Time: %f", kTimer.Read());
    }
}
