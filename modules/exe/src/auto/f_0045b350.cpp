// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x0045aaa0), so the linker picks the calling
// convention. Its 8-byte aligned local gives this function the original's stack slots.
// Takes a label of the strategic view back to its empty state: gives back its textures, vertex buffer and icon texture,
// and forgets its font, its icons and its text. The same class as in f_0045a5b0.cpp.

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int hTexture);
};
extern HandleUser_0082a0e0* g_pkTextures_0082a0e0;  // src: GUESS (confidence: low) [0x02ea1430]

// src: GUESS (confidence: low)
class RefPool_0045a3b0
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iObject);
};
extern RefPool_0045a3b0 g_kRefPool_02ea5140;  // src: GUESS (confidence: low) [0x02ea5140]

// The letters: a FireWorks FStaticVector (FFastVector.h) with room for 32 of them inside it.
// src: SDK
class Text_0045b350
{
public:
    // src: SDK
    inline void clear() { m_uiSize = 0; }

private:
    char* m_pcData;             // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // +0x08, src: GUESS (confidence: low)
    char m_acRoom[32];          // +0x0c, src: GUESS (confidence: low)
    bool m_bIsResized;          // +0x2c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class Label_0045b350
{
public:
    // src: GUESS (confidence: medium) [0x0045b350]
    void Clear();

private:
    float m_fWidth;                     // src: GUESS (confidence: low)
    float m_fHeight;                    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x08, src: GUESS (confidence: low)
    float m_afColors[12];               // +0x0c, src: GUESS (confidence: low)
    Text_0045b350 m_kText;              // +0x3c, src: GUESS (confidence: low)
    unsigned char m_ucPage;             // +0x6c, src: GUESS (confidence: low)
    void* m_pkRenderer;                 // +0x70, src: GUESS (confidence: low)
    void* m_pkFont;                     // +0x74, src: GUESS (confidence: low)
    void* m_pkIcons;                    // +0x78, src: GUESS (confidence: low)
    int m_hVertices;                    // +0x7c, src: GUESS (confidence: low)
    unsigned int m_aahTextures[6][3];   // +0x80, src: GUESS (confidence: low)
    unsigned int m_hIcons;              // +0xc8, src: GUESS (confidence: low)
    int m_aiRuns[12];                   // +0xcc, src: GUESS (confidence: low)
    short m_sMaxWidth;                  // +0xfc, src: GUESS (confidence: low)
    short m_sSpacing;                   // +0xfe, src: GUESS (confidence: low)
    int m_i100;                         // +0x100, src: GUESS (confidence: low)
    int m_i104;                         // +0x104, src: GUESS (confidence: low)
};

// Gives back a texture, if there is one, and forgets its handle.
// src: GUESS (confidence: low)
inline void ReleaseTexture_0045b350(unsigned int& hTexture)
{
    if (hTexture != 0)
        g_pkTextures_0082a0e0->ReleaseHandle(hTexture);
    hTexture = 0;
}

void Label_0045b350::Clear()
{
    m_uiFlags = (m_uiFlags & ~8) | 0x10;
    m_sMaxWidth = -1;
    m_sSpacing = 0;
    m_pkFont = 0;
    m_pkIcons = 0;
    m_i104 = 0;
    for (unsigned int uiPage = 0; uiPage < 6; ++uiPage)
    {
        for (unsigned int uiLayer = 0; uiLayer < 3; ++uiLayer)
            ReleaseTexture_0045b350(m_aahTextures[uiPage][uiLayer]);
    }
    if (m_hVertices != 0)
        g_kRefPool_02ea5140.Release(m_hVertices);
    m_hVertices = 0;
    unsigned int& hIcons = m_hIcons;
    if (m_hIcons != 0)
        g_pkTextures_0082a0e0->ReleaseHandle(m_hIcons);
    hIcons = 0;
    m_kText.clear();
}

// src: GUESS (confidence: low)
struct AlignedFrame_0045b350
{
    __declspec(align(8)) int m_aiData[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) int CallClear_0045b350(Label_0045b350* pkLabels, int iCount, void (*pfnUse)(AlignedFrame_0045b350*))
{
    AlignedFrame_0045b350 kFrame;
    pfnUse(&kFrame);
    for (int i = 0; i < iCount; ++i)
        pkLabels[i].Clear();
    return kFrame.m_aiData[0];
}
