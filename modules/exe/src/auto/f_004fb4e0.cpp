// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the overlay of a unit's movement on: its brightness goes up and down, it turns, and its picture follows.
// src: GUESS (confidence: low)
struct D3DXMATRIX_004fb4e0
{
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            float _11, _12, _13, _14;  // src: GUESS (confidence: low)
            float _21, _22, _23, _24;  // src: GUESS (confidence: low)
            float _31, _32, _33, _34;  // src: GUESS (confidence: low)
            float _41, _42, _43, _44;  // src: GUESS (confidence: low)
        };
        float m[4][4];  // src: GUESS (confidence: low)
    };
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004fb4e0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004fb4e0* pOut,
                                                             const D3DXMATRIX_004fb4e0* pM1,
                                                                 const D3DXMATRIX_004fb4e0* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004fb4e0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004fb4e0* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004fb4e0* __stdcall D3DXMatrixScaling(D3DXMATRIX_004fb4e0* pOut, float sx, float sy, float sz);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_004fb4e0* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_004fb4e0* pOut, float fAngle);
// src: SDK
__forceinline D3DXMATRIX_004fb4e0* D3DXMatrixIdentity(D3DXMATRIX_004fb4e0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
class Flag_004ee0f0
{
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool IsSet() const;
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
    int m_ai00[135];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lines_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fb180]
    void LoadSettings();
};
// src: GUESS (confidence: low)
struct Source_004fb4e0
{
    char m_ac00[9];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartA_004fbd40
{
public:
    // src: GUESS (confidence: low) [0x004fb4e0]
    void UpdateA(float fTime);

    int m_ai00[10];  // src: GUESS (confidence: low)
    bool m_bShown;           // src: GUESS (confidence: low), +0x28
    int m_i2c;  // src: GUESS (confidence: low)
    float m_fPulse;          // src: GUESS (confidence: low), +0x30
    float m_fPulseSpeed;     // src: GUESS (confidence: low), +0x34
    bool m_bPulse;           // src: GUESS (confidence: low), +0x38
    bool m_bGrows;           // src: GUESS (confidence: low), +0x39
    float m_fAngle;          // src: GUESS (confidence: low), +0x3c
    float m_fRotationSpeed;  // src: GUESS (confidence: low), +0x40
    bool m_bRotates;         // src: GUESS (confidence: low), +0x44
    bool m_bClockwise;       // src: GUESS (confidence: low), +0x45
    Flag_004ee0f0 m_kWatch;  // src: GUESS (confidence: low), +0x48
    int m_ai264[24];  // src: GUESS (confidence: low)
    D3DXMATRIX_004fb4e0 m_kPicture;  // src: GUESS (confidence: low), +0x2c4
    int m_ai304[16];  // src: GUESS (confidence: low)
    Source_004fb4e0* m_pkSource;     // src: GUESS (confidence: low), +0x344
};

void PartA_004fbd40::UpdateA(float fTime)
{
    if (!m_pkSource || !m_pkSource->m_bActive)
        return;
    if (m_kWatch.IsSet())
    {
        ((Lines_004fbe20*)this)->LoadSettings();
        m_kWatch.Reset();
    }
    if (m_bShown)
    {
        if (m_bPulse)
        {
            const float fStep = fTime / (1.0f / m_fPulseSpeed);
            if (m_bGrows)
            {
                m_fPulse += fStep;
                if (m_fPulse >= 0.5f)
                {
                    m_fPulse = 0.5f;
                    m_bGrows = false;
                }
            }
            else
            {
                m_fPulse -= fStep;
                if (m_fPulse <= 0.0f)
                {
                    m_fPulse = 0.0f;
                    m_bGrows = true;
                }
            }
        }
        else
        {
            m_fPulse = 1.0f;
        }
        if (m_bRotates)
        {
            const float fTurn = fTime / (1.0f / m_fRotationSpeed);
            m_fAngle += m_bClockwise ? fTurn : -fTurn;
            if (m_fAngle >= 6.28f && m_bClockwise)
                m_fAngle -= 6.28f;
            if (m_fAngle < 6.28f && !m_bClockwise)
                m_fAngle += 6.28f;
        }
        else
        {
            m_fAngle = 0.0f;
        }
    }
    D3DXMATRIX_004fb4e0 kStep;
    D3DXMatrixIdentity(&m_kPicture);
    D3DXMatrixMultiply(&m_kPicture, &m_kPicture, D3DXMatrixTranslation(&kStep, -0.5f, -0.5f, 0.0f));
    D3DXMatrixMultiply(&m_kPicture, &m_kPicture, D3DXMatrixScaling(&kStep, 1.0f, 1.15473437f, 1.0f));
    D3DXMatrixMultiply(&m_kPicture, &m_kPicture, D3DXMatrixRotationZ(&kStep, -m_fAngle));
    D3DXMatrixMultiply(&m_kPicture, &m_kPicture, D3DXMatrixTranslation(&kStep, 0.5f, 0.5f, 0.0f));
}
