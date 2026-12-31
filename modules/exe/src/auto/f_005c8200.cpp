// c5d-cflags: -/EHsc
// c5d-review: __declspec(noalias) on Piece_004dab50's constructor: the original reads the fields after the call in
// the order that a compiler with its body in view would choose.
// Writes the shader's constants for a part of a model: its matrix.
#include <string.h>

// src: GUESS (confidence: low)
class Block_004dab50;
// src: GUESS (confidence: low)
class FreeList_004dab50;
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    __declspec(noalias) Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pFree, int iSize);

    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_005c8200
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005c8200
{
    char m_ac00[0x50];  // src: GUESS (confidence: low)
    Matrix_005c8200 m_kPlace;  // src: GUESS (confidence: low)
    char m_ac90[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_005c8200
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Part_005c8200* m_pkParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_005c8200
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005c8200
{
public:
    // src: GUESS (confidence: low) [0x005c8200]
    bool Write(int iUnused, const Range_005c8200* pkRange, const char* pcBones);

    Block_004dab50* m_pkNewest;  // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;  // src: GUESS (confidence: low)
    const Model_005c8200* m_pkModel;  // src: GUESS (confidence: low)
};

bool Buffer_005c8200::Write(int, const Range_005c8200* pkRange, const char*)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, 0x40);
    if (!kPiece.m_pcData)
        return false;
    *(Matrix_005c8200*)kPiece.m_pcData = m_pkModel->m_pkParts[pkRange->m_iPart].m_kPlace;
    return true;
}
