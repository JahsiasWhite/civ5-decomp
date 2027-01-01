#pragma once

#include <stdlib.h>

// src: LIB (FireWorks)
struct Vector4
{
    // src: LIB (FireWorks)
    float x, y, z, w;
};
// src: GUESS (confidence: low)
class Sweep_006ac440
{
public:
    // src: GUESS (confidence: low) [0x006ac440]
    void UpdateRotations();
};

// Cap first so an unordered input selects the full amount.
// src: GUESS (confidence: low)
__forceinline float ClampAmount_006abe20(float fAmount)
{
    return __max(__min(fAmount, 1.0f), 0.0f);
}

// src: EXE
class MeterControl
{
public:
    // src: EXE [0x006abe20]
    void SetShadowColor(Vector4 kColor);
    // src: EXE [0x006ac800]
    void SetPercent(float fPercent);
    // src: EXE [0x006ac830]
    void SetShadowPercent(float fPercent);
    // src: EXE [0x006ac860]
    void SetPercents(float fPercent, float fShadowPercent);

    // src: GUESS (confidence: low)
    char m_ac000[0x84];
    // src: GUESS (confidence: low)
    Vector4 m_kShadowColor;
    // src: GUESS (confidence: low)
    char m_ac094[0x14];
    // src: GUESS (confidence: low)
    float m_fPercent;
    // src: GUESS (confidence: low)
    float m_fShadowPercent;
    // src: GUESS (confidence: low)
    char m_ac0b0[0xdc];
    // src: GUESS (confidence: low)
    Vector4 m_kFirstColor;
    // src: GUESS (confidence: low)
    char m_ac19c[0x50];
    // src: GUESS (confidence: low)
    Vector4 m_kSecondColor;
};
