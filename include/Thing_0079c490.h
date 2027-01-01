#pragma once

// src: GUESS (confidence: low)
struct Vector3_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0079c490(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};

// src: GUESS (confidence: low)
struct Matrix_0079c490
{
    // src: GUESS (confidence: low)
    __forceinline Matrix_0079c490() {}

    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};

// src: GUESS (confidence: low)
class Thing_0079c490
{
public:
    // src: GUESS (confidence: low) [0x0079c820]
    void OnMouseMove(int iX, int iY, bool bDrag, bool bAlternate, bool bPush);
    // src: GUESS (confidence: low) [0x0079c490]
    void TurnAbout(float fTilt, float fTurn, const Vector3_0079c490& kCenter);
    // src: GUESS (confidence: low) [0x0079c6c0]
    void Slide(int iX, int iY);

    // src: GUESS (confidence: low)
    int m_ai00[12];
    // src: GUESS (confidence: low)
    Matrix_0079c490 m_kToWorld;  // +0x30
    // src: GUESS (confidence: low)
    int m_ai70[20];
    // src: GUESS (confidence: low)
    float m_fLeft, m_fRight, m_fBottom, m_fTop;
    // src: GUESS (confidence: low)
    int m_aiD0[2];
    unsigned int m_uiMoves;      // +0xd8, src: GUESS (confidence: low)
    Vector3_0079c490 m_kCenter;  // +0xdc, src: GUESS (confidence: low)
    float m_fTurnSpeed;          // +0xe8, src: GUESS (confidence: low)
    float m_fPushSpeed;          // +0xec, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_acF0[0x84];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth, m_uiHeight;
};
