#pragma once

// src: SDK
struct D3DXVECTOR4
{
    float x, y, z, w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};

// src: SDK
struct D3DXMATRIX
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};

// src: GUESS (confidence: low)
class Camera_0055c5f0
{
public:
    // src: GUESS (confidence: low) [0x0084b120]
    Camera_0055c5f0(float fAngle);
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low) [0x0084aa90]
    void Reset();

    char m_pad04[0x0c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_afOffsets[8];           // +0x10
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;        // +0x30
    char m_pad70[0x40];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    D3DXVECTOR4 m_kRect;            // +0xb0
    char m_padc0[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fScale;                 // +0xd0
    // src: GUESS (confidence: low)
    float m_fFar;                   // +0xd4
};
