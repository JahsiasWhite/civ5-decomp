// c5d-cflags: -/EHsc -/GL
// The length of a vector of four numbers.
// c5d-review: kUnread is a copy that nothing reads: it only makes the compiler put the additions in the order of the original.
#include <math.h>

// Four numbers.
// src: GUESS (confidence: low)
struct Four_007857d0
{
    // src: GUESS (confidence: low)
    __forceinline Four_007857d0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vec4_00786670
{
public:
    // src: GUESS (confidence: low) [0x007857d0]
    float GetLength() const;

    float x, y, z, w;  // src: GUESS (confidence: low)
};

float Vec4_00786670::GetLength() const
{
    const Four_007857d0& kThis = *(const Four_007857d0*)this;
    Four_007857d0 kCopy(kThis.x, kThis.y, kThis.z, kThis.w);
    Four_007857d0 kSquares(kThis.x * kCopy.x, kThis.y * kCopy.y, kThis.z * kCopy.z, kThis.w * kCopy.w);
    Four_007857d0 kUnread(kSquares);
    return sqrt(kSquares.x + kSquares.y + kSquares.z + kSquares.w);
}
