// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the battle: no battle yet, with its 68 empty layers.
// c5d-review: the 4-byte packing stands for whatever keeps the double at 0x18 behind the vtable pointer.

#include <string.h>

// src: GUESS (confidence: low)
class Layer_0063e2a0
{
public:
    // src: GUESS (confidence: low)
    Layer_0063e2a0();

    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_i0000 = -1;
        m_i0004 = -1;
        m_bTakesPart = false;
        memset(&m_i2d4c, 0, 5 * sizeof(int));
    }

    int m_i0000;  // src: GUESS (confidence: low)
    int m_i0004;  // src: GUESS (confidence: low)
    char m_ac0008[0x2d3c - 0x8];  // src: GUESS (confidence: low)
    bool m_bTakesPart;  // src: GUESS (confidence: low)
    char m_ac2d3d[0x2d4c - 0x2d3d];  // src: GUESS (confidence: low)
    int m_i2d4c;  // src: GUESS (confidence: low)
    int m_i2d50;  // src: GUESS (confidence: low)
    int m_i2d54;  // src: GUESS (confidence: low)
    int m_i2d58;  // src: GUESS (confidence: low)
    int m_i2d5c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Combat_00636950
{
public:
    // src: GUESS (confidence: low)
    Combat_00636950();

    char m_ac000[0x509];  // src: GUESS (confidence: low)
    bool m_b509;  // src: GUESS (confidence: low)
    char m_ac50a[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fight_0063bfd0 : public Combat_00636950
{
public:
    // src: GUESS (confidence: low)
    __forceinline Fight_0063bfd0() { m_b509 = false; }
};
#pragma pack(push, 4)
// src: GUESS (confidence: low)
struct Part_0063bfd0
{
    // src: GUESS (confidence: low)
    __forceinline Part_0063bfd0()
    {
        m_i08 = 7;
        m_i0c = 0;
        m_i10 = 7;
        m_i14 = -12305;
        m_d18 = 2.3283131071116735e-10;
    }

    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    double m_d18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct View_0063bfd0
{
    // src: GUESS (confidence: low)
    __forceinline View_0063bfd0()
    {
        m_fX = 0.0f;
        m_fY = 0.0f;
        m_fZ = 12.0f;
        m_f2c = 0.0f;
        m_i30 = 0;
        m_iKey = 0;
    }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0063e2a0
{
public:
    // src: GUESS (confidence: low)
    Grid_0063e2a0(const int& iFirst, const int& iSecond);
    // src: GUESS (confidence: low)
    virtual ~Grid_0063e2a0();

private:
    int m_i04;  // src: GUESS (confidence: low)
    Part_0063bfd0 m_kPart;  // src: GUESS (confidence: low)
    View_0063bfd0 m_kView;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    char m_ac40[0x270 - 0x40];  // src: GUESS (confidence: low)
    Layer_0063e2a0 m_akLayers[68];  // src: GUESS (confidence: low)
    Fight_0063bfd0 m_kCombat;  // src: GUESS (confidence: low)
    int m_ic14fc;  // src: GUESS (confidence: low)
    int m_ic1500;  // src: GUESS (confidence: low)
    unsigned char m_bRunning : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucStep : 7;  // src: GUESS (confidence: low)
    unsigned char m_ucKind : 5;  // src: GUESS (confidence: low)
};
#pragma pack(pop)

Grid_0063e2a0::Grid_0063e2a0(const int& iFirst, const int& iSecond)
    : m_iFirst(iFirst), m_iSecond(iSecond), m_ic14fc(0), m_ic1500(0), m_ucStep(1), m_ucKind(0)
{
    for (int i = 68; i-- != 0;)
        m_akLayers[i].Reset();
}
