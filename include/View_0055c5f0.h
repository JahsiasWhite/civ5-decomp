#pragma once
#include "Camera_0055c5f0.h"

// src: GUESS (confidence: low)
struct Point_004cfb50;
// src: GUESS (confidence: low)
struct MessageBody04_004ca0d0;
// src: GUESS (confidence: low)
struct MessageBody05_004ca130;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fDefaultRight_0055bbf0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fDefaultBottom_0055bbf0;

// src: GUESS (confidence: low)
struct Vector_0055c5f0
{
    // src: GUESS (confidence: low)
    Vector_0055c5f0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    // src: GUESS (confidence: low)
    void Zero()
    {
        m_fX = 0.0f;
        m_fY = 0.0f;
        m_fZ = 0.0f;
    }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class View_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0055c5f0]
    View_0055c5f0();
    // src: GUESS (confidence: low) [0x0055c8a0]
    void SetPlace_0055c8a0(const Point_004cfb50& kPlace);
    // src: GUESS (confidence: low) [0x0055ba70]
    void SetMessages_0055ba70(MessageBody04_004ca0d0* pkFirst, MessageBody05_004ca130* pkSecond);
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        Reset();
        m_fLeft = g_fDefaultLeft_0055bbf0;
        m_fTop = g_fDefaultTop_0055bbf0;
        m_fRight = g_fDefaultRight_0055bbf0;
        m_fBottom = g_fDefaultBottom_0055bbf0;
        m_b107 = false;
        m_b108 = true;
    }

private:
    // src: GUESS (confidence: medium) [0x0055bf80]
    void Reset();

    // src: GUESS (confidence: low)
    struct Entry
    {
        Vector_0055c5f0 m_kVector;  // src: GUESS (confidence: low)
        int m_iValue;               // src: GUESS (confidence: low)
    };

    int m_iFlags;                          // src: GUESS (confidence: low)
    Camera_0055c5f0 m_kCamera;             // +0x04, src: GUESS (confidence: medium)
    Vector_0055c5f0 m_kDC;                 // src: GUESS (confidence: low)
    float m_fE8, m_fEC, m_fF0, m_fF4;     // src: GUESS (confidence: low)
    float m_fF8, m_fFC, m_f100;           // src: GUESS (confidence: low)
    bool m_b104, m_b105, m_b106;          // src: GUESS (confidence: low)
    bool m_b107, m_b108;                  // src: GUESS (confidence: low)
    int m_iMode;                           // +0x10c, src: GUESS (confidence: low)
    float m_fLeft, m_fTop;                 // +0x110, src: GUESS (confidence: low)
    float m_fRight, m_fBottom;             // src: GUESS (confidence: low)
    Entry m_akEntries[2];                  // +0x120, src: GUESS (confidence: low)
    Vector_0055c5f0 m_k140;                // src: GUESS (confidence: low)
    Vector_0055c5f0 m_k14C;                // src: GUESS (confidence: low)
    float m_f158, m_f15C;                  // src: GUESS (confidence: low)
    bool m_b160;                           // src: GUESS (confidence: low)
};
