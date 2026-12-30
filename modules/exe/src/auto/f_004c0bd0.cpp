// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Clears and works out again what a map holds for the hex of a plot.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) { x = iX; y = iY; z = -(iX + iY); }
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(int iX, int iY) { x = iX; y = iY; z = -(iX + iY); }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_004c0bd0
{
    short x;  // src: GUESS (confidence: low)
    short y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToHex() const { return HexVector_004c0190(x, y); }
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x004c0bd0]
    void Refresh(const Place_004c0bd0& kPlace);
    // src: GUESS (confidence: low) [0x0060e090]
    void Clear(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060e160]
    void Update_0060e160(const HexVector_004c0190& kHex);
};

void Map_004c0b50::Refresh(const Place_004c0bd0& kPlace)
{
    HexVector_004c0190 kHex;
    kHex = HexVector_004c0190(kPlace.x, kPlace.y);
    Clear(kHex);
    Update_0060e160(kHex);
}
