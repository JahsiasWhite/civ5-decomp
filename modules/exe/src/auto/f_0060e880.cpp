// c5d-cflags: -/EHsc -/GL
// A message that a cell is empty again: resets the cell on the map, then frees the pieces that are left over at
// the end of the pool.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_0060e880
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageBase_0060e880
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0060e880 : public MessageBase_0060e880, public Place_0060e880
{
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e6f0]
    void Reset(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(unsigned int uiPiece);
};
// src: GUESS (confidence: low)
struct Piece_0060e880
{
    unsigned int m_bFree : 1;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005208d0
{
public:
    char m_ac000[0x4e4];  // src: GUESS (confidence: low)
    Piece_0060e880* m_pkPieces;  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
class HandlerSet_004c9110 : public Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e880]
    void OnEvent_0060e880(int iArg);
};

void HandlerSet_004c9110::OnEvent_0060e880(int iArg)
{
    const Place_0060e880* pkPlace = (const Message_0060e880*)iArg;
    Place_0060e880 kPlace = *pkPlace;
    Reset(HexVector_004c0190(kPlace.m_sX, kPlace.m_sY));
    int iPiece = g_kObject_00b9bb90.m_uiPieces - 1;
    int iOver = g_kObject_00b9bb90.m_uiPieces - 51;
    bool bMore = true;
    while (bMore)
    {
        if (iOver < 0 || iOver == 0)
        {
            bMore = false;
        }
        else
        {
            if ((unsigned int)iPiece < g_kObject_00b9bb90.m_uiPieces && !g_kObject_00b9bb90.m_pkPieces[iPiece].m_bFree)
                ((Pool_0059b890&)g_kObject_00b9bb90).Free(iPiece);
            ++iPiece;
        }
    }
}
