// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells the handler of the current context where the map lies in the world.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
struct Range_007ae230
{
    int m_ai[3];  // src: GUESS (confidence: low)
};
// Where the map lies in the world.
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    D3DXMATRIX m_kToWorld;     // src: GUESS (confidence: low)
    D3DXMATRIX m_kFromWorld;   // src: GUESS (confidence: low)
    Range_007ae230 m_kMin;     // src: GUESS (confidence: low)
    Range_007ae230 m_kMax;     // src: GUESS (confidence: low)
    Range_007ae230 m_kSize;    // src: GUESS (confidence: low)
    Range_007ae230 m_kExtra;   // src: GUESS (confidence: low)
    Placed_004c18a0 m_kPlaced; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low) [0x00c165e0]
extern D3DXMATRIX g_kFromWorld_007ae230;
// src: GUESS (confidence: low) [0x00c1657c]
extern Range_007ae230 g_kMapMin_007ae230;
// src: GUESS (confidence: low) [0x00c16588]
extern Range_007ae230 g_kMapMax_007ae230;
// src: GUESS (confidence: low) [0x00c16594]
extern Range_007ae230 g_kMapSize_007ae230;
// src: GUESS (confidence: low) [0x00a2b694]
extern Range_007ae230 g_kExtra_00a2b694;
// src: GUESS (confidence: low) [0x00c166e0]
extern Placed_004c18a0 g_kPlaced_007ae230;

// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004c4f80]
    void StartView_004c4f80();
};

void Mode_004cf080::StartView_004c4f80()
{
    Object_004c2890 kPlace;
    kPlace.m_kToWorld = g_kScreenMatrix_0050d010;
    kPlace.m_kFromWorld = g_kFromWorld_007ae230;
    kPlace.m_kMin = g_kMapMin_007ae230;
    kPlace.m_kMax = g_kMapMax_007ae230;
    kPlace.m_kSize = g_kMapSize_007ae230;
    kPlace.m_kExtra = g_kExtra_00a2b694;
    kPlace.m_kPlaced = g_kPlaced_007ae230;
    const MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[36];
    kHandler.m_pfnHandle(&kPlace, kHandler.m_pContext);
}
