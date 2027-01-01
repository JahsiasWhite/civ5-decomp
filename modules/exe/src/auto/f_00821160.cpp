// c5d-cflags: -/GL -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
#include <smmintrin.h>

// Both buffers are 16-byte aligned. Only complete vectors are copied.
// src: GUESS (confidence: high) [0x00821160]
void CopySSE41_00821160(__m128i* dst, __m128i* src, unsigned int bytes)
{
    unsigned int groups = bytes / 16;
    const unsigned int prefix = groups % 4;
    groups >>= 2;
    switch (prefix)
    {
    case 1:
    {
        const __m128i v0 = _mm_stream_load_si128(src);
        src += 1;
        _mm_stream_si128(dst, v0);
        dst += 1;
        break;
    }
    case 2:
    {
        const __m128i v0 = _mm_stream_load_si128(src);
        const __m128i v1 = _mm_stream_load_si128(src + 1);
        src += 2;
        _mm_stream_si128(dst, v0);
        _mm_stream_si128(dst + 1, v1);
        dst += 2;
        break;
    }
    case 3:
    {
        const __m128i v0 = _mm_stream_load_si128(src);
        const __m128i v1 = _mm_stream_load_si128(src + 1);
        const __m128i v2 = _mm_stream_load_si128(src + 2);
        src += 3;
        _mm_stream_si128(dst, v0);
        _mm_stream_si128(dst + 1, v1);
        _mm_stream_si128(dst + 2, v2);
        dst += 3;
        break;
    }
    }

    while (groups--)
    {
        const __m128i v0 = _mm_stream_load_si128(src);
        const __m128i v1 = _mm_stream_load_si128(src + 1);
        const __m128i v2 = _mm_stream_load_si128(src + 2);
        const __m128i v3 = _mm_stream_load_si128(src + 3);
        _mm_stream_si128(dst, v0);
        _mm_stream_si128(dst + 1, v1);
        _mm_stream_si128(dst + 2, v2);
        _mm_stream_si128(dst + 3, v3);
        src += 4;
        dst += 4;
    }
    _mm_sfence();
}
