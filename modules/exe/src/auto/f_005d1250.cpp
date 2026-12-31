// Adding and removing the handlers of the game's messages. Each function builds the handler (the object and the
// member function to call on it) on the stack and gives it to the message's own list function.

// The messages.
// src: GUESS (confidence: low)
struct Block_0073f030;
// src: GUESS (confidence: low)
struct Event_005d3ba0;
// src: GUESS (confidence: low)
struct Event_005d3ca0;
// src: GUESS (confidence: low)
struct Event_005d3d50;
// src: GUESS (confidence: low)
struct Message_005cc730;
// src: GUESS (confidence: low)
struct Message_005cc800;
// src: GUESS (confidence: low)
struct Message_005cc920;
// src: GUESS (confidence: low)
struct Message_005cca50;
// src: GUESS (confidence: low)
struct Message_005ccaf0;
// src: GUESS (confidence: low)
struct Message_005ccbb0;
// src: GUESS (confidence: low)
struct Message_005ccc70;
// src: GUESS (confidence: low)
struct Message_005ce1d0;
// src: GUESS (confidence: low)
struct Message_005ce230;
// src: GUESS (confidence: low)
struct Message_005ce290;
// src: GUESS (confidence: low)
struct Message_005ce2f0;
// src: GUESS (confidence: low)
struct Message_005ce360;
// src: GUESS (confidence: low)
struct Message_005ce5c0;
// src: GUESS (confidence: low)
struct Message_005d42c0;
// src: GUESS (confidence: low)
struct Message_005d4620;
// src: GUESS (confidence: low)
struct Message_005d5280;
// src: GUESS (confidence: low)
struct Plot_005ce540;
// src: GUESS (confidence: low)
struct UnitInfo_005d4260;

// The objects that handle them.
// src: GUESS (confidence: low)
class Constants_008cfd50
{
public:
    void Unmap_0084d8c0(int iArg);  // src: GUESS (confidence: low) [0x0084d8c0]
};
// src: GUESS (confidence: low)
class Object_005cdf50
{
public:
    void OnMessage_005cc490(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc490]
    void OnMessage_005cc4a0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc4a0]
    void OnMessage_005cc4b0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc4b0]
    void OnMessage_005cc4c0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc4c0]
    void OnMessage_005cc4d0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc4d0]
    void OnMessage_005cc500(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc500]
    void OnMessage_005cc730(const Message_005cc730* pkMessage);  // src: GUESS (confidence: low) [0x005cc730]
    void OnMessage_005cc800(const Message_005cc800* pkMessage);  // src: GUESS (confidence: low) [0x005cc800]
    void OnMessage_005cc890(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc890]
    void OnMessage_005cc920(const Message_005cc920* pkMessage);  // src: GUESS (confidence: low) [0x005cc920]
    void OnMessage_005cc9b0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005cc9b0]
    void OnMessage_005ccaf0(const Message_005ccaf0* pkMessage);  // src: GUESS (confidence: low) [0x005ccaf0]
    void OnMessage_005ccbb0(const Message_005ccbb0* pkMessage);  // src: GUESS (confidence: low) [0x005ccbb0]
    void OnMessage_005ce1d0(const Message_005ce1d0* pkMessage);  // src: GUESS (confidence: low) [0x005ce1d0]
    void OnMessage_005ce290(const Message_005ce290* pkMessage);  // src: GUESS (confidence: low) [0x005ce290]
    void OnMessage_005ce2f0(const Message_005ce2f0* pkMessage);  // src: GUESS (confidence: low) [0x005ce2f0]
    void OnImprovement(const Message_005ce360* pkMessage);  // src: GUESS (confidence: low) [0x005ce360]
    void OnMessage_005ce5c0(const Message_005ce5c0* pkMessage);  // src: GUESS (confidence: low) [0x005ce5c0]
    void OnMessage_005ce670(const Message_005ce5c0* pkMessage);  // src: GUESS (confidence: low) [0x005ce670]
};
// src: GUESS (confidence: low)
class Object_005ce230
{
public:
    void OnMessage(const Message_005ce230& kMessage);  // src: GUESS (confidence: low) [0x005ce230]
};
// src: GUESS (confidence: low)
class Object_005cca50
{
public:
    void OnPlotCleared(const Message_005cca50& kMessage);  // src: GUESS (confidence: low) [0x005cca50]
};
// src: GUESS (confidence: low)
class Object_005ce540
{
public:
    void AddHex(const Plot_005ce540& kMessage);  // src: GUESS (confidence: low) [0x005ce540]
};
// src: GUESS (confidence: low)
class Borders_005ccc70
{
public:
    void OnHexBorder(const Message_005ccc70& kMessage);  // src: GUESS (confidence: low) [0x005ccc70]
};
// src: GUESS (confidence: low)
class Host_0073f030
{
public:
    void SetBlock(const Block_0073f030* pkMessage);  // src: GUESS (confidence: low) [0x005cc510]
};
// src: GUESS (confidence: low)
class Target_005d1230
{
public:
    void OnEvent_005cc710(int iArg);  // src: GUESS (confidence: low) [0x005cc710]
};
// src: GUESS (confidence: low)
class Target_005d2780
{
public:
    void OnEvent_005d1610(int iArg);  // src: GUESS (confidence: low) [0x005d1610]
};
// src: GUESS (confidence: low)
class Target_005d1720
{
public:
    void OnEvent_005cc530(int iArg);  // src: GUESS (confidence: low) [0x005cc530]
};
// src: GUESS (confidence: low)
class Target_005d3230
{
public:
    void OnEvent_005d2f60(int iArg);  // src: GUESS (confidence: low) [0x005d2f60]
};
// src: GUESS (confidence: low)
class Layer_005d3ba0
{
public:
    void OnEvent(const Event_005d3ba0* pkMessage);  // src: GUESS (confidence: low) [0x005d3ba0]
};
// src: GUESS (confidence: low)
class Layer_005d3ca0
{
public:
    void OnEvent(const Event_005d3ca0* pkMessage);  // src: GUESS (confidence: low) [0x005d3ca0]
};
// src: GUESS (confidence: low)
class Layer_005d3d50
{
public:
    void OnEvent(const Event_005d3d50* pkMessage);  // src: GUESS (confidence: low) [0x005d3d50]
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    void OnMessage_005d3e00(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d3e00]
    void OnMark(const Message_005d42c0* pkMessage);  // src: GUESS (confidence: low) [0x005d42c0]
    void OnMessage_005d43c0(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d43c0]
    void OnMessage_005d4420(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d4420]
    void OnMessage_005d4530(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d4530]
    void OnThird(const Message_005d42c0* pkMessage);  // src: GUESS (confidence: low) [0x005d45d0]
    void OnShow(const Message_005d4620* pkMessage);  // src: GUESS (confidence: low) [0x005d4620]
    void OnMessage_005d4960(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d4960]
    void OnMessage_005d5150(const void* pkMessage);  // src: GUESS (confidence: low) [0x005d5150]
};
// src: GUESS (confidence: low)
class Target_005d50d0
{
public:
    void OnEvent_005d3f00(int iArg);  // src: GUESS (confidence: low) [0x005d3f00]
    void OnEvent_005d4010(int iArg);  // src: GUESS (confidence: low) [0x005d4010]
};
// src: GUESS (confidence: low)
class TileFader_005d3950
{
public:
    void SetDamage(const UnitInfo_005d4260& kMessage);  // src: GUESS (confidence: low) [0x005d4260]
};
// src: GUESS (confidence: low)
class PlotTable_005d5280
{
public:
    void OnShowChange(const Message_005d5280* pkMessage);  // src: GUESS (confidence: low) [0x005d5280]
};

// A member function to call on an object when a message arrives.
// src: GUESS (confidence: low)
template <class Target, class Arg>
struct Handler_005d1250
{
    // src: GUESS (confidence: low)
    Handler_005d1250(Target* pkTarget, void (Target::*pfnMethod)(Arg))
    {
        m_pfnMethod = pfnMethod;
        m_pkTarget = pkTarget;
    }

    int m_iUnused;                      // src: GUESS (confidence: low)
    Target* m_pkTarget;                 // src: GUESS (confidence: low)
    void (Target::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

// The functions that put a handler into a message's list. They take the handler's address as a number.
void PostNetSession_004c9e90(int iHandler);  // src: GUESS (confidence: low) [0x004c9e90]
void PostNetSession_004edcb0(int iHandler);  // src: GUESS (confidence: low) [0x004edcb0]
void PostNetSession_004f0ee0(int iHandler);  // src: GUESS (confidence: low) [0x004f0ee0]
void PostNetSession_004f0f40(int iHandler);  // src: GUESS (confidence: low) [0x004f0f40]
void PostNetSession_004f87e0(int iHandler);  // src: GUESS (confidence: low) [0x004f87e0]
void PostNetSession_004f8840(int iHandler);  // src: GUESS (confidence: low) [0x004f8840]
void PostNetSession_005356c0(int iHandler);  // src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005b77e0(int iHandler);  // src: GUESS (confidence: low) [0x005b77e0]
void PostNetSession_005d17c0(int iHandler);  // src: GUESS (confidence: low) [0x005d17c0]
void PostNetSession_005d1820(int iHandler);  // src: GUESS (confidence: low) [0x005d1820]
void PostNetSession_005d1880(int iHandler);  // src: GUESS (confidence: low) [0x005d1880]
void PostNetSession_005d18e0(int iHandler);  // src: GUESS (confidence: low) [0x005d18e0]
void PostNetSession_005d1940(int iHandler);  // src: GUESS (confidence: low) [0x005d1940]
void PostNetSession_005d19a0(int iHandler);  // src: GUESS (confidence: low) [0x005d19a0]
void PostNetSession_005d1a00(int iHandler);  // src: GUESS (confidence: low) [0x005d1a00]
void PostNetSession_005d1a60(int iHandler);  // src: GUESS (confidence: low) [0x005d1a60]
void PostNetSession_005d1ac0(int iHandler);  // src: GUESS (confidence: low) [0x005d1ac0]
void PostNetSession_005d1b20(int iHandler);  // src: GUESS (confidence: low) [0x005d1b20]
void PostNetSession_005d1b80(int iHandler);  // src: GUESS (confidence: low) [0x005d1b80]
void PostNetSession_005d1be0(int iHandler);  // src: GUESS (confidence: low) [0x005d1be0]
void PostNetSession_005d1c40(int iHandler);  // src: GUESS (confidence: low) [0x005d1c40]
void PostNetSession_005d1ca0(int iHandler);  // src: GUESS (confidence: low) [0x005d1ca0]
void PostNetSession_005d1d00(int iHandler);  // src: GUESS (confidence: low) [0x005d1d00]
void PostNetSession_005d1d60(int iHandler);  // src: GUESS (confidence: low) [0x005d1d60]
void PostNetSession_005d1dc0(int iHandler);  // src: GUESS (confidence: low) [0x005d1dc0]
void PostNetSession_005d1e20(int iHandler);  // src: GUESS (confidence: low) [0x005d1e20]
void PostNetSession_005d1e80(int iHandler);  // src: GUESS (confidence: low) [0x005d1e80]
void PostNetSession_005d1ee0(int iHandler);  // src: GUESS (confidence: low) [0x005d1ee0]
void PostNetSession_005d1f40(int iHandler);  // src: GUESS (confidence: low) [0x005d1f40]
void PostNetSession_005d1fa0(int iHandler);  // src: GUESS (confidence: low) [0x005d1fa0]
void PostNetSession_005d2000(int iHandler);  // src: GUESS (confidence: low) [0x005d2000]
void PostNetSession_005d2060(int iHandler);  // src: GUESS (confidence: low) [0x005d2060]
void PostNetSession_005d20c0(int iHandler);  // src: GUESS (confidence: low) [0x005d20c0]
void PostNetSession_005d2120(int iHandler);  // src: GUESS (confidence: low) [0x005d2120]
void PostNetSession_005d2240(int iHandler);  // src: GUESS (confidence: low) [0x005d2240]
void PostNetSession_005d22a0(int iHandler);  // src: GUESS (confidence: low) [0x005d22a0]
void PostNetSession_005d2300(int iHandler);  // src: GUESS (confidence: low) [0x005d2300]
void PostNetSession_005d23c0(int iHandler);  // src: GUESS (confidence: low) [0x005d23c0]
void PostNetSession_005d2420(int iHandler);  // src: GUESS (confidence: low) [0x005d2420]
void PostNetSession_005d2480(int iHandler);  // src: GUESS (confidence: low) [0x005d2480]
void PostNetSession_005d24e0(int iHandler);  // src: GUESS (confidence: low) [0x005d24e0]
void PostNetSession_005d2540(int iHandler);  // src: GUESS (confidence: low) [0x005d2540]
void PostNetSession_005d25a0(int iHandler);  // src: GUESS (confidence: low) [0x005d25a0]
void PostNetSession_005d2600(int iHandler);  // src: GUESS (confidence: low) [0x005d2600]
void PostNetSession_005d2660(int iHandler);  // src: GUESS (confidence: low) [0x005d2660]
void PostNetSession_005d26c0(int iHandler);  // src: GUESS (confidence: low) [0x005d26c0]
void PostNetSession_005d2720(int iHandler);  // src: GUESS (confidence: low) [0x005d2720]

// The functions that take one out again.
// src: GUESS (confidence: low)
struct Delegate_00715330;
void Unregister_00715330(const Delegate_00715330& kHandler);  // src: GUESS (confidence: low) [0x004c7850]
// src: GUESS (confidence: low)
struct Delegate_00714700;
void Unregister_00714700(const Delegate_00714700& kHandler);  // src: GUESS (confidence: low) [0x004c7a50]
// src: GUESS (confidence: low)
struct Delegate_0071c4a0;
void Unregister_0071c4a0(const Delegate_0071c4a0& kHandler);  // src: GUESS (confidence: low) [0x004c8850]
// src: GUESS (confidence: low)
struct Delegate_00714160;
void Unregister_00714160(const Delegate_00714160& kHandler);  // src: GUESS (confidence: low) [0x004ec170]
// src: GUESS (confidence: low)
struct Delegate_00713e90;
void Unregister_00713e90(const Delegate_00713e90& kHandler);  // src: GUESS (confidence: low) [0x004f0c50]
// src: GUESS (confidence: low)
struct Delegate_00713f80;
void Unregister_00713f80(const Delegate_00713f80& kHandler);  // src: GUESS (confidence: low) [0x004f0d50]
// src: GUESS (confidence: low)
struct Delegate_00714070;
void Unregister_00714070(const Delegate_00714070& kHandler);  // src: GUESS (confidence: low) [0x004f6f30]
// src: GUESS (confidence: low)
struct Delegate_00714250;
void Unregister_00714250(const Delegate_00714250& kHandler);  // src: GUESS (confidence: low) [0x004f7030]
// src: GUESS (confidence: low)
struct Delegate_00714340;
void Unregister_00714340(const Delegate_00714340& kHandler);  // src: GUESS (confidence: low) [0x004f7130]
// src: GUESS (confidence: low)
struct Delegate_00717f40;
void Unregister_00717f40(const Delegate_00717f40& kHandler);  // src: GUESS (confidence: low) [0x005351c0]
// src: GUESS (confidence: low)
struct Delegate_005b75c0;
void UnregisterDelegate_005b75c0(const Delegate_005b75c0& kHandler);  // src: GUESS (confidence: low) [0x005b75c0]
// src: GUESS (confidence: low)
struct Delegate_0071d1c0;
void Unregister_0071d1c0(const Delegate_0071d1c0& kHandler);  // src: GUESS (confidence: low) [0x005ce870]
// src: GUESS (confidence: low)
struct Delegate_00714d90;
void Unregister_00714d90(const Delegate_00714d90& kHandler);  // src: GUESS (confidence: low) [0x005cea70]
// src: GUESS (confidence: low)
struct Delegate_00714e80;
void Unregister_00714e80(const Delegate_00714e80& kHandler);  // src: GUESS (confidence: low) [0x005ceb70]
// src: GUESS (confidence: low)
struct Delegate_00715420;
void Unregister_00715420(const Delegate_00715420& kHandler);  // src: GUESS (confidence: low) [0x005cec70]
// src: GUESS (confidence: low)
struct Delegate_00715510;
void Unregister_00715510(const Delegate_00715510& kHandler);  // src: GUESS (confidence: low) [0x005ced70]
// src: GUESS (confidence: low)
struct Delegate_00715d80;
void Unregister_00715d80(const Delegate_00715d80& kHandler);  // src: GUESS (confidence: low) [0x005cee70]
// src: GUESS (confidence: low)
struct Delegate_00715e70;
void Unregister_00715e70(const Delegate_00715e70& kHandler);  // src: GUESS (confidence: low) [0x005cef70]
// src: GUESS (confidence: low)
struct Delegate_00715f60;
void Unregister_00715f60(const Delegate_00715f60& kHandler);  // src: GUESS (confidence: low) [0x005cf070]
// src: GUESS (confidence: low)
struct Delegate_00716050;
void Unregister_00716050(const Delegate_00716050& kHandler);  // src: GUESS (confidence: low) [0x005cf170]
// src: GUESS (confidence: low)
struct Delegate_005cf270;
void UnregisterDelegate_005cf270(const Delegate_005cf270& kHandler);  // src: GUESS (confidence: low) [0x005cf270]
// src: GUESS (confidence: low)
struct Delegate_005cf370;
void UnregisterDelegate_005cf370(const Delegate_005cf370& kHandler);  // src: GUESS (confidence: low) [0x005cf370]
// src: GUESS (confidence: low)
struct Delegate_007157e0;
void Unregister_007157e0(const Delegate_007157e0& kHandler);  // src: GUESS (confidence: low) [0x005cf470]
// src: GUESS (confidence: low)
struct Delegate_007158d0;
void Unregister_007158d0(const Delegate_007158d0& kHandler);  // src: GUESS (confidence: low) [0x005cf570]
// src: GUESS (confidence: low)
struct Delegate_00715ba0;
void Unregister_00715ba0(const Delegate_00715ba0& kHandler);  // src: GUESS (confidence: low) [0x005cf670]
// src: GUESS (confidence: low)
struct Delegate_00715c90;
void Unregister_00715c90(const Delegate_00715c90& kHandler);  // src: GUESS (confidence: low) [0x005cf770]
// src: GUESS (confidence: low)
struct Delegate_005cf870;
void Unregister_005cf870(const Delegate_005cf870& kHandler);  // src: GUESS (confidence: low) [0x005cf870]
// src: GUESS (confidence: low)
struct Delegate_005cf970;
void Unregister_005cf970(const Delegate_005cf970& kHandler);  // src: GUESS (confidence: low) [0x005cf970]
// src: GUESS (confidence: low)
struct Delegate_005cfa70;
void Unregister_005cfa70(const Delegate_005cfa70& kHandler);  // src: GUESS (confidence: low) [0x005cfa70]
// src: GUESS (confidence: low)
struct Delegate_00714bb0;
void Unregister_00714bb0(const Delegate_00714bb0& kHandler);  // src: GUESS (confidence: low) [0x005cfb70]
// src: GUESS (confidence: low)
struct Delegate_007148e0;
void Unregister_007148e0(const Delegate_007148e0& kHandler);  // src: GUESS (confidence: low) [0x005cfc70]
// src: GUESS (confidence: low)
struct Delegate_007149d0;
void Unregister_007149d0(const Delegate_007149d0& kHandler);  // src: GUESS (confidence: low) [0x005cfd70]
// src: GUESS (confidence: low)
struct Delegate_00714ac0;
void Unregister_00714ac0(const Delegate_00714ac0& kHandler);  // src: GUESS (confidence: low) [0x005cfe70]
// src: GUESS (confidence: low)
struct Delegate_00714ca0;
void Unregister_00714ca0(const Delegate_00714ca0& kHandler);  // src: GUESS (confidence: low) [0x005cff70]
// src: GUESS (confidence: low)
struct Delegate_00716230;
void Unregister_00716230(const Delegate_00716230& kHandler);  // src: GUESS (confidence: low) [0x005d0170]
// src: GUESS (confidence: low)
struct Delegate_00716aa0;
void Unregister_00716aa0(const Delegate_00716aa0& kHandler);  // src: GUESS (confidence: low) [0x005d0270]
// src: GUESS (confidence: low)
struct Delegate_00716c80;
void Unregister_00716c80(const Delegate_00716c80& kHandler);  // src: GUESS (confidence: low) [0x005d0370]
// src: GUESS (confidence: low)
struct Delegate_00716f50;
void Unregister_00716f50(const Delegate_00716f50& kHandler);  // src: GUESS (confidence: low) [0x005d0470]
// src: GUESS (confidence: low)
struct Delegate_00716500;
void Unregister_00716500(const Delegate_00716500& kHandler);  // src: GUESS (confidence: low) [0x005d0570]
// src: GUESS (confidence: low)
struct Delegate_007167d0;
void Unregister_007167d0(const Delegate_007167d0& kHandler);  // src: GUESS (confidence: low) [0x005d0670]
// src: GUESS (confidence: low)
struct Delegate_007165f0;
void Unregister_007165f0(const Delegate_007165f0& kHandler);  // src: GUESS (confidence: low) [0x005d0770]
// src: GUESS (confidence: low)
struct Delegate_007166e0;
void Unregister_007166e0(const Delegate_007166e0& kHandler);  // src: GUESS (confidence: low) [0x005d0870]
// src: GUESS (confidence: low)
struct Delegate_007168c0;
void Unregister_007168c0(const Delegate_007168c0& kHandler);  // src: GUESS (confidence: low) [0x005d0970]
// src: GUESS (confidence: low)
struct Delegate_007169b0;
void Unregister_007169b0(const Delegate_007169b0& kHandler);  // src: GUESS (confidence: low) [0x005d0a70]
// src: GUESS (confidence: low)
struct Delegate_00716320;
void Unregister_00716320(const Delegate_00716320& kHandler);  // src: GUESS (confidence: low) [0x005d0b70]
// src: GUESS (confidence: low)
struct Delegate_00718e40;
void Unregister_00718e40(const Delegate_00718e40& kHandler);  // src: GUESS (confidence: low) [0x005d0c70]
// src: GUESS (confidence: low)
struct Delegate_00718d50;
void Unregister_00718d50(const Delegate_00718d50& kHandler);  // src: GUESS (confidence: low) [0x005d0d70]

// src: GUESS (confidence: low)
template <class Target, class Arg>
__forceinline void Add_005d1250(void (*pfnAdd)(int), Target* pkTarget, void (Target::*pfnMethod)(Arg))
{
    Handler_005d1250<Target, Arg> kHandler(pkTarget, pfnMethod);
    pfnAdd(reinterpret_cast<int>(&kHandler));
}

// src: GUESS (confidence: low)
template <class Delegate, class Target, class Arg>
__forceinline void Remove_005d1250(void (*pfnRemove)(const Delegate&), Target* pkTarget, void (Target::*pfnMethod)(Arg))
{
    Handler_005d1250<Target, Arg> kHandler(pkTarget, pfnMethod);
    pfnRemove(reinterpret_cast<const Delegate&>(kHandler));
}

// src: GUESS (confidence: low) [0x005d1250]
void UnregisterHandler_005d1250(Constants_008cfd50* pkTarget)
{
    Remove_005d1250(Unregister_0071c4a0, pkTarget, &Constants_008cfd50::Unmap_0084d8c0);
}

// src: GUESS (confidence: low) [0x005d1270]
void UnregisterHandler_005d1270(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00717f40, pkTarget, &Object_005cdf50::OnMessage_005cc730);
}

// src: GUESS (confidence: low) [0x005d1290]
void UnregisterHandler_005d1290(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00713e90, pkTarget, &Object_005cdf50::OnMessage_005cc490);
}

// src: GUESS (confidence: low) [0x005d12b0]
void UnregisterHandler_005d12b0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00713f80, pkTarget, &Object_005cdf50::OnMessage_005cc4a0);
}

// src: GUESS (confidence: low) [0x005d12d0]
void UnregisterHandler_005d12d0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00714d90, pkTarget, &Object_005cdf50::OnMessage_005cc4b0);
}

// src: GUESS (confidence: low) [0x005d12f0]
void UnregisterHandler_005d12f0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00714e80, pkTarget, &Object_005cdf50::OnMessage_005cc4c0);
}

// src: GUESS (confidence: low) [0x005d1310]
void UnregisterHandler_005d1310(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715420, pkTarget, &Object_005cdf50::OnMessage_005ce1d0);
}

// src: GUESS (confidence: low) [0x005d1330]
void UnregisterHandler_005d1330(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715510, pkTarget, &Object_005cdf50::OnMessage_005cc800);
}

// src: GUESS (confidence: low) [0x005d1350]
void UnregisterHandler_005d1350(Object_005ce230* pkTarget)
{
    Remove_005d1250(Unregister_00715d80, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d1370]
void UnregisterHandler_005d1370(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715e70, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d1390]
void UnregisterHandler_005d1390(Object_005ce230* pkTarget)
{
    Remove_005d1250(Unregister_00715f60, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d13b0]
void UnregisterHandler_005d13b0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00716050, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d13d0]
void UnregisterHandler_005d13d0(Object_005ce230* pkTarget)
{
    Remove_005d1250(UnregisterDelegate_005cf270, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d13f0]
void UnregisterHandler_005d13f0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(UnregisterDelegate_005cf370, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d1410]
void UnregisterHandler_005d1410(Object_005cdf50* pkTarget)
{
    Remove_005d1250(UnregisterDelegate_005b75c0, pkTarget, &Object_005cdf50::OnMessage_005ce290);
}

// src: GUESS (confidence: low) [0x005d1430]
void UnregisterHandler_005d1430(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_007157e0, pkTarget, &Object_005cdf50::OnMessage_005ce2f0);
}

// src: GUESS (confidence: low) [0x005d1450]
void UnregisterHandler_005d1450(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_007158d0, pkTarget, &Object_005cdf50::OnMessage_005cc920);
}

// src: GUESS (confidence: low) [0x005d1470]
void UnregisterHandler_005d1470(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715ba0, pkTarget, &Object_005cdf50::OnImprovement);
}

// src: GUESS (confidence: low) [0x005d1490]
void UnregisterHandler_005d1490(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715c90, pkTarget, &Object_005cdf50::OnMessage_005cc9b0);
}

// src: GUESS (confidence: low) [0x005d14b0]
void UnregisterHandler_005d14b0(Object_005cca50* pkTarget)
{
    Remove_005d1250(Unregister_005cf870, pkTarget, &Object_005cca50::OnPlotCleared);
}

// src: GUESS (confidence: low) [0x005d14d0]
void UnregisterHandler_005d14d0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_005cf970, pkTarget, &Object_005cdf50::OnMessage_005ccaf0);
}

// src: GUESS (confidence: low) [0x005d14f0]
void UnregisterHandler_005d14f0(Object_005ce540* pkTarget)
{
    Remove_005d1250(Unregister_005cfa70, pkTarget, &Object_005ce540::AddHex);
}

// src: GUESS (confidence: low) [0x005d1510]
void UnregisterHandler_005d1510(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00715330, pkTarget, &Object_005cdf50::OnMessage_005ce5c0);
}

// src: GUESS (confidence: low) [0x005d1530]
void UnregisterHandler_005d1530(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00714160, pkTarget, &Object_005cdf50::OnMessage_005ccbb0);
}

// src: GUESS (confidence: low) [0x005d1550]
void UnregisterHandler_005d1550(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_007148e0, pkTarget, &Object_005cdf50::OnMessage_005ce670);
}

// src: GUESS (confidence: low) [0x005d1570]
void UnregisterHandler_005d1570(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_007149d0, pkTarget, &Object_005cdf50::OnMessage_005ce670);
}

// src: GUESS (confidence: low) [0x005d1590]
void UnregisterHandler_005d1590(Borders_005ccc70* pkTarget)
{
    Remove_005d1250(Unregister_00714070, pkTarget, &Borders_005ccc70::OnHexBorder);
}

// src: GUESS (confidence: low) [0x005d15b0]
void UnregisterHandler_005d15b0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00714250, pkTarget, &Object_005cdf50::OnMessage_005cc4d0);
}

// src: GUESS (confidence: low) [0x005d15d0]
void UnregisterHandler_005d15d0(Object_005cdf50* pkTarget)
{
    Remove_005d1250(Unregister_00718e40, pkTarget, &Object_005cdf50::OnMessage_005cc500);
}

// src: GUESS (confidence: low) [0x005d15f0]
void UnregisterHandler_005d15f0(Host_0073f030* pkTarget)
{
    Remove_005d1250(Unregister_00718d50, pkTarget, &Host_0073f030::SetBlock);
}

// src: GUESS (confidence: low) [0x005d27a0]
void RegisterHandler_005d27a0(Target_005d1230* pkTarget)
{
    Add_005d1250(PostNetSession_005d1820, pkTarget, &Target_005d1230::OnEvent_005cc710);
}

// src: GUESS (confidence: low) [0x005d27c0]
void RegisterHandler_005d27c0(Constants_008cfd50* pkTarget)
{
    Add_005d1250(PostNetSession_004c9e90, pkTarget, &Constants_008cfd50::Unmap_0084d8c0);
}

// src: GUESS (confidence: low) [0x005d27e0]
void RegisterHandler_005d27e0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005356c0, pkTarget, &Object_005cdf50::OnMessage_005cc730);
}

// src: GUESS (confidence: low) [0x005d2800]
void RegisterHandler_005d2800(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_004f0ee0, pkTarget, &Object_005cdf50::OnMessage_005cc490);
}

// src: GUESS (confidence: low) [0x005d2820]
void RegisterHandler_005d2820(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_004f0f40, pkTarget, &Object_005cdf50::OnMessage_005cc4a0);
}

// src: GUESS (confidence: low) [0x005d2840]
void RegisterHandler_005d2840(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1880, pkTarget, &Object_005cdf50::OnMessage_005cc4b0);
}

// src: GUESS (confidence: low) [0x005d2860]
void RegisterHandler_005d2860(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d18e0, pkTarget, &Object_005cdf50::OnMessage_005cc4c0);
}

// src: GUESS (confidence: low) [0x005d2880]
void RegisterHandler_005d2880(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1940, pkTarget, &Object_005cdf50::OnMessage_005ce1d0);
}

// src: GUESS (confidence: low) [0x005d28a0]
void RegisterHandler_005d28a0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d19a0, pkTarget, &Object_005cdf50::OnMessage_005cc800);
}

// src: GUESS (confidence: low) [0x005d28c0]
void RegisterHandler_005d28c0(Object_005ce230* pkTarget)
{
    Add_005d1250(PostNetSession_005d1a00, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d28e0]
void RegisterHandler_005d28e0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1a60, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d2900]
void RegisterHandler_005d2900(Object_005ce230* pkTarget)
{
    Add_005d1250(PostNetSession_005d1ac0, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d2920]
void RegisterHandler_005d2920(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1b20, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d2940]
void RegisterHandler_005d2940(Object_005ce230* pkTarget)
{
    Add_005d1250(PostNetSession_005d1b80, pkTarget, &Object_005ce230::OnMessage);
}

// src: GUESS (confidence: low) [0x005d2960]
void RegisterHandler_005d2960(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1be0, pkTarget, &Object_005cdf50::OnMessage_005cc890);
}

// src: GUESS (confidence: low) [0x005d2980]
void RegisterHandler_005d2980(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005b77e0, pkTarget, &Object_005cdf50::OnMessage_005ce290);
}

// src: GUESS (confidence: low) [0x005d29a0]
void RegisterHandler_005d29a0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1c40, pkTarget, &Object_005cdf50::OnMessage_005ce2f0);
}

// src: GUESS (confidence: low) [0x005d29c0]
void RegisterHandler_005d29c0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1ca0, pkTarget, &Object_005cdf50::OnMessage_005cc920);
}

// src: GUESS (confidence: low) [0x005d29e0]
void RegisterHandler_005d29e0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1d00, pkTarget, &Object_005cdf50::OnImprovement);
}

// src: GUESS (confidence: low) [0x005d2a00]
void RegisterHandler_005d2a00(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1d60, pkTarget, &Object_005cdf50::OnMessage_005cc9b0);
}

// src: GUESS (confidence: low) [0x005d2a20]
void RegisterHandler_005d2a20(Object_005cca50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1dc0, pkTarget, &Object_005cca50::OnPlotCleared);
}

// src: GUESS (confidence: low) [0x005d2a40]
void RegisterHandler_005d2a40(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1e20, pkTarget, &Object_005cdf50::OnMessage_005ccaf0);
}

// src: GUESS (confidence: low) [0x005d2a60]
void RegisterHandler_005d2a60(Object_005ce540* pkTarget)
{
    Add_005d1250(PostNetSession_005d1e80, pkTarget, &Object_005ce540::AddHex);
}

// src: GUESS (confidence: low) [0x005d2a80]
void RegisterHandler_005d2a80(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d1ee0, pkTarget, &Object_005cdf50::OnMessage_005ce5c0);
}

// src: GUESS (confidence: low) [0x005d2aa0]
void RegisterHandler_005d2aa0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_004edcb0, pkTarget, &Object_005cdf50::OnMessage_005ccbb0);
}

// src: GUESS (confidence: low) [0x005d2ac0]
void RegisterHandler_005d2ac0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d2000, pkTarget, &Object_005cdf50::OnMessage_005ce670);
}

// src: GUESS (confidence: low) [0x005d2ae0]
void RegisterHandler_005d2ae0(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d2060, pkTarget, &Object_005cdf50::OnMessage_005ce670);
}

// src: GUESS (confidence: low) [0x005d2b00]
void RegisterHandler_005d2b00(Borders_005ccc70* pkTarget)
{
    Add_005d1250(PostNetSession_004f87e0, pkTarget, &Borders_005ccc70::OnHexBorder);
}

// src: GUESS (confidence: low) [0x005d2b20]
void RegisterHandler_005d2b20(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_004f8840, pkTarget, &Object_005cdf50::OnMessage_005cc4d0);
}

// src: GUESS (confidence: low) [0x005d2b40]
void RegisterHandler_005d2b40(Object_005cdf50* pkTarget)
{
    Add_005d1250(PostNetSession_005d2600, pkTarget, &Object_005cdf50::OnMessage_005cc500);
}

// src: GUESS (confidence: low) [0x005d2b60]
void RegisterHandler_005d2b60(Host_0073f030* pkTarget)
{
    Add_005d1250(PostNetSession_005d2660, pkTarget, &Host_0073f030::SetBlock);
}

// src: GUESS (confidence: low) [0x005d2b80]
void RegisterHandler_005d2b80(Target_005d2780* pkTarget)
{
    Add_005d1250(PostNetSession_005d26c0, pkTarget, &Target_005d2780::OnEvent_005d1610);
}

// src: GUESS (confidence: low) [0x005d2ba0]
void RegisterHandler_005d2ba0(Target_005d1720* pkTarget)
{
    Add_005d1250(PostNetSession_005d2720, pkTarget, &Target_005d1720::OnEvent_005cc530);
}

// src: GUESS (confidence: low) [0x005d3250]
void UnregisterHandler_005d3250(Target_005d3230* pkTarget)
{
    Remove_005d1250(Unregister_00714340, pkTarget, &Target_005d3230::OnEvent_005d2f60);
}

// src: GUESS (confidence: low) [0x005d4c90]
void RegisterHandler_005d4c90(Layer_005d3ba0* pkTarget)
{
    Add_005d1250(PostNetSession_005d1f40, pkTarget, &Layer_005d3ba0::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4cb0]
void UnregisterHandler_005d4cb0(Layer_005d3ba0* pkTarget)
{
    Remove_005d1250(Unregister_00714700, pkTarget, &Layer_005d3ba0::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4cd0]
void RegisterHandler_005d4cd0(Layer_005d3ca0* pkTarget)
{
    Add_005d1250(PostNetSession_005d1fa0, pkTarget, &Layer_005d3ca0::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4cf0]
void UnregisterHandler_005d4cf0(Layer_005d3ca0* pkTarget)
{
    Remove_005d1250(Unregister_00714bb0, pkTarget, &Layer_005d3ca0::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4d10]
void RegisterHandler_005d4d10(Layer_005d3d50* pkTarget)
{
    Add_005d1250(PostNetSession_005d20c0, pkTarget, &Layer_005d3d50::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4d30]
void UnregisterHandler_005d4d30(Layer_005d3d50* pkTarget)
{
    Remove_005d1250(Unregister_00714ac0, pkTarget, &Layer_005d3d50::OnEvent);
}

// src: GUESS (confidence: low) [0x005d4d50]
void RegisterHandler_005d4d50(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d2120, pkTarget, &PlotTable_005d3890::OnMessage_005d3e00);
}

// src: GUESS (confidence: low) [0x005d4d70]
void UnregisterHandler_005d4d70(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_00714ca0, pkTarget, &PlotTable_005d3890::OnMessage_005d3e00);
}

// src: GUESS (confidence: low) [0x005d50f0]
void UnregisterHandler_005d50f0(Target_005d50d0* pkTarget)
{
    Remove_005d1250(Unregister_00716230, pkTarget, &Target_005d50d0::OnEvent_005d3f00);
}

// src: GUESS (confidence: low) [0x005d5110]
void RegisterHandler_005d5110(Target_005d50d0* pkTarget)
{
    Add_005d1250(PostNetSession_005d2240, pkTarget, &Target_005d50d0::OnEvent_005d4010);
}

// src: GUESS (confidence: low) [0x005d5130]
void UnregisterHandler_005d5130(Target_005d50d0* pkTarget)
{
    Remove_005d1250(Unregister_00716aa0, pkTarget, &Target_005d50d0::OnEvent_005d4010);
}

// src: GUESS (confidence: low) [0x005d5410]
void UnregisterHandler_005d5410(TileFader_005d3950* pkTarget)
{
    Remove_005d1250(Unregister_00716500, pkTarget, &TileFader_005d3950::SetDamage);
}

// src: GUESS (confidence: low) [0x005d5430]
void RegisterHandler_005d5430(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d23c0, pkTarget, &PlotTable_005d3890::OnMark);
}

// src: GUESS (confidence: low) [0x005d5450]
void UnregisterHandler_005d5450(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_007167d0, pkTarget, &PlotTable_005d3890::OnMark);
}

// src: GUESS (confidence: low) [0x005d5470]
void RegisterHandler_005d5470(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d2420, pkTarget, &PlotTable_005d3890::OnMessage_005d43c0);
}

// src: GUESS (confidence: low) [0x005d5490]
void UnregisterHandler_005d5490(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_007165f0, pkTarget, &PlotTable_005d3890::OnMessage_005d43c0);
}

// src: GUESS (confidence: low) [0x005d54b0]
void RegisterHandler_005d54b0(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d2480, pkTarget, &PlotTable_005d3890::OnMessage_005d4420);
}

// src: GUESS (confidence: low) [0x005d54d0]
void UnregisterHandler_005d54d0(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_007166e0, pkTarget, &PlotTable_005d3890::OnMessage_005d4420);
}

// src: GUESS (confidence: low) [0x005d54f0]
void RegisterHandler_005d54f0(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d24e0, pkTarget, &PlotTable_005d3890::OnMessage_005d4530);
}

// src: GUESS (confidence: low) [0x005d5510]
void UnregisterHandler_005d5510(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_007168c0, pkTarget, &PlotTable_005d3890::OnMessage_005d4530);
}

// src: GUESS (confidence: low) [0x005d5530]
void RegisterHandler_005d5530(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d2540, pkTarget, &PlotTable_005d3890::OnThird);
}

// src: GUESS (confidence: low) [0x005d5550]
void UnregisterHandler_005d5550(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_007169b0, pkTarget, &PlotTable_005d3890::OnThird);
}

// src: GUESS (confidence: low) [0x005d5570]
void RegisterHandler_005d5570(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d25a0, pkTarget, &PlotTable_005d3890::OnShow);
}

// src: GUESS (confidence: low) [0x005d5590]
void UnregisterHandler_005d5590(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_00716320, pkTarget, &PlotTable_005d3890::OnShow);
}

// src: GUESS (confidence: low) [0x005d55b0]
void RegisterHandler_005d55b0(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d17c0, pkTarget, &PlotTable_005d3890::OnMessage_005d4960);
}

// src: GUESS (confidence: low) [0x005d55d0]
void UnregisterHandler_005d55d0(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_0071d1c0, pkTarget, &PlotTable_005d3890::OnMessage_005d4960);
}

// src: GUESS (confidence: low) [0x005d5650]
void RegisterHandler_005d5650(PlotTable_005d3890* pkTarget)
{
    Add_005d1250(PostNetSession_005d22a0, pkTarget, &PlotTable_005d3890::OnMessage_005d5150);
}

// src: GUESS (confidence: low) [0x005d5670]
void UnregisterHandler_005d5670(PlotTable_005d3890* pkTarget)
{
    Remove_005d1250(Unregister_00716c80, pkTarget, &PlotTable_005d3890::OnMessage_005d5150);
}

// src: GUESS (confidence: low) [0x005d5690]
void RegisterHandler_005d5690(PlotTable_005d5280* pkTarget)
{
    Add_005d1250(PostNetSession_005d2300, pkTarget, &PlotTable_005d5280::OnShowChange);
}

// src: GUESS (confidence: low) [0x005d56b0]
void UnregisterHandler_005d56b0(PlotTable_005d5280* pkTarget)
{
    Remove_005d1250(Unregister_00716f50, pkTarget, &PlotTable_005d5280::OnShowChange);
}
