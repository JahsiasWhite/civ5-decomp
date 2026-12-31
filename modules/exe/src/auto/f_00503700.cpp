// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on Piece_004dab50's constructor: the original reads the fields after the call in
// the order that a compiler with its body in view would choose.
// Writes the shader's constants for a unit's mesh: its place, its colour and its bones.
#include <string.h>

class Block_004dab50;     // src: GUESS (confidence: low)
class FreeList_004dab50;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    __declspec(noalias) Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pFree, int iSize);

    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00503700
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Colour_00503700
{
    int m_ai[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants_00503700
{
    char m_acBones[0x30];      // src: GUESS (confidence: low)
    Place_00503700 m_kPlace;    // src: GUESS (confidence: low)
    Colour_00503700 m_kColour;  // src: GUESS (confidence: low)
    int m_i4c;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00503700
{
    int m_ai00[6];              // src: GUESS (confidence: low)
    int m_iFirst;               // src: GUESS (confidence: low)
    int m_iBytes;               // src: GUESS (confidence: low)
    int m_ai20[4];              // src: GUESS (confidence: low)
    unsigned short m_us30;      // src: GUESS (confidence: low)
    unsigned short m_usColour;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00503700
{
public:
    // src: GUESS (confidence: low) [0x00503700]
    bool Write(int iUnused, const Range_00503700* pkRange, const char* pcBones);

    Block_004dab50* m_pkNewest;          // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;         // src: GUESS (confidence: low)
    Place_00503700 m_kPlace;             // src: GUESS (confidence: low)
    const Colour_00503700* m_pkColours;  // src: GUESS (confidence: low)
};

bool Buffer_00503700::Write(int, const Range_00503700* pkRange, const char* pcBones)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, 0x50);
    if (!kPiece.m_pcData)
        return false;
    Constants_00503700& k = *((Constants_00503700*)kPiece.m_pcData);
    k.m_kPlace = m_kPlace;
    k.m_kColour = m_pkColours[pkRange->m_usColour];
    memcpy(k.m_acBones, pcBones + pkRange->m_iFirst * 16, pkRange->m_iBytes);
    return true;
}
