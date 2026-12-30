// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Sets the number a picture shows, and moves the picture to the place that belongs to the number.
// src: GUESS (confidence: low)
class Class_0049e4b0
{
public:
    // src: GUESS (confidence: low) [0x00693d50]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    // src: GUESS (confidence: low)
    int m_ai00[13];
};
// src: GUESS (confidence: low)
struct Vector2_006929d0
{
    // src: GUESS (confidence: low)
    Vector2_006929d0() {}
    // src: GUESS (confidence: low)
    Vector2_006929d0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Vector2_006929d0(const Vector2_006929d0& k) { m_fX = k.m_fX; m_fY = k.m_fY; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006929d0& operator+=(Vector2_006929d0 k) { m_fX += k.m_fX; m_fY += k.m_fY; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006929d0& operator*=(float f) { m_fX *= f; m_fY *= f; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006929d0 operator+(Vector2_006929d0 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006929d0 operator*(float f) const { Vector2_006929d0 r(*this); r *= f; return r; }
    float m_fX;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
class Picture_006929d0
{
public:
    // src: GUESS (confidence: low) [0x006929d0]
    virtual void SetNumber(unsigned int uiNumber);
    // src: GUESS (confidence: low)
    int m_ai004[15];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    int m_ai044[49];
    // src: GUESS (confidence: low)
    Vector2_006929d0 m_kStart;
    // src: GUESS (confidence: low)
    Vector2_006929d0 m_kStep;
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kScaler;
    // src: GUESS (confidence: low)
    Vector2_006929d0 m_kPlace;
};

// src: GUESS (confidence: low) [0x006929d0]
void Picture_006929d0::SetNumber(unsigned int uiNumber)
{
    ((Class_0049e4b0*)this)->SetVal(uiNumber);
    if (!(m_uiFlags & 0x80000000))
    {
        m_kPlace = m_kStep * (float)uiNumber + m_kStart;
        m_kScaler.UpdateScales();
    }
}
