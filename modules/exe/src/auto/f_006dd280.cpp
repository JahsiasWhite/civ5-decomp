// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Reads two places of the map from Lua, each as a column and a row, and turns them into hexes.
struct lua_State;
extern "C" int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A hex of the map.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() : m_iA(0), m_iB(0), m_iC(0) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;
    int m_ai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShortPlace_006dd280
{
    // src: GUESS (confidence: low)
    __forceinline ShortPlace_006dd280(short sX, short sY) : m_sX(sX), m_sY(sY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToHex(Position_006d50c0 kPos) const
    {
        kPos.m_iX -= kPos.m_iY >> 1;
        return m_kFromGrid.Transform(HexVector_004c0190(kPos.m_iX, kPos.m_iY));
    }
    HexMatrix_004c0190 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: low)
    int m_ai80[7];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00705c60
{
    HexVector_004c0190 m_kFrom;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kTo;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006dd280]
void ReadRecord_00705c60(lua_State* L, Record_00705c60* pkRecord)
{
    Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
    const short sFromX = (short)lua_tointeger(L, 1);
    const short sFromY = (short)lua_tointeger(L, 2);
    const ShortPlace_006dd280 kFromPlace(sFromX, sFromY);
    {
        const HexVector_004c0190 kFrom = kGrid.ToHex(Position_006d50c0(kFromPlace.m_sX, kFromPlace.m_sY));
        pkRecord->m_kFrom = HexVector_004c0190(kFrom.m_iA, kFrom.m_iB);
    }
    const short sToX = (short)lua_tointeger(L, 3);
    const short sToY = (short)lua_tointeger(L, 4);
    const ShortPlace_006dd280 kToPlace(sToX, sToY);
    {
        const HexVector_004c0190 kTo = kGrid.ToHex(Position_006d50c0(kToPlace.m_sX, kToPlace.m_sY));
        pkRecord->m_kTo = HexVector_004c0190(kTo.m_iA, kTo.m_iB);
    }
}
