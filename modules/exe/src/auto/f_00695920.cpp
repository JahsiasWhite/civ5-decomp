// Compiler-generated thunks for calls through pointers to virtual member functions. The compiler emits one per
// slot when code takes the address of a virtual function: scripts reach the controls' functions that way. The
// classes are stand-ins with just enough virtual functions to put the called one at the right offset; the name
// has the offset in the table.

#define SLOTS_4(NAME)            \
    virtual void NAME##0();      \
    virtual void NAME##1();      \
    virtual void NAME##2();      \
    virtual void NAME##3();
#define SLOTS_16(NAME)           \
    SLOTS_4(NAME##0)             \
    SLOTS_4(NAME##1)             \
    SLOTS_4(NAME##2)             \
    SLOTS_4(NAME##3)
#define SLOTS_1(NAME) virtual void NAME();
#define SLOTS_2(NAME) SLOTS_1(NAME##0) SLOTS_1(NAME##1)
#define SLOTS_3(NAME) SLOTS_2(NAME##0) SLOTS_1(NAME##1)

#define VCALL_THUNK(OFFSET, SLOTS)                                          \
    class VCallSlot##OFFSET                                                 \
    {                                                                       \
    public:                                                                 \
        SLOTS                                                               \
        virtual void Called();                                              \
    };                                                                      \
    typedef void (VCallSlot##OFFSET::*VCallSlot##OFFSET##Method)();         \
    VCallSlot##OFFSET##Method g_VCallSlot##OFFSET##_Thunk = &VCallSlot##OFFSET::Called;

VCALL_THUNK(68, SLOTS_16(a) SLOTS_4(b) SLOTS_4(c) SLOTS_2(d))
VCALL_THUNK(88, SLOTS_16(a) SLOTS_16(b) SLOTS_2(c))
VCALL_THUNK(98, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_2(d))
VCALL_THUNK(9c, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_3(d))
VCALL_THUNK(a0, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d))
VCALL_THUNK(a4, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d) SLOTS_1(e))
VCALL_THUNK(a8, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d) SLOTS_2(e))
VCALL_THUNK(ac, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d) SLOTS_3(e))
VCALL_THUNK(b0, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d) SLOTS_4(e))
VCALL_THUNK(b4, SLOTS_16(a) SLOTS_16(b) SLOTS_4(c) SLOTS_4(d) SLOTS_4(e) SLOTS_1(f))
VCALL_THUNK(cc, SLOTS_16(a) SLOTS_16(b) SLOTS_16(c) SLOTS_3(d))
