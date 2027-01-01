// Finds where two line segments in the plane cross. Gives the place along each of them, from 0 to 1.

// src: GUESS (confidence: low)
struct Vec2_00546770
{
    float m_fX;  // src: GUESS (confidence: medium)
    float m_fY;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
static __forceinline float Max_00546770(float fA, float fB)
{
    return fA > fB ? fA : fB;
}
// src: GUESS (confidence: low)
static __forceinline float Min_00546770(float fA, float fB)
{
    return fA < fB ? fA : fB;
}

// src: GUESS (confidence: medium) [0x00546770]
bool SegmentsCross_00546770(const Vec2_00546770* pkStartA, const Vec2_00546770* pkEndA, const Vec2_00546770* pkStartB,
                            const Vec2_00546770* pkEndB, float* pfAlongA, float* pfAlongB)
{
    float fStartAX = pkStartA->m_fX;
    float fEndAX = pkEndA->m_fX;
    float fStartBX = pkStartB->m_fX;
    float fEndBX = pkEndB->m_fX;
    float fStartAY = pkStartA->m_fY;
    float fEndAY = pkEndA->m_fY;
    float fStartBY = pkStartB->m_fY;
    float fEndBY = pkEndB->m_fY;
    float fScale = 1.0f / ((fEndAX - fStartAX) * (fEndBY - fStartBY) - (fEndBX - fStartBX) * (fEndAY - fStartAY));
    float fAlongA = ((fStartAY - fStartBY) * (fEndBX - fStartBX) - (fStartAX - fStartBX) * (fEndBY - fStartBY)) * fScale;
    if (fAlongA >= 0.0f && fAlongA <= 1.0f)
    {
        float fAlongB = ((fStartAY - fStartBY) * (fEndAX - fStartAX) - (fStartAX - fStartBX) * (fEndAY - fStartAY)) * fScale;
        if (fAlongB >= 0.0f && fAlongB <= 1.0f)
        {
            float fX = fStartAX + fAlongA * (fEndAX - fStartAX);
            if (fX > Max_00546770(fEndAX, fStartAX) || fX < Min_00546770(fEndAX, fStartAX))
                return false;
            if (fX > Max_00546770(fStartBX, fEndBX) || fX < Min_00546770(fStartBX, fEndBX))
                return false;
            float fY = fStartAY + fAlongA * (fEndAY - fStartAY);
            if (fY > Max_00546770(fEndAY, fStartAY) || fY < Min_00546770(fEndAY, fStartAY))
                return false;
            if (fY > Max_00546770(fStartBY, fEndBY) || fY < Min_00546770(fStartBY, fEndBY))
                return false;
            *pfAlongA = fAlongA;
            *pfAlongB = fAlongB;
            return true;
        }
    }
    return false;
}
