// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The terrain editor takes a piece of terrain into its scene: puts the one that was loaded before away, builds a map
// of the
// piece's size, fills it with the hexes of the piece, and tells the editor's window.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0() {}
    __forceinline Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[39];  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline void Clear()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: SDK
    __forceinline void Free() { FAST_VEC_ALLOC::FreeAligned(this->m_pData); }
    // src: SDK [0x004d0e80]
    void push_back_copy(const T& element, unsigned int uiCount);
};
// src: GUESS (confidence: low)
struct Elem_004d0dd0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004d0dd0() : m_i00(0), m_b04(false), m_b05(false) {}
    int m_i00;   // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_0050d230
{
    // src: GUESS (confidence: low)
    __forceinline Grid_0050d230(Size_004c18a0 kSize, const Elem_004d0dd0& kDefault)
        : m_kPlaced(kSize, g_kStartPlacement_02c573a8)
    {
        m_kCells.Clear();
        const int iCells = kSize.m_iWidth * kSize.m_iHeight;
        if (iCells != 0)
            m_kCells.push_back_copy(kDefault, iCells);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Grid_0050d230() { m_kCells.Free(); }
    Placed_004c18a0 m_kPlaced;                               // src: GUESS (confidence: low)
    FFastVector<Elem_004d0dd0, false, 0x0, 0x0> m_kCells;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00563d20]
void SetUpMap_00563d20(Size_004c18a0 kSize, int iWrapMode);
// src: GUESS (confidence: low)
struct SmallHeights_007a90a0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned short m_a[0x4000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BigHeights_007a90a0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned short m_a[0x40000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallBytes_007a90a0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned char m_a[0x4000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BigBytes_007a90a0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned char m_a[0x40000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PieceRecord_007a90a0
{
    char m_ac000[0x94];             // src: GUESS (confidence: low)
    Size_004c18a0 m_kSize;          // src: GUESS (confidence: low)
    Elem_004d0dd0 m_akHexes[10][10];  // src: GUESS (confidence: low)
    char m_ac3bc[0xc];              // src: GUESS (confidence: low)
    int m_iPriority;                // src: GUESS (confidence: low)
    int m_i3cc;                     // src: GUESS (confidence: low)
    int m_iFlags;                   // src: GUESS (confidence: low)
    int m_iHeights;                 // src: GUESS (confidence: low)
    int m_iBlends;                  // src: GUESS (confidence: low)
    int m_iFirst;                   // src: GUESS (confidence: low)
    int m_iSecond;                  // src: GUESS (confidence: low)
    char m_ac3e4[0x188];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TerrainDatabase_007a90a0
{
    char m_ac000[0x154];                 // src: GUESS (confidence: low)
    PieceRecord_007a90a0* m_pkPieces;    // src: GUESS (confidence: low)
    char m_ac158[8];                     // src: GUESS (confidence: low)
    SmallHeights_007a90a0* m_pkSmallHeights;  // src: GUESS (confidence: low)
    char m_ac164[8];  // src: GUESS (confidence: low)
    BigHeights_007a90a0* m_pkBigHeights;  // src: GUESS (confidence: low)
    char m_ac170[8];  // src: GUESS (confidence: low)
    SmallBytes_007a90a0* m_pkSmallMasks;  // src: GUESS (confidence: low)
    char m_ac17c[8];  // src: GUESS (confidence: low)
    BigBytes_007a90a0* m_pkBigMasks;  // src: GUESS (confidence: low)
    char m_ac188[8];  // src: GUESS (confidence: low)
    SmallBytes_007a90a0* m_pkSmallBlends;  // src: GUESS (confidence: low)
    char m_ac194[8];  // src: GUESS (confidence: low)
    BigBytes_007a90a0* m_pkBigBlends;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_007a5e50;
// src: GUESS (confidence: low)
struct PacketWriter_007a5e50
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a5e50(Buffer_007a5e50* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_007a5e50() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline void Write(const int& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(int*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PieceScene_007a5870
{
public:
    // src: GUESS (confidence: low) [0x007a5870]
    void SetTool(int iTool);
    // src: GUESS (confidence: low) [0x007a6760]
    void ReadBack(void* pHeights, void* pBlends);
    // src: GUESS (confidence: low) [0x00653560]
    void Create_00653560(const Grid_0050d230* pkGrid, Size_004c18a0 kSize, const void* pHeights, const void* pBlends,
                         const void* pFirst, const void* pSecond);
    char m_ac00000[0xb8c];    // src: GUESS (confidence: low)
    int m_iTool;              // src: GUESS (confidence: low)
    char m_ac00b90[0x14218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_007a8d70
{
public:
    // src: GUESS (confidence: low) [0x007a8d70]
    void Unload();
};
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a90a0]
    void LoadPiece_007a90a0(int iPiece);

private:
    // src: GUESS (confidence: low) [0x007a87b0]
    void SetPiece_007a87b0(int iPiece);
    int m_i00000;                           // src: GUESS (confidence: low)
    Buffer_007a5e50* m_pkBuffer;            // src: GUESS (confidence: low)
    unsigned short m_usId;                  // src: GUESS (confidence: low)
    int m_ai0000c[3];                       // src: GUESS (confidence: low)
    PieceScene_007a5870 m_kScene;           // src: GUESS (confidence: low)
    TerrainDatabase_007a90a0* m_pkDatabase; // src: GUESS (confidence: low)
    char m_ac14dc4[0x824];                  // src: GUESS (confidence: low)
    const int* m_piPieces;                  // src: GUESS (confidence: low)
    int m_ai155ec[2];                       // src: GUESS (confidence: low)
    int m_iPiece;                           // src: GUESS (confidence: low)
};

void CommandTable_0079da40::LoadPiece_007a90a0(int iPiece)
{
    if (iPiece < 0)
        return;
    int iTool = 0;
    if (m_iPiece != -1)
    {
        const PieceRecord_007a90a0& kOld = m_pkDatabase->m_pkPieces[m_iPiece];
        if (kOld.m_iFlags & 2)
        {
            const void* pHeights;
            const void* pBlends;
            if (kOld.m_iFlags & 1)
            {
                pHeights = &m_pkDatabase->m_pkSmallHeights[kOld.m_iHeights];
                pBlends = &m_pkDatabase->m_pkSmallBlends[kOld.m_iBlends];
            }
            else
            {
                pHeights = &m_pkDatabase->m_pkBigHeights[kOld.m_iHeights];
                pBlends = &m_pkDatabase->m_pkBigBlends[kOld.m_iBlends];
            }
            m_kScene.ReadBack((void*)pHeights, (void*)pBlends);
        }
        iTool = m_kScene.m_iTool;
        ((Terrain_007a8d70*)this)->Unload();
    }
    const PieceRecord_007a90a0& kPiece = m_pkDatabase->m_pkPieces[m_piPieces[iPiece]];
    m_iPiece = m_piPieces[iPiece];
    Size_004c18a0 kBlocks;
    if (kPiece.m_iFlags & 1)
        kBlocks = Size_004c18a0(2, 2);
    else
        kBlocks = Size_004c18a0(8, 8);
    const Size_004c18a0 kSize = kPiece.m_kSize;
    SetUpMap_00563d20(kSize, 2);
    Grid_0050d230 kGrid(kSize, Elem_004d0dd0());
    for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        for (int iY = 0; iY < kSize.m_iHeight; ++iY)
            kGrid.m_kCells.m_pData[kGrid.m_kPlaced.m_ai00[38] * iX + iY] = kPiece.m_akHexes[iY][iX];
    if (kPiece.m_iFlags & 1)
        m_kScene.Create_00653560(&kGrid, kBlocks, &m_pkDatabase->m_pkSmallHeights[kPiece.m_iHeights],
                                 &m_pkDatabase->m_pkSmallBlends[kPiece.m_iBlends],
                                     &m_pkDatabase->m_pkSmallMasks[kPiece.m_iFirst],
                                 &m_pkDatabase->m_pkSmallMasks[kPiece.m_iSecond]);
    else
        m_kScene.Create_00653560(&kGrid, kBlocks, &m_pkDatabase->m_pkBigHeights[kPiece.m_iHeights],
                                 &m_pkDatabase->m_pkBigBlends[kPiece.m_iBlends],
                                     &m_pkDatabase->m_pkBigMasks[kPiece.m_iFirst],
                                 &m_pkDatabase->m_pkBigMasks[kPiece.m_iSecond]);
    m_kScene.SetTool(iTool);
    const int iPriority = kPiece.m_iPriority;
    if (m_pkBuffer)
    {
        PacketWriter_007a5e50 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("SetTerrainPiecePriority");
        kWriter.Write(iPriority - 1);
    }
    if (m_pkBuffer)
    {
        PacketWriter_007a5e50 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("TerrainPieceLoaded");
    }
    if (iTool == 1)
        SetPiece_007a87b0(1);
}
