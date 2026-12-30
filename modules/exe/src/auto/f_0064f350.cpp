// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL +/Z7
// Restarts an effect's state: clears its counters and accumulators, resets its transform to
// identity and backdates its start time by fAge seconds.

// The object behind the global at 0x05de5df8 (include/Unk_05f54f38.h), seen from the clock
// value at +0x08 that header doesn't name yet.
// src: GUESS (confidence: low)
struct Unk_05f54f38
{
    char m_unk00[0x08];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline double Getm_dNow() const { return m_dNow; }
    double m_dNow;          // src: GUESS (confidence: low), +0x08
    char m_unk10[0x18];  // src: GUESS (confidence: low)
    double m_value;         // src: GUESS (confidence: low), +0x28
    double m_value30;       // src: GUESS (confidence: low), +0x30
};

// src: GUESS (confidence: low) [0x05f54f38]
extern Unk_05f54f38* g_unk_05f54f38;

// src: LIB
struct D3DXMATRIX_0064f350
{
    // src: LIB
    float _11, _12, _13, _14;
    // src: LIB
    float _21, _22, _23, _24;
    // src: LIB
    float _31, _32, _33, _34;
    // src: LIB
    float _41, _42, _43, _44;
};

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: LIB
inline D3DXMATRIX_0064f350* D3DXMatrixIdentity(D3DXMATRIX_0064f350* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct V4_0064f350
{
    // src: GUESS (confidence: low)
    __forceinline V4_0064f350() {}
    // src: GUESS (confidence: low)
    __forceinline V4_0064f350(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    // src: GUESS (confidence: low)
    __forceinline V4_0064f350& operator=(const V4_0064f350& k) { x = k.x; y = k.y; z = k.z; w = k.w; return *this; }
    // src: GUESS (confidence: low)
    __forceinline void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    // src: GUESS (confidence: low)
    __forceinline void Clear() { x = y = z = w = 0.0f; }
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct V3_0064f350
{
    // src: GUESS (confidence: low)
    __forceinline V3_0064f350() {}
    // src: GUESS (confidence: low)
    __forceinline V3_0064f350(float a, float b, float c) : x(a), y(b), z(c) {}
    // src: GUESS (confidence: low)
    __forceinline V3_0064f350(const V3_0064f350& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline V3_0064f350& operator=(const V3_0064f350& k) { x = k.x; y = k.y; z = k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    // src: GUESS (confidence: low)
    __forceinline void Clear() { x = 0.0f; y = 0.0f; z = 0.0f; }
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EffectState_0064f350
{
public:
    // src: GUESS (confidence: low)
    EffectState_0064f350* Restart(float fAge);

    unsigned char m_pad0[0x60];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fElapsed;               // +0x60
    // src: GUESS (confidence: low)
    bool m_bActive;                 // +0x64
    // src: GUESS (confidence: low)
    int m_iFirst;                   // +0x68
    // src: GUESS (confidence: low)
    int m_iLast;                    // +0x6c
    // src: GUESS (confidence: low)
    V4_0064f350 m_akAccum[3];
    // src: GUESS (confidence: low)
    int m_iCycle;                   // +0xa0
    // src: GUESS (confidence: low)
    bool m_bDirty;                  // +0xa4
    unsigned char m_padA5[0xb0 - 0xa5];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    D3DXMATRIX_0064f350 m_kTransform; // +0xb0
    // src: GUESS (confidence: low)
    float m_fStartTime;             // +0xf0
};

// src: GUESS (confidence: low) [0x0064f350]
EffectState_0064f350* EffectState_0064f350::Restart(float fAge)
{
    m_fElapsed = 0.0f;
    m_bActive = true;
    m_iFirst = -1;
    m_iLast = -1;
    m_akAccum[0] = V4_0064f350(0.0f, 0.0f, 0.0f, 0.0f);
    m_akAccum[1] = V4_0064f350(0.0f, 0.0f, 0.0f, 0.0f);
    m_akAccum[2] = V4_0064f350(0.0f, 0.0f, 0.0f, 0.0f);
    m_iCycle = 1;
    m_bDirty = true;
    const double& kLocal923 = g_unk_05f54f38->Getm_dNow();
    m_fStartTime = (float)(kLocal923 - fAge);
    {
        D3DXMatrixIdentity(&m_kTransform);
        return this;
    }
}
