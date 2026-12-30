// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of a layer: an empty one that belongs to the main screen, with 32 unused parts.
#include <string.h>

// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
extern Screen_0061d580 g_kObject_02bf4b78;  // src: GUESS (confidence: low) [0x02bf4b78]
// src: GUESS (confidence: low)
struct Obj_00635910
{
    // src: GUESS (confidence: low) [0x00635910]
    Obj_00635910();
    int m_ai00[0x25];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_0063bcc0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0063bcc0() : x(0.0f), y(0.0f), z(0.0f) {}
    float x, y, z;  // src: GUESS (confidence: low)
};
// An empty list.
// src: GUESS (confidence: low)
struct List_0063bcc0
{
    // src: GUESS (confidence: low)
    __forceinline List_0063bcc0() : m_pData(0), m_uiSize(0), m_uiCapacity(0) {}
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// Two numbers that start at zero.
// src: GUESS (confidence: low)
struct Pair_0063bcc0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0063bcc0() : m_i00(0), m_i04(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0063bcc0
{
    // src: GUESS (confidence: low)
    __forceinline Part_0063bcc0()
        : m_iId(-1), m_f04(0.0f), m_f08(0.0f), m_f0C(0.0f), m_f10(0.0f), m_f14(0.0f), m_f18(0.0f), m_f1C(0.0f),
            m_f20(0.0f), m_f24(0.0f), m_f30(0.0f), m_f34(0.0f), m_f38(0.0f), m_i5C(0), m_i64(0), m_f68(-1.0f),
                m_f6C(-1.0f), m_i70(0), m_i74(0), m_i7C(0), m_f84(0.0f), m_i94(-1)
    {
    }
    int m_iId;  // src: GUESS (confidence: low)
    float m_f04, m_f08, m_f0C, m_f10, m_f14, m_f18, m_f1C, m_f20, m_f24;  // src: GUESS (confidence: low)
    int m_ai28[2];  // src: GUESS (confidence: low)
    float m_f30, m_f34, m_f38;  // src: GUESS (confidence: low)
    int m_ai3C[8];  // src: GUESS (confidence: low)
    int m_i5C;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    int m_i64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    int m_i74;  // src: GUESS (confidence: low)
    int m_i78;  // src: GUESS (confidence: low)
    int m_i7C;  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    float m_f84;  // src: GUESS (confidence: low)
    int m_ai88[3];  // src: GUESS (confidence: low)
    int m_i94;  // src: GUESS (confidence: low)
    int m_ai98[5];  // src: GUESS (confidence: low)
    Pair_0063bcc0 m_kAC;  // src: GUESS (confidence: low)
    int m_iB4;  // src: GUESS (confidence: low)
    List_0063bcc0 m_kList;  // src: GUESS (confidence: low)
    Obj_00635910 m_kMember;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counted_0063bcc0
{
    // src: GUESS (confidence: low)
    __forceinline Counted_0063bcc0() : m_iCount(0) {}
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    List_0063bcc0 m_kList;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0063e2a0
{
public:
    // src: GUESS (confidence: medium) [0x0063bcc0]
    Layer_0063e2a0();

    int m_ai00[2];  // src: GUESS (confidence: low)
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    List_0063bcc0 m_kFirst;  // src: GUESS (confidence: low)
    int m_i24[3];  // src: GUESS (confidence: low)
    Pair_0063bcc0 m_k30;  // src: GUESS (confidence: low)
    int m_ai38[3];  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4C;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    Part_0063bcc0 m_akParts[32];  // src: GUESS (confidence: low)
    Counted_0063bcc0 m_kCounted;  // src: GUESS (confidence: low)
    List_0063bcc0 m_kList;  // src: GUESS (confidence: low)
    int m_ai2B78[0x45];  // src: GUESS (confidence: low)
    int m_aiCounts[8];  // src: GUESS (confidence: low)
    int m_i2CAC;  // src: GUESS (confidence: low)
    int m_aiSlots[32];  // src: GUESS (confidence: low)
    int m_ai2D30[3];  // src: GUESS (confidence: low)
    bool m_b2D3C, m_b2D3D, m_b2D3E, m_b2D3F;  // src: GUESS (confidence: low)
    bool m_b2D40;  // src: GUESS (confidence: low)
    bool m_b2D41, m_b2D42, m_b2D43, m_b2D44, m_b2D45, m_b2D46, m_b2D47;  // src: GUESS (confidence: low)
    int m_ai2D48[6];  // src: GUESS (confidence: low)
};

Layer_0063e2a0::Layer_0063e2a0()
    : m_pkScreen(&g_kObject_02bf4b78), m_i0C(-1), m_i10(-1), m_i14(-1), m_i44(2), m_i48(0), m_i4C(0), m_i50(-1)
{
    memset(m_aiCounts, 0, sizeof(m_aiCounts));
    for (int i = 0; i < 32; ++i)
        m_aiSlots[i] = -1;
    m_b2D3C = false;
    m_b2D3D = false;
    m_b2D3E = false;
    m_b2D3F = false;
    m_b2D41 = false;
    m_b2D42 = false;
    m_b2D43 = false;
    m_b2D44 = false;
    m_b2D45 = false;
    m_b2D46 = false;
    m_b2D47 = false;
    m_b2D40 = true;
}
