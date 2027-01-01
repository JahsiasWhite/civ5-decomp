#pragma once

// Paired zeroes and picture handles follow the store groups in the constructor.
// The two five-frame arrays also appear in Pictures_005d7e90::SetFrames.
// src: GUESS (confidence: medium)
struct State_00457b50
{
    // src: GUESS (confidence: low)
    struct Pair
    {
        // src: GUESS (confidence: low)
        Pair() : m_iFirst(0), m_iSecond(0) {}
        int m_iFirst, m_iSecond;   // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: medium)
    struct Picture
    {
        // src: GUESS (confidence: medium)
        Picture() : m_uiMesh(0xffffffff), m_uiTexture(0xffffffff) {}
        unsigned int m_uiMesh;     // src: GUESS (confidence: medium)
        unsigned int m_uiTexture;  // src: GUESS (confidence: medium)
    };

    // src: GUESS (confidence: high) [0x00457b50]
    State_00457b50();

    Pair m_ak00[7];              // src: GUESS (confidence: low)
    int m_i38, m_i3c;            // src: GUESS (confidence: low)
    int m_iVertexBuffer;         // +0x40, src: GUESS (confidence: medium)
    int m_iIndexBuffer;          // +0x44, src: GUESS (confidence: medium)
    int m_i48, m_i4c;            // src: GUESS (confidence: low)
    char m_ac50[8];              // src: GUESS (confidence: low)
    int m_i58;                   // src: GUESS (confidence: low)
    char m_ac5c[0x80];           // src: GUESS (confidence: low)
    int m_idc;                   // src: GUESS (confidence: low)
    int m_iState;                // +0xe0, src: GUESS (confidence: medium)
    int m_ie4, m_ie8, m_iec;     // src: GUESS (confidence: low)
    Pair m_akf0[3];              // src: GUESS (confidence: low)
    Picture m_ak108[10];         // src: GUESS (confidence: low)
    Picture m_ak158[6];          // src: GUESS (confidence: low)
    Picture m_ak188[32];         // src: GUESS (confidence: medium)
    Picture m_ak288[32];         // src: GUESS (confidence: medium)
    Picture m_ak388[32];         // src: GUESS (confidence: medium)
    Picture m_ak488[64];         // src: GUESS (confidence: medium)
    Picture m_ak688[6];          // src: GUESS (confidence: low)
    Picture m_ak6b8[64];         // src: GUESS (confidence: medium)
    Picture m_ak8b8[256];        // src: GUESS (confidence: medium)
    Picture m_akFirst[5];        // +0x10b8, src: GUESS (confidence: medium)
    Picture m_akSecond[5];       // +0x10e0, src: GUESS (confidence: medium)
    Picture m_ak1108[16];        // src: GUESS (confidence: medium)
    Picture m_ak1188[3];         // src: GUESS (confidence: low)
    int m_i11a0;                 // src: GUESS (confidence: low)
    Picture m_k11a4;             // src: GUESS (confidence: low)
    bool m_bFullSize;            // +0x11ac, src: GUESS (confidence: medium)
    bool m_b11ad;                // src: GUESS (confidence: low)
};
