// c5d-cflags: -/GL -/EHsc
#include <stdlib.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    unsigned m_table[256];  // src: GUESS (confidence: high)
    unsigned m_ui400;       // src: GUESS (confidence: low)
    unsigned m_uiZeroCRC;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low) [0x009369e0]
void Destroy_009369e0();

// src: GUESS (confidence: high) [0x0047df50]
static void BuildCrcTable_0047df50(unsigned polynomial)
{
    for (int i = 0; i < 256; ++i)
    {
        unsigned value = i;
        for (int bit = 0; bit < 8; ++bit)
        {
            unsigned low = value & 1;
            value >>= 1;
            if (low)
                value ^= polynomial;
        }
        g_kCrc32_00b48858.m_table[i] = value;
    }

    // Cache the running CRC after four zero bytes, before the final complement.
    unsigned char zeros[4] = { 0, 0, 0, 0 };
    unsigned crc = ~0u;
    unsigned length = sizeof(zeros);
    const unsigned char* p = zeros;
    while (length)
    {
        crc = g_kCrc32_00b48858.m_table[(*p ^ crc) & 0xff] ^ (crc >> 8);
        --length;
        ++p;
    }
    g_kCrc32_00b48858.m_uiZeroCRC = crc;
}

// src: GUESS (confidence: high) [0x00927fb0]
void InitializeCrc32_00927fb0()
{
    BuildCrcTable_0047df50(0xedb88320u);
    atexit(Destroy_009369e0);
}
