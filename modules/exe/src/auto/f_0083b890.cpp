// c5d-cflags: -/EHsc -/GL
// Adds a layer of half the size to a layer of an image, over a rectangle: each of the four nearest points counts with
// three quarters or one quarter of its value in each direction, from the last row and column to the first.

namespace tbb_0083c5d0
{
// src: GUESS (confidence: low)
struct blocked_range
{
    int my_end;  // src: GUESS (confidence: low)
    int my_begin;  // src: GUESS (confidence: low)
    unsigned int my_grainsize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct blocked_range2d
{
    blocked_range my_rows;  // src: GUESS (confidence: low)
    blocked_range my_cols;  // src: GUESS (confidence: low)
};
}

// src: GUESS (confidence: low)
struct Body_0083c5d0
{
    // src: GUESS (confidence: low) [0x0083b890]
    void operator()(const tbb_0083c5d0::blocked_range2d& range) const;

    unsigned int m_uiChannels;  // src: GUESS (confidence: low)
    int m_iLastX;  // src: GUESS (confidence: low)
    int m_iLastY;  // src: GUESS (confidence: low)
    int m_iSourcePitch;  // src: GUESS (confidence: low)
    int m_iPitch;  // src: GUESS (confidence: low)
    const short* m_psSource;  // src: GUESS (confidence: low)
    short* m_psDest;  // src: GUESS (confidence: low)
};

// The number, or 0 if it is negative.
// src: GUESS (confidence: low)
__forceinline int NotNegative_0083b890(int iValue)
{
    return iValue > 0 ? iValue : 0;
}

void Body_0083c5d0::operator()(const tbb_0083c5d0::blocked_range2d& range) const
{
    int iY0 = NotNegative_0083b890(range.my_rows.my_end - 2);
    int iFirstY = range.my_rows.my_end - 1;
    int iFirstY1 = range.my_rows.my_end;
    if (range.my_rows.my_end >= m_iLastY)
        iFirstY1 = m_iLastY;
    int iFirstX0 = NotNegative_0083b890(range.my_cols.my_end - 2);
    int iFirstX = range.my_cols.my_end - 1;
    int iFirstX1 = range.my_cols.my_end < m_iLastX ? range.my_cols.my_end : m_iLastX;
    for (int y = iFirstY, iY1 = iFirstY1; y >= range.my_rows.my_begin; iY1 = y, --y, iY0 = NotNegative_0083b890(y - 1))
    {
        short* psRow = m_psDest + m_iPitch * y;
        const short* psSource1 = m_psSource + (iY1 >> 1) * m_iSourcePitch;
        const short* psSource0 = m_psSource + (iY0 >> 1) * m_iSourcePitch;
        int iWeightY0 = (y & 1) * 2 + 1;
        int iWeightY1 = 4 - iWeightY0;
        int iX1 = iFirstX1;
        int iX0 = iFirstX0;
        for (int x = iFirstX; x >= range.my_cols.my_begin; iX1 = x, --x, iX0 = NotNegative_0083b890(x - 1))
        {
            short* psDest = psRow + x * 4;
            int i0 = (iX0 >> 1) * 4;
            int i1 = (iX1 >> 1) * 4;
            const short* ps00 = psSource0 + i0;
            const short* ps01 = psSource0 + i1;
            const short* ps10 = psSource1 + i0;
            const short* ps11 = psSource1 + i1;
            int iWeightX0 = (x & 1) * 2 + 1;
            int iWeightX1 = 4 - iWeightX0;
            int i00 = iWeightX0 * iWeightY0;
            int i01 = iWeightX1 * iWeightY0;
            int i10 = iWeightX0 * iWeightY1;
            int i11 = iWeightX1 * iWeightY1;
            for (unsigned int c = 0; c < m_uiChannels; ++c)
                psDest[c] += (ps00[c] * i00 + ps01[c] * i01 + ps10[c] * i10 + ps11[c] * i11) >> 4;
        }
    }
}
