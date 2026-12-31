// c5d-cflags: -/EHsc
// Start-up registrations of the strategic view's event handlers: each global object notes one pair of functions, the
// first of which connects a handler to its event and the second takes it away again.

// The strategic view.
// src: GUESS (confidence: low)
class Picker_00c4fed0;
// src: GUESS (confidence: medium)
typedef void (__cdecl* HandlerFn_009292e0)(Picker_00c4fed0* pkView);

enum { kMaxHandlers_009292e0 = 64 };

// The functions that connect the handlers, those that take them away, and the number of pairs.
// src: GUESS (confidence: low) [0x00c4fdd0]
extern HandlerFn_009292e0 g_apfnRegister_00c4fdd0[];
// src: GUESS (confidence: low) [0x00c4fcd0]
extern HandlerFn_009292e0 g_apfnReset_005d30b0[];
// src: GUESS (confidence: low) [0x01890304]
extern unsigned int g_uiReset_005d30b0;

// src: GUESS (confidence: medium)
struct HandlerRegistration_009292e0
{
    // src: GUESS (confidence: medium)
    __forceinline HandlerRegistration_009292e0(HandlerFn_009292e0 pfnRegister, HandlerFn_009292e0 pfnUnregister)
    {
        if (g_uiReset_005d30b0 < kMaxHandlers_009292e0)
        {
            g_apfnRegister_00c4fdd0[g_uiReset_005d30b0] = pfnRegister;
            g_apfnReset_005d30b0[g_uiReset_005d30b0] = pfnUnregister;
            ++g_uiReset_005d30b0;
        }
    }
};

// Declares one pair of functions and defines the global object that notes it; AtInit is the address of the start-up
// function. The solved functions of these pairs each have an own name for the class they get.
#define VIEW_HANDLER(AtInit, Register, RegisterTarget, Unregister, UnregisterTarget) \
    class RegisterTarget; \
    class UnregisterTarget; \
    void __cdecl Register(RegisterTarget* pkTarget); \
    void __cdecl Unregister(UnregisterTarget* pkTarget); \
    HandlerRegistration_009292e0 g_kHandler_##AtInit((HandlerFn_009292e0)&Register, (HandlerFn_009292e0)&Unregister)

// All names: src: GUESS (confidence: low)
VIEW_HANDLER(009292e0, RegisterHandler_005d55b0, Target_005d55b0, UnregisterHandler_005d55d0, Target_005d55d0);
VIEW_HANDLER(00929310, RegisterHandler_005d27a0, Target_005d27a0, UnregisterHandler_005d1230, Target_005d1230);
VIEW_HANDLER(00929340, RegisterHandler_005d27c0, Target_005d27c0, UnregisterHandler_005d1250, Target_005d1250);
VIEW_HANDLER(00929370, RegisterHandler_005d27e0, Target_005d27e0, UnregisterHandler_005d1270, Target_005d1270);
VIEW_HANDLER(009293a0, RegisterHandler_005d2800, Target_005d2800, UnregisterHandler_005d1290, Target_005d1290);
VIEW_HANDLER(009293d0, RegisterHandler_005d2820, Target_005d2820, UnregisterHandler_005d12b0, Target_005d12b0);
VIEW_HANDLER(00929400, RegisterHandler_005d2840, Target_005d2840, UnregisterHandler_005d12d0, Target_005d12d0);
VIEW_HANDLER(00929430, RegisterHandler_005d2860, Target_005d2860, UnregisterHandler_005d12f0, Target_005d12f0);
VIEW_HANDLER(00929460, RegisterHandler_005d2880, Target_005d2880, UnregisterHandler_005d1310, Target_005d1310);
VIEW_HANDLER(00929490, RegisterHandler_005d28a0, Target_005d28a0, UnregisterHandler_005d1330, Target_005d1330);
VIEW_HANDLER(009294c0, RegisterHandler_005d28c0, Target_005d28c0, UnregisterHandler_005d1350, Target_005d1350);
VIEW_HANDLER(009294f0, RegisterHandler_005d28e0, Target_005d28e0, UnregisterHandler_005d1370, Target_005d1370);
VIEW_HANDLER(00929520, RegisterHandler_005d2900, Target_005d2900, UnregisterHandler_005d1390, Target_005d1390);
VIEW_HANDLER(00929550, RegisterHandler_005d2920, Target_005d2920, UnregisterHandler_005d13b0, Target_005d13b0);
VIEW_HANDLER(00929580, RegisterHandler_005d2940, Target_005d2940, UnregisterHandler_005d13d0, Target_005d13d0);
VIEW_HANDLER(009295b0, RegisterHandler_005d2960, Target_005d2960, UnregisterHandler_005d13f0, Target_005d13f0);
VIEW_HANDLER(009295e0, RegisterHandler_005d2980, Target_005d2980, UnregisterHandler_005d1410, Target_005d1410);
VIEW_HANDLER(00929610, RegisterHandler_005d29a0, Target_005d29a0, UnregisterHandler_005d1430, Target_005d1430);
VIEW_HANDLER(00929640, RegisterHandler_005d29c0, Target_005d29c0, UnregisterHandler_005d1450, Target_005d1450);
VIEW_HANDLER(00929670, RegisterHandler_005d29e0, Target_005d29e0, UnregisterHandler_005d1470, Target_005d1470);
VIEW_HANDLER(009296a0, RegisterHandler_005d2a00, Target_005d2a00, UnregisterHandler_005d1490, Target_005d1490);
VIEW_HANDLER(009296d0, RegisterHandler_005d2a20, Target_005d2a20, UnregisterHandler_005d14b0, Target_005d14b0);
VIEW_HANDLER(00929700, RegisterHandler_005d2a40, Target_005d2a40, UnregisterHandler_005d14d0, Target_005d14d0);
VIEW_HANDLER(00929730, RegisterHandler_005d2a60, Target_005d2a60, UnregisterHandler_005d14f0, Target_005d14f0);
VIEW_HANDLER(00929760, RegisterHandler_005d2a80, Target_005d2a80, UnregisterHandler_005d1510, Target_005d1510);
VIEW_HANDLER(00929790, RegisterHandler_005d2aa0, Target_005d2aa0, UnregisterHandler_005d1530, Target_005d1530);
VIEW_HANDLER(009297c0, RegisterHandler_005d4c90, Target_005d4c90, UnregisterHandler_005d4cb0, Target_005d4cb0);
VIEW_HANDLER(009297f0, RegisterHandler_005d4cd0, Target_005d4cd0, UnregisterHandler_005d4cf0, Target_005d4cf0);
VIEW_HANDLER(00929820, RegisterHandler_005d2ac0, Target_005d2ac0, UnregisterHandler_005d1550, Target_005d1550);
VIEW_HANDLER(00929850, RegisterHandler_005d2ae0, Target_005d2ae0, UnregisterHandler_005d1570, Target_005d1570);
VIEW_HANDLER(00929880, RegisterHandler_005d4d10, Target_005d4d10, UnregisterHandler_005d4d30, Target_005d4d30);
VIEW_HANDLER(009298b0, RegisterHandler_005d4d50, Target_005d4d50, UnregisterHandler_005d4d70, Target_005d4d70);
VIEW_HANDLER(009298e0, RegisterHandler_005d55f0, Target_005d55f0, UnregisterHandler_005d5630, Target_005d5630);
VIEW_HANDLER(00929910, PostDeferred_005d50d0, Target_005d50d0, UnregisterHandler_005d50f0, Target_005d50f0);
VIEW_HANDLER(00929940, RegisterHandler_005d5110, Target_005d5110, UnregisterHandler_005d5130, Target_005d5130);
VIEW_HANDLER(00929970, RegisterHandler_005d5650, Target_005d5650, UnregisterHandler_005d5670, Target_005d5670);
VIEW_HANDLER(009299a0, RegisterHandler_005d5690, Target_005d5690, UnregisterHandler_005d56b0, Target_005d56b0);
VIEW_HANDLER(009299d0, PostDeferred_005d53f0, Target_005d53f0, UnregisterHandler_005d5410, Target_005d5410);
VIEW_HANDLER(00929a00, RegisterHandler_005d5430, Target_005d5430, UnregisterHandler_005d5450, Target_005d5450);
VIEW_HANDLER(00929a30, RegisterHandler_005d5470, Target_005d5470, UnregisterHandler_005d5490, Target_005d5490);
VIEW_HANDLER(00929a60, RegisterHandler_005d54b0, Target_005d54b0, UnregisterHandler_005d54d0, Target_005d54d0);
VIEW_HANDLER(00929a90, RegisterHandler_005d54f0, Target_005d54f0, UnregisterHandler_005d5510, Target_005d5510);
VIEW_HANDLER(00929ac0, RegisterHandler_005d5530, Target_005d5530, UnregisterHandler_005d5550, Target_005d5550);
VIEW_HANDLER(00929af0, RegisterHandler_005d5570, Target_005d5570, UnregisterHandler_005d5590, Target_005d5590);
VIEW_HANDLER(00929b20, RegisterHandler_005d2b00, Target_005d2b00, UnregisterHandler_005d1590, Target_005d1590);
VIEW_HANDLER(00929b50, RegisterHandler_005d2b20, Target_005d2b20, UnregisterHandler_005d15b0, Target_005d15b0);
VIEW_HANDLER(00929b80, PostDeferred_005d3230, Target_005d3230, UnregisterHandler_005d3250, Target_005d3250);
VIEW_HANDLER(00929bb0, RegisterHandler_005d2b40, Target_005d2b40, UnregisterHandler_005d15d0, Target_005d15d0);
VIEW_HANDLER(00929be0, RegisterHandler_005d2b60, Target_005d2b60, UnregisterHandler_005d15f0, Target_005d15f0);
VIEW_HANDLER(00929c10, RegisterHandler_005d2b80, Target_005d2b80, UnregisterHandler_005d2780, Target_005d2780);
VIEW_HANDLER(00929c40, RegisterHandler_005d2ba0, Target_005d2ba0, UnregisterHandler_005d1720, Target_005d1720);
