// src: GUESS (confidence: medium)
struct TilePoint_00524590
{
    int x;  // src: GUESS (confidence: high)
    int y;  // src: GUESS (confidence: high)

    // src: GUESS (confidence: medium)
    TilePoint_00524590(int x, int y) : x(x), y(y) {}

    // src: GUESS (confidence: medium)
    TilePoint_00524590 operator*(const TilePoint_00524590& p) const
    {
        TilePoint_00524590 result(*this);
        result.x *= p.x;
        result.y *= p.y;
        return result;
    }

    // src: GUESS (confidence: medium)
    TilePoint_00524590 operator-() const
    {
        TilePoint_00524590 result(*this);
        result.x = -result.x;
        result.y = -result.y;
        return result;
    }

    // src: GUESS (confidence: medium)
    TilePoint_00524590 operator+(const TilePoint_00524590& p) const
    {
        return TilePoint_00524590(x + p.x, y + p.y);
    }
};

// src: GUESS (confidence: medium) [0x00524590]
int __stdcall GetTile_00524590(TilePoint_00524590 position, TilePoint_00524590& offset)
{
    const TilePoint_00524590 tile(position.x / 896, position.y / 896);
    offset = -(TilePoint_00524590(896, 896) * tile) + TilePoint_00524590(64, 64);
    return tile.y * 16 + tile.x;
}
