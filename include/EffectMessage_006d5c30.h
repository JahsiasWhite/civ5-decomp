#pragma once

// src: GUESS (confidence: low)
struct Matrix_006d5c30
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline void SetIdentity_006d5c30(Matrix_006d5c30* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}
// The message about an effect.
// src: GUESS (confidence: low)
struct EffectMessage_006d5c30
{
    Matrix_006d5c30 m_kMatrix;  // src: GUESS (confidence: low)
    int m_ai40[4];         // src: GUESS (confidence: low)
    unsigned int m_uiEffect;  // src: GUESS (confidence: low)
    float m_fTime;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00640ee0]
void* AllocTrace_00640ee0();
