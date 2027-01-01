// c5d-cflags: +/GL -/EHsc
// c5d-review: The exported loop models the range check at 0x00557a2d so LTCG uses its argument registers.

// src: GUESS (confidence: medium)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: medium)

    // src: GUESS (confidence: high)
    bool operator==(const HexVector_0060a330& other) const
    {
        return x == other.x && y == other.y && z == other.z;
    }

    // src: GUESS (confidence: high)
    HexVector_0060a330 operator+(const HexVector_0060a330& other) const
    {
        HexVector_0060a330 sum = { x + other.x, y + other.y, z + other.z };
        return sum;
    }
};

// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: medium) [0x00964f60]
extern const int g_aiSideAfter_00964f60[6];

// src: GUESS (confidence: medium)
struct Step_005551a0
{
    HexVector_0060a330 hex;  // src: GUESS (confidence: high)
    unsigned char side;      // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Range_005551a0
{
    unsigned start, count;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium) [0x005551a0]
static bool Closed_005551a0(const Range_005551a0* range, const Step_005551a0* steps)
{
    const Step_005551a0& first = steps[range->start];
    const Step_005551a0& last = steps[range->start + range->count - 1];
    if (first.hex == last.hex)
        return g_aiSideAfter_00964f60[last.side] == first.side;

    unsigned direction = g_aiSideAfter_00964f60[last.side];
    HexVector_0060a330 next = last.hex + g_akHexDirections_0060a330[direction];
    if (!(first.hex == next))
        return false;
    return first.side == g_aiSideAfter_00964f60[(direction + 3) % 6];
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool AllClosed_005551a0(const Range_005551a0* ranges, unsigned start,
                                              unsigned count, const Step_005551a0* steps)
{
    for (unsigned i = 0; i < count; ++i)
        if (!Closed_005551a0(ranges + start + i, steps))
            return false;
    return true;
}
