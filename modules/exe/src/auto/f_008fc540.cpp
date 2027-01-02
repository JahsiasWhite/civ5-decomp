// src: GUESS (confidence: high) [0x00a07900]
extern const float g_fHalf_00a07900;

// src: GUESS (confidence: medium) [0x008fc540]
float BoxFilter_008fc540(float fX)
{
    if (-0.5f < fX && fX <= g_fHalf_00a07900)
        return 1.0f;
    return 0.0f;
}
