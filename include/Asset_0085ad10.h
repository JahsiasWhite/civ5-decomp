#pragma once

#include "Object_00859fb0.h"
#include "Random_00928960.h"

// src: GUESS (confidence: low) [0x00a1b5ac]
class __declspec(novtable) Asset_0085ad10 : public IBase1_00859fb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Asset_0085ad10() : m_iIndex(-1), m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f), m_kRandom(7),
        m_pkOwner(0), m_i54(0), m_i58(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Asset_0085ad10() { m_pkOwner = 0; }
private:
    // src: GUESS (confidence: low)
    int m_ai04[9];
    // src: GUESS (confidence: low)
    int m_iIndex;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    Random_00928960 m_kRandom;
    // src: GUESS (confidence: low)
    void* m_pkOwner;
    // src: GUESS (confidence: low)
    int m_i54;
    // src: GUESS (confidence: low)
    int m_i58;
};
