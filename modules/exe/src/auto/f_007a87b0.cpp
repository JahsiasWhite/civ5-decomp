// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: volatile is only on the lock's counter, as in Windows' own declaration of the interlocked functions.
// Colours the hexes of the piece of terrain that is being edited: an outer ring that shows the selected one, a middle one that
// shows those nothing can pass, and the inside in the colour of the hex's type. Each goes into the frame's messages.
#include <string.h>
#include <new>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const HexVector_004c0190& k) const { return x == k.x && y == k.y && z == k.z; }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline int Row(const HexVector_004c0190& v, int i) const { return v.x * m[0][i] + v.y * m[1][i] + v.z * m[2][i] + m[3][i]; }
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 TransformInline(const HexVector_004c0190& v) const
    {
        const int iX = Row(v, 0);
        const int iY = Row(v, 1);
        return HexVector_004c0190(iX, iY);
    }

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_004c0190 g_kFromGrid_00c16720;

// src: GUESS (confidence: low)
struct Color_007a87b0
{
    // src: GUESS (confidence: low)
    __forceinline Color_007a87b0() {}
    // src: GUESS (confidence: low)
    __forceinline Color_007a87b0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // The colour as one number, red highest.
    // src: GUESS (confidence: low)
    __forceinline explicit Color_007a87b0(unsigned int uiColor)
        : a(1.0f), r((int)((uiColor >> 16) & 0xff) / 255.0f), g((int)((uiColor >> 8) & 0xff) / 255.0f),
          b((int)(uiColor & 0xff) / 255.0f)
    {
    }
    float r, g, b, a;  // src: GUESS (confidence: low)
};
// The colour of each type of hex.
// src: GUESS (confidence: low) [0x00a2a630]
extern const unsigned int g_auiTypeColors_00a2a630[];

// src: GUESS (confidence: low)
struct TraceEntry_00668db0
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        volatile long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];  // src: GUESS (confidence: low)
        char m_data[0x400000];  // src: GUESS (confidence: low)
    } m_banks[2];
    int m_active;  // src: GUESS (confidence: low)
    char m_pad800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// Colours one hex.
// src: GUESS (confidence: low)
struct HexMessage_007a87b0
{
    // src: GUESS (confidence: low)
    __forceinline HexMessage_007a87b0() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(const HexVector_004c0190& kHex, const Color_007a87b0& kColor, int bShow,
                           const char (&szStyle)[16])
    {
        m_ucShow = (unsigned char)bShow;
        m_kHex = kHex;
        m_kColor = kColor;
        memcpy(m_acStyle, szStyle, sizeof(szStyle));
    }
    // src: GUESS (confidence: low)
    __forceinline void SetColorFirst(const HexVector_004c0190& kHex, const Color_007a87b0& kColor, bool bShow,
                                     const char (&szStyle)[16])
    {
        m_ucShow = bShow;
        m_kColor = kColor;
        m_kHex = kHex;
        memcpy(m_acStyle, szStyle, sizeof(szStyle));

    }
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    Color_007a87b0 m_kColor;    // +0x0c, src: GUESS (confidence: low)
    unsigned char m_ucShow;     // +0x1c, src: GUESS (confidence: low)
    char m_acStyle[0x33];       // +0x1d, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline HexMessage_007a87b0* AllocHexMessage()
{
    TraceRing_00668db0* ring = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* bank = &ring->m_banks[ring->m_active & 1];
    long off = InterlockedExchangeAdd(&bank->m_offset, 0x100);
    TraceEntry_00668db0* entry = (TraceEntry_00668db0*)(bank->m_data + off);
    if (entry != 0)
    {
        entry->m_size = 0x100;
        entry->m_type = 0x72;
        entry->m_08 = 0;
        entry->m_0c = 0;
    }
    return new (entry + 1) HexMessage_007a87b0;
}
// src: GUESS (confidence: low)
struct Size_007a87b0
{
    // src: GUESS (confidence: low)
    __forceinline Size_007a87b0() {}
    // src: GUESS (confidence: low)
    __forceinline Size_007a87b0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_007a64f0
{
    int m_iType;                 // src: GUESS (confidence: low)
    unsigned char m_uc04;  // src: GUESS (confidence: low)
    unsigned char m_ucBlocking;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Piece_007a87b0
{
    // src: GUESS (confidence: low)
    __forceinline const Cell_007a64f0& GetCell(Size_007a87b0 k) const { return m_akCells[k.m_iHeight * 10 + k.m_iWidth]; }
    char m_ac000[0x9c];  // src: GUESS (confidence: low)
    Cell_007a64f0 m_akCells[100];  // +0x9c, src: GUESS (confidence: low)
    char m_ac3bc[0x3d0 - 0x3bc];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;        // +0x3d0, src: GUESS (confidence: low)
    char m_ac3d4[0x56c - 0x3d4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PieceSet_007a87b0
{
    char m_ac000[0x154];  // src: GUESS (confidence: low)
    Piece_007a87b0* m_akPieces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 HexAt_007a87b0(Size_007a87b0 k)
{
    k.m_iWidth -= k.m_iHeight >> 1;
    return g_kFromGrid_00c16720.TransformInline(HexVector_004c0190(k.m_iWidth, k.m_iHeight));
}

// src: GUESS (confidence: low)
class Terrain_007a8d70
{
private:
    // src: GUESS (confidence: low) [0x007a87b0]
    void ShowPiece_007a87b0(bool bShow);

    char m_ac00000[0x14dc0];  // src: GUESS (confidence: low)
    PieceSet_007a87b0* m_pkSet;      // +0x14dc0, src: GUESS (confidence: low)
    char m_ac14dc4[0x155f4 - 0x14dc4];  // src: GUESS (confidence: low)
    int m_iPiece;                    // +0x155f4, src: GUESS (confidence: low)
    HexVector_004c0190 m_kSelected;  // +0x155f8, src: GUESS (confidence: low)
};

void Terrain_007a8d70::ShowPiece_007a87b0(bool bShow)
{
    if (m_iPiece == -1)
        return;
    Piece_007a87b0& kPiece = m_pkSet->m_akPieces[m_iPiece];
    Size_007a87b0 kSize;
    if (kPiece.m_uiFlags & 1)
        kSize = Size_007a87b0(4, 4);
    else
        kSize = Size_007a87b0(10, 10);
    for (Size_007a87b0 kAt(0, 0); kAt.m_iHeight < kSize.m_iHeight; ++kAt.m_iHeight)
    {
        for (kAt.m_iWidth = 0; kAt.m_iWidth < kSize.m_iWidth; ++kAt.m_iWidth)
        {
            const HexVector_004c0190 kHex = HexAt_007a87b0(kAt);
            const Cell_007a64f0& kCell = kPiece.GetCell(kAt);
            const Color_007a87b0 kColor(g_auiTypeColors_00a2a630[kCell.m_iType]);
            const Color_007a87b0 kWhite(1.0f, 1.0f, 1.0f, 1.0f);
            const Color_007a87b0 kGrey(0.5f, 0.5f, 0.5f, 1.0f);
            HexMessage_007a87b0* pkFirst = AllocHexMessage();
            pkFirst->Set(kHex, kWhite, bShow && kHex == m_kSelected ? 1 : 0, "EditorHexStyle3");
            HexMessage_007a87b0* pkSecond = AllocHexMessage();
            pkSecond->Set(kHex, kGrey, bShow && kCell.m_ucBlocking ? 1 : 0, "EditorHexStyle2");
            HexMessage_007a87b0* pkThird = AllocHexMessage();
            pkThird->SetColorFirst(kHex, kColor, bShow, "EditorHexStyle1");
        }
    }
}
