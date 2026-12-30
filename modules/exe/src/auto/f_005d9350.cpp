// c5d-cflags: -/EHsc -/GL
// c5d-review: uses _ReadWriteBarrier() twice to keep the order of the stores.
// Closes the overlay: shows all layers again and gives back the textures and buffers of everything it drew.
#include <intrin.h>

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_ai0c[29];
};
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iTexture, UnkRecord80_0313de88* pkRecord);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiTexture);
};
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x01891500]
extern unsigned int g_uiLayers_005d6cd0;
// src: GUESS (confidence: low) [0x01891504]
extern unsigned int g_uiHidden_01891504;
// src: GUESS (confidence: low)
class Picker_00c4fed0
{
public:
    // src: GUESS (confidence: low) [0x005d30b0]
    void Reset();
};
// src: GUESS (confidence: low) [0x00c4fed0]
extern Picker_00c4fed0 g_kPicker_00c4fed0;
// src: GUESS (confidence: low)
class Window_0045a600
{
public:
    // src: GUESS (confidence: low) [0x0045a600]
    void Close();
};
// src: GUESS (confidence: low)
struct Node_005d9350
{
    // src: GUESS (confidence: low)
    Node_005d9350* m_pkNext;
    // src: GUESS (confidence: low)
    Node_005d9350* m_pkPrevious;
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    unsigned int m_uiTextures;
    // src: GUESS (confidence: low)
    int m_aiTextures[4];
};
// src: GUESS (confidence: low)
class Table_005d9350
{
public:
    // src: GUESS (confidence: low) [0x005d9250]
    void clear();
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Node_005d9350* m_pkHead;
};
// src: GUESS (confidence: low)
class Overlay_005d8020
{
public:
    // src: GUESS (confidence: low) [0x005d9350]
    void Close();
    // src: GUESS (confidence: low)
    char m_ac0000[0x11f8];
    // src: GUESS (confidence: low)
    Window_0045a600* m_pkWindow;
    // src: GUESS (confidence: low)
    int m_ai11fc[5];
    // src: GUESS (confidence: low)
    int m_i1210;
    // src: GUESS (confidence: low)
    int m_i1214;
    // src: GUESS (confidence: low)
    Table_005d9350* m_pkDrawn;
    // src: GUESS (confidence: low)
    int m_ai121c[24];
    // src: GUESS (confidence: low)
    int m_i127c;
    // src: GUESS (confidence: low)
    unsigned char m_bFirst : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bOpen : 1;
};

// src: GUESS (confidence: low) [0x005d9350]
void Overlay_005d8020::Close()
{
    m_bOpen = 0;
    g_kPicker_00c4fed0.Reset();
    const unsigned int& uiLayers = 0x420378 | g_uiLayers_005d6cd0;
    g_uiHidden_01891504 = 0;
    _ReadWriteBarrier();
    g_uiLayers_005d6cd0 = uiLayers;
    if (m_pkWindow)
        m_pkWindow->Close();
    Node_005d9350* pkEnd = m_pkDrawn->m_pkHead;
    for (Node_005d9350* pkNode = pkEnd->m_pkNext; pkNode != pkEnd; pkNode = pkNode->m_pkNext)
    {
        for (unsigned int ui = 0; ui < pkNode->m_uiTextures; ++ui)
        {
            UnkRecord80_0313de88 kRecord;
            int iTexture = pkNode->m_aiTextures[ui];
            ((Game_00669660*)g_pkTextures_0044d0f0)->GetRecord(iTexture, &kRecord);
            g_kVertexBuffers_02ea5140.Release(kRecord.m_iVertices);
            g_pkTextures_0044d0f0->ReleaseHandle(iTexture);
        }
        pkNode->m_uiTextures = 0;
    }
    m_pkDrawn->clear();
    m_i1210 = 0;
    _ReadWriteBarrier();
    m_i127c = 0;
}
