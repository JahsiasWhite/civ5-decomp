// c5d-cflags: -/EHsc -/GL
// At the end of one of three animations: stops the unit's motion and makes it stand.

// src: GUESS (confidence: low)
struct Unit_0063e400
{
    char m_ac00[0x68];  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_iAnimation;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Battle_0063e400
{
public:
    // src: GUESS (confidence: low) [0x0063e400]
    void OnAnimationEnd(Unit_0063e400* pkUnit, int iAnimation);
};

void Battle_0063e400::OnAnimationEnd(Unit_0063e400* pkUnit, int iAnimation)
{
    switch (iAnimation)
    {
    case 1100:
    case 1140:
    case 1180:
        pkUnit->m_fSpeed = 0.0f;
        pkUnit->m_iAnimation = 1600;
        pkUnit->m_fTime = -1.0f;
        break;
    }
}
