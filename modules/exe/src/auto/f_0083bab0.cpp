// c5d-cflags: -/EHsc -/GL -/arch:SSE2 -/GS +/GS-
// Adds a layer of half the size to a layer of an image, over a rectangle, four points at a time: each of the four nearest
// points counts with three quarters or one quarter of its value in each direction. The first and the last four points of
// a row are left to the slower form, which looks after the edges.
// c5d-review: inline assembly for the inner loop: the original reads and writes back its pointers and the factor in memory
// on every pass and uses the registers in hand-written order, which the compiler never does with intrinsics.
#include <emmintrin.h>

namespace tbb_0083c570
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

// The slower form.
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
// The slower form's values, from the size of the image in points.
// src: GUESS (confidence: low)
struct Edge_0083bab0 : public Body_0083c5d0
{
    // src: GUESS (confidence: low)
    __forceinline Edge_0083bab0(unsigned int uiChannels, unsigned int uiWidth, unsigned int uiLastY,
                                const short* psSource, short* psDest)
    {
        m_uiChannels = uiChannels;
        m_iLastX = uiWidth - 1;
        m_iLastY = uiLastY;
        m_iSourcePitch = uiWidth * 4 / 2;
        m_iPitch = uiWidth * 4;
        m_psSource = psSource;
        m_psDest = psDest;
    }
};
// A rectangle that is worked on in one go.
// src: GUESS (confidence: low)
struct Range_0083bab0 : public tbb_0083c5d0::blocked_range2d
{
    // src: GUESS (confidence: low)
    __forceinline Range_0083bab0(int iFirstY, int iEndY, int iFirstX, int iEndX)
    {
        my_rows.my_end = iEndY;
        my_rows.my_begin = iFirstY;
        my_rows.my_grainsize = 1;
        my_cols.my_end = iEndX;
        my_cols.my_begin = iFirstX;
        my_cols.my_grainsize = 1;
    }
};

// src: GUESS (confidence: low)
struct Body_0083c570
{
    // src: GUESS (confidence: low) [0x0083bab0]
    void operator()(const tbb_0083c570::blocked_range2d& range) const;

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
__forceinline int NotNegative_0083bab0(int iValue)
{
    return iValue > 0 ? iValue : 0;
}

void Body_0083c570::operator()(const tbb_0083c570::blocked_range2d& range) const
{
    int iFirstX = range.my_cols.my_begin;
    int iEndX = range.my_cols.my_end;
    if (iFirstX == 0)
    {
        Edge_0083bab0(m_uiChannels, m_iLastX + 1, m_iLastY, m_psSource, m_psDest)(
            Range_0083bab0(range.my_rows.my_begin, range.my_rows.my_end, 0, 4));
        iFirstX += 4;
    }
    if (iEndX - 1 == m_iLastX)
    {
        Edge_0083bab0(m_uiChannels, m_iLastX + 1, m_iLastY, m_psSource, m_psDest)(
            Range_0083bab0(range.my_rows.my_begin, range.my_rows.my_end, iEndX - 4, iEndX));
        iEndX -= 4;
    }
    int iEndY = range.my_rows.my_end;
    int iFirstY0 = NotNegative_0083bab0(range.my_rows.my_end - 2);
    int iFirstY = iEndY - 1;
    int iFirstY1 = range.my_rows.my_end < m_iLastY ? range.my_rows.my_end : m_iLastY;
    const short* psSource = m_psSource + iFirstX * 2 - 8;
    short* psDest = m_psDest + iFirstX * 4;
    const __m128i kThree = _mm_set1_epi16(3);
    int iY0 = iFirstY0;
    int iY1 = iFirstY1;
    for (int y = iFirstY; y >= range.my_rows.my_begin; iY1 = y, --y, iY0 = NotNegative_0083bab0(y - 1))
    {
        short* psTo = psDest + m_iPitch * y;
        const short* psFar = psSource + (iY0 >> 1) * m_iSourcePitch;
        const short* psNear = psSource + (iY1 >> 1) * m_iSourcePitch;
        if (y & 1)
        {
            const short* psOther = psFar;
            psFar = psNear;
            psNear = psOther;
        }
        for (int x = iFirstX; x < iEndX; x += 4)
        {
            // Two points of the small layer make four of the large one.
            __asm
            {
                movdqa xmm5, kThree
                mov eax, psFar
                movdqa xmm0, [eax]
                movdqa xmm2, [eax + 20h]
                movdqa xmm1, [eax + 10h]
                punpcklqdq xmm2, xmm2
                punpckhqdq xmm0, xmm2
                mov eax, psNear
                movdqa xmm2, [eax]
                movdqa xmm4, [eax + 20h]
                movdqa xmm3, [eax + 10h]
                punpcklqdq xmm4, xmm4
                punpckhqdq xmm2, xmm4
                pmullw xmm2, xmm5
                pmullw xmm3, xmm5
                paddw xmm0, xmm2
                paddw xmm1, xmm3
                pshufd xmm2, xmm1, 4eh
                pmullw xmm1, xmm5
                paddw xmm0, xmm1
                paddw xmm1, xmm2
                psraw xmm0, 4
                psraw xmm1, 4
                movdqa xmm2, xmm0
                punpcklqdq xmm0, xmm1
                punpckhqdq xmm1, xmm2
                mov eax, psTo
                movdqa xmm2, [eax]
                movdqa xmm3, [eax + 10h]
                paddw xmm0, xmm2
                paddw xmm1, xmm3
                movdqa [eax], xmm0
                movdqa [eax + 10h], xmm1
            }
            psFar += 8;
            psNear += 8;
            psTo += 16;
        }
    }
}
