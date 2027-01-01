#pragma once
// c5d-vtable: 0x00977ac0

// src: GUESS (confidence: low)
struct Size_006a38c0 {
    // src: GUESS (confidence: low)
    void Set(float fWidth, float fHeight)
    {
        m_fWidth = fWidth;
        m_fHeight = fHeight;
    }
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006a38c0 {
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_006a38c0();
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_006a38c0();
protected:
    int m_ai4[11];  // src: GUESS (confidence: low)
    Size_006a38c0 m_kSize;  // src: GUESS (confidence: low)
    int m_ai38[52];  // src: GUESS (confidence: low)
};
