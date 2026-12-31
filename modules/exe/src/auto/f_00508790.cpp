// c5d-cflags: -/EHsc
// One piece of the terrain that is made in the background.

// src: GUESS (confidence: low)
struct List_00508790
{
    // src: GUESS (confidence: low)
    __forceinline List_00508790() { m_i00 = m_i04 = 0; }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00508790
{
    // src: GUESS (confidence: low)
    __forceinline Pair_00508790() { m_i00 = m_i04 = 0; }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Room_0050b5e0
{
    char m_ac[0xc008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FastVector_00927da0;
extern FastVector_00927da0 g_kFastVector_00b9bb78;  // src: GUESS (confidence: low) [0x00b9bb78]
// src: GUESS (confidence: low)
class GridOwner_00508910
{
public:
    // src: GUESS (confidence: low) [0x00508910]
    void ResetCells();
};
// src: GUESS (confidence: low)
class Piece_00509ee0
{
public:
    // src: GUESS (confidence: low) [0x00509ee0]
    void CopyToMap();
};
// src: GUESS (confidence: low)
class __declspec(novtable) JobBase_00508790
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_00508790() : m_i004(0) {}
    // src: GUESS (confidence: low)
    virtual void Run(int iThread) = 0;

    int m_i004;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PieceJob_00508790 : public JobBase_00508790
{
public:
    // src: GUESS (confidence: low) [0x00508790]
    PieceJob_00508790();
    // src: GUESS (confidence: low) [0x0050b5e0]
    virtual void Run(int iThread);
    // src: GUESS (confidence: low) [0x00509870]
    void Blend_00509870(int iThread);
    // src: GUESS (confidence: low) [0x005089b0]
    void Smooth_005089b0();

    char m_ac008[0x414];             // src: GUESS (confidence: low)
    List_00508790 m_akFirst[32];     // +0x41c, src: GUESS (confidence: low)
    List_00508790 m_akSecond[32];    // +0x59c, src: GUESS (confidence: low)
    char m_ac71c[0x48];              // src: GUESS (confidence: low)
    Pair_00508790 m_akPairs[16];     // +0x764, src: GUESS (confidence: low)
    const Room_0050b5e0* m_pkRoom;   // +0x7e4, src: GUESS (confidence: low)
    int m_ai7e8[3];                  // src: GUESS (confidence: low)
    Pair_00508790 m_k7f4;            // src: GUESS (confidence: low)
    Pair_00508790 m_k7fc;            // src: GUESS (confidence: low)
    Pair_00508790 m_k804;            // src: GUESS (confidence: low)
};

PieceJob_00508790::PieceJob_00508790()
{
}

void PieceJob_00508790::Run(int iThread)
{
    m_pkRoom = &(*(const Room_0050b5e0**)&g_kFastVector_00b9bb78)[iThread];
    ((GridOwner_00508910*)this)->ResetCells();
    Blend_00509870(iThread);
    Smooth_005089b0();
    ((Piece_00509ee0*)this)->CopyToMap();
}
