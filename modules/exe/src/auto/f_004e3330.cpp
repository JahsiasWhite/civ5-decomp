// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Starts an entry over: five identity transforms, no indices, no size.
// src: GUESS (confidence: low)
struct Matrix_004e3330
{
    // src: GUESS (confidence: low)
    float _11, _12, _13, _14;
    // src: GUESS (confidence: low)
    float _21, _22, _23, _24;
    // src: GUESS (confidence: low)
    float _31, _32, _33, _34;
    // src: GUESS (confidence: low)
    float _41, _42, _43, _44;
};
// src: GUESS (confidence: low)
inline void SetIdentity_004e3330(Matrix_004e3330* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
}
// src: GUESS (confidence: low)
struct Entry_004e3860
{
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();

    // src: GUESS (confidence: low)
    Matrix_004e3330 m_akTransforms[5];
    // src: GUESS (confidence: low)
    int m_aiCounts[5];
    // src: GUESS (confidence: low)
    float m_f154;
    // src: GUESS (confidence: low)
    short m_s158;
    // src: GUESS (confidence: low)
    unsigned short m_us15a;
};

// src: GUESS (confidence: low) [0x004e3330]
void Entry_004e3860::Release()
{
    SetIdentity_004e3330(&m_akTransforms[0]);
    for (int i = 1; i < 5; ++i)
        SetIdentity_004e3330(&m_akTransforms[i]);
    for (int i = 0; i < 5; ++i)
        m_aiCounts[i] = 0;
    m_f154 = 0.0f;
    m_s158 = 0;
    m_us15a = 0;
}
