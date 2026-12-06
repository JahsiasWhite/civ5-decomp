// src: GUESS (confidence: low) [0x0087e220]
inline float Clamp_0087e220(float f, float fMin, float fMax)
{
    float r;
    if (fMin > f)
        r = fMin;
    else if (f > fMax)
        r = fMax;
    else
        r = f;
    return r;
}

// src: GUESS (confidence: low) [0x0087e220]
class Fader_0087e220
{
public:
    // src: GUESS (confidence: low) [0x0087e220]
    void FadeTo(float fTarget, float fDuration);

    float m_fCurrent;
    float m_fTarget;
    float m_fRate;
    int m_eState;
};

void Fader_0087e220::FadeTo(float fTarget, float fDuration)
{
    if (0.0f >= fDuration)
    {
        m_eState = 0;
        return;
    }
    m_fTarget = Clamp_0087e220(fTarget, 0.0f, 1.0f);
    if (m_fTarget == m_fCurrent)
    {
        m_eState = 0;
        return;
    }
    if (m_fTarget > m_fCurrent)
    {
        m_eState = 1;
        m_fRate = (m_fTarget - m_fCurrent) / fDuration;
        return;
    }
    if (m_fCurrent > m_fTarget)
        m_eState = 2;
    m_fRate = (m_fTarget - m_fCurrent) / fDuration;
}
