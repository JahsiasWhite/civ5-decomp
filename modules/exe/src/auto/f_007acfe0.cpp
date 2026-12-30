// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a tool window with all of its parts, its clock started and its shares at their first values.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// A field that is given its value by a constructor of its own.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Field_007acfe0
{
    // src: GUESS (confidence: low)
    Field_007acfe0(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x00422120]
    Unk_00422120();
    // src: GUESS (confidence: low)
    virtual ~Unk_00422120();

    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005645a0
{
public:
    // src: GUESS (confidence: low) [0x005645a0]
    Map_005645a0();

    char m_ac00000[0x10034];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0061f2a0
{
public:
    // src: GUESS (confidence: low) [0x0061f410]
    Part_0061f2a0();

    char m_ac00[0x5c4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507420]
    System_00507420();

    char m_ac00000[0x143c0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pending_0064c470
{
public:
    // src: GUESS (confidence: low) [0x0064c470]
    Pending_0064c470();

    char m_ac000[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0059df50]
    PartB_0079e350();

    char m_ac000[0x13c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0079c3e0]
    PartC_0079e350();

    char m_ac000[0x17c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StateBlock_00615cc0
{
public:
    // src: GUESS (confidence: low) [0x00615cc0]
    StateBlock_00615cc0();

    char m_ac00[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Clock_007acfe0
{
    // src: GUESS (confidence: low)
    __forceinline Clock_007acfe0()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fLast = 0.0f;
    }

    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ad1a0 : public Unk_00422120
{
public:
    // src: GUESS (confidence: low) [0x007acfe0]
    Object_007ad1a0();
    // src: GUESS (confidence: low)
    virtual ~Object_007ad1a0();

    bool m_b18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    Field_007acfe0<int> m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    Map_005645a0 m_k28;  // src: GUESS (confidence: low)
    Part_0061f2a0 m_k1005c;  // src: GUESS (confidence: low)
    System_00507420 m_k10620;  // src: GUESS (confidence: low)
    Pending_0064c470 m_k249e0;  // src: GUESS (confidence: low)
    PartB_0079e350 m_k24af0;  // src: GUESS (confidence: low)
    PartC_0079e350 m_k24c2c;  // src: GUESS (confidence: low)
    Clock_007acfe0 m_kClock;  // src: GUESS (confidence: low), +0x24da8
    float m_f24db8;  // src: GUESS (confidence: low)
    float m_f24dbc;  // src: GUESS (confidence: low)
    Field_007acfe0<float> m_f24dc0;  // src: GUESS (confidence: low)
    float m_f24dc4;  // src: GUESS (confidence: low)
    float m_f24dc8;  // src: GUESS (confidence: low)
    Field_007acfe0<float> m_f24dcc;  // src: GUESS (confidence: low)
    float m_f24dd0;  // src: GUESS (confidence: low)
    float m_f24dd4;  // src: GUESS (confidence: low)
    Field_007acfe0<float> m_f24dd8;  // src: GUESS (confidence: low)
    float m_f24ddc;  // src: GUESS (confidence: low)
    float m_f24de0;  // src: GUESS (confidence: low)
    float m_f24de4;  // src: GUESS (confidence: low)
    float m_f24de8;  // src: GUESS (confidence: low)
    bool m_b24dec;  // src: GUESS (confidence: low)
    bool m_b24ded;  // src: GUESS (confidence: low)
    int m_ai24df0[8];  // src: GUESS (confidence: low)
    StateBlock_00615cc0 m_k24e10;  // src: GUESS (confidence: low)
    int m_i24e54;  // src: GUESS (confidence: low)
    bool m_b24e58;  // src: GUESS (confidence: low)
};

Object_007ad1a0::Object_007ad1a0() : m_b18(false), m_i20(-1), m_i24(0), m_f24db8(0.0f), m_f24dbc(0.0f),
    m_f24dc0(1.0f), m_f24dc4(0.5f), m_f24dc8(0.5f), m_f24dcc(0.5f), m_f24dd0(0.0f), m_f24dd4(0.0f), m_f24dd8(1.0f),
        m_f24ddc(0.0f), m_f24de0(0.0f), m_f24de4(0.0f), m_f24de8(-1.0f), m_b24dec(false), m_i24e54(0), m_b24e58(false)
{
    m_b24ded = false;
}
